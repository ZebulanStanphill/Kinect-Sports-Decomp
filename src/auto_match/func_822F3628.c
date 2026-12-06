typedef struct Light_822F3628 {
    char pad0[0x48];
    int dirty; /* 0x48 */
} Light_822F3628;

typedef struct Sky_822F3628 {
    char pad0[0x10];
    float angle; /* 0x10 */
} Sky_822F3628;

typedef struct Scene_822F3628 {
    char pad0[0x20];
    Sky_822F3628 *sky; /* 0x020 */
    char pad24[0xf8 - 0x24];
    Light_822F3628 *sun;  /* 0x0f8 */
    Light_822F3628 *moon; /* 0x0fc */
} Scene_822F3628;

typedef struct World_822F3628 {
    char pad0[0x24];
    int scene; /* 0x24: a Scene_822F3628 pointer held as an int */
} World_822F3628;

typedef struct Settings_822F3628 {
    char pad0[0x184];
    int resetLights; /* 0x184 */
} Settings_822F3628;

typedef struct Tuning_822F3628 {
    char pad0[0xdc];
    float minDelay[5]; /* 0xdc */
    float maxDelay[5]; /* 0xf0 */
} Tuning_822F3628;

typedef struct Game_822F3628 {
    char pad0[0x178];
    int mode; /* 0x178 */
    char pad17c[0x1e4 - 0x17c];
    Settings_822F3628 *settings; /* 0x1e4 */
    char pad1e8[0x83c - 0x1e8];
    Tuning_822F3628 *tuning; /* 0x83c */
    char pad840[0x4];
    int level; /* 0x844 */
} Game_822F3628;

typedef struct SharedPtr_822F3628 {
    void *px; /* 0x0 */
    void *pn; /* 0x4 */
} SharedPtr_822F3628;

typedef struct Director_822F3628 {
    char pad0[0xc];
    World_822F3628 *world; /* 0x0c */
    Game_822F3628 *game;   /* 0x10 */
    char pad14[0x10];
    int active;              /* 0x24 */
    SharedPtr_822F3628 shot; /* 0x28 */
    void *camera;            /* 0x30 */
    char pad34[0xb8 - 0x34];
    int shotIndex;        /* 0xb8 */
    float shotTime;       /* 0xbc */
    const char *shotName; /* 0xc0 */
    int shotFlags;        /* 0xc4 */
    float delay;          /* 0xc8 */
} Director_822F3628;

extern const char lbl_82196582[];
extern unsigned int lbl_83265A28;
extern int fn_82397F88(Game_822F3628 *game);
extern void fn_822315A0(void *count);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_823B3908(void *self, Settings_822F3628 *settings);
extern void fn_822C16B8(void *self);
extern void fn_8265CA20(void *block);

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline void Reset(SharedPtr_822F3628 *ptr)
{
    void *count = ptr->pn;

    ptr->pn = 0;
    ptr->px = 0;
    if (count != 0) {
        fn_822315A0(count);
    }
}

static __forceinline float Lerp(float from, float to, float t)
{
    return (to - from) * t + from;
}

void fn_822F3628(Director_822F3628 *self)
{
    Settings_822F3628 *settings;
    Scene_822F3628 *scene;
    int handle;
    void *camera;
    void *old;
    void *mem;
    Game_822F3628 *game;
    Tuning_822F3628 *tuning;
    float low;
    float high;

    if (self->world->scene == 0 || fn_82397F88(self->game) != 0) {
        self->shotIndex = 0;
        self->shotFlags = 0;
        self->active = 0;
        self->shotName = lbl_82196582;
        self->shotTime = 0.0f;
        Reset(&self->shot);
    }
    if (self->game->mode != 2) {
        settings = self->game->settings;
        mem = fn_8265C9E0(0x30);
        camera = mem != 0 ? fn_823B3908(mem, settings) : 0;
        old = self->camera;
        if (camera != old) {
            if (old != 0) {
                fn_822C16B8((char *)old + 8);
                fn_8265CA20(old);
            }
            self->camera = camera;
        }
        handle = self->world->scene;
        if (handle != 0 && settings->resetLights != 0) {
            scene = (Scene_822F3628 *)handle;
            if (scene->sun != 0) {
                scene->sun->dirty = 1;
            }
            if (scene->moon != 0) {
                scene->moon->dirty = 1;
            }
            scene->sky->angle = 3.1415927f;
        }
    }
    game = self->game;
    tuning = game->tuning;
    low = tuning->minDelay[game->level];
    high = tuning->maxDelay[game->level];
    self->delay = Lerp(low, high, Random());
}
