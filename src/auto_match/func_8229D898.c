typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Marker_8229D898 {
    void *object; /* 0x0 */
    char pad4[0x4c];
    __vector4 position; /* 0x50 */
    char pad60[0x10];
    float scale; /* 0x70 */
} Marker_8229D898;

typedef struct Scene_8229D898 {
    char pad0[0x98];
    char markers[1]; /* 0x98 */
} Scene_8229D898;

typedef struct Screen_8229D898 Screen_8229D898;

typedef struct ScreenVtbl_8229D898 {
    void *slots[2];
    void (*SetState)(Screen_8229D898 *self, int state); /* 0x8 */
} ScreenVtbl_8229D898;

struct Screen_8229D898 {
    ScreenVtbl_8229D898 *vt; /* 0x0 */
    void *movie;             /* 0x4 */
    char pad8[0x4];
    Scene_8229D898 *scene; /* 0xc */
    int nextState;         /* 0x10 */
    float timer;           /* 0x14 */
    char pad18[0xc];
    int loaded; /* 0x24 */
};

extern const char *lbl_821938C8[16];

extern int fn_8266F578(void *movie);
extern Marker_8229D898 *fn_82555A88(void *table, const char *name);
extern void fn_8229DA88(Screen_8229D898 *self, void *object, __vector4 *position, float scale);
extern void fn_82673A28(void *movie, void (*callback)(void), Screen_8229D898 *self);
extern void fn_82F54250(void);

static __forceinline int CountDown(float *timer, float dt)
{
    float left = *timer - dt;

    *timer = -left >= 0.0f ? 0.0f : left;
    return *timer == 0.0f;
}

void fn_8229D898(Screen_8229D898 *self, float dt)
{
    const char **names = lbl_821938C8;
    const char **name;
    int count;
    void *object;
    Marker_8229D898 *marker;
    __vector4 position;

    if (self->loaded == 0 && fn_8266F578(self->movie) != 0) {
        name = names;
        for (count = 16; count != 0; count--) {
            marker = fn_82555A88(self->scene->markers, *name);
            if (marker != 0) {
                object = marker->object;
                position = marker->position;
                if (object != 0) {
                    fn_8229DA88(self, object, &position, marker->scale);
                }
            }
            name++;
        }
        fn_8229DA88(self, self->scene, 0, 0.0f);
        self->vt->SetState(self, 1);
        fn_82673A28(self->movie, fn_82F54250, self);
        self->loaded = 1;
    }
    if (self->timer > 0.0f && *(unsigned int *)&self->timer != 0 && CountDown(&self->timer, dt)) {
        self->timer = -1.0f;
        self->vt->SetState(self, self->nextState);
    }
}
