typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern __vector4 __lvlx(const void *base, int offset);
extern __vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);

typedef struct Entry_824F6550 {
    unsigned short id;   /* 0x00 */
    char pad02[0x42];
} Entry_824F6550;

typedef struct Table_824F6550 {
    int count;                  /* 0x00 */
    Entry_824F6550 entries[1];  /* 0x04 */
} Table_824F6550;

typedef struct Info_824F6550 {
    char pad00[0x10];
    Table_824F6550 *table;  /* 0x10 */
} Info_824F6550;

typedef struct Resource_824F6550 {
    char pad00[0x10];
    Info_824F6550 *info;    /* 0x10 */
} Resource_824F6550;

typedef struct Model_824F6550 Model_824F6550;

typedef struct ModelVtbl_824F6550 {
    void *slots[7];
    Resource_824F6550 *(*getResource)(Model_824F6550 *self);    /* 0x1c */
} ModelVtbl_824F6550;

struct Model_824F6550 {
    ModelVtbl_824F6550 *vt;  /* 0x00 */
    char pad04[0x7c];
    int boneMap[1];          /* 0x80 */
};

typedef struct Effect_824F6550 {
    char pad00[0x20];
    void *source;           /* 0x20 */
    void *shader;           /* 0x24 */
    char pad28[0x10];
    unsigned char enabled;  /* 0x38 */
    float amount;           /* 0x3c */
    int mode;               /* 0x40 */
} Effect_824F6550;

typedef struct Game_824F6550 {
    char pad00[0x44];
    int rootBone;               /* 0x44 */
    char pad48[0x9c0 - 0x48];
    Effect_824F6550 effect;     /* 0x9c0 */
} Game_824F6550;

typedef struct Angles_824F6550 {
    float yaw;      /* 0x00 */
    float pitch;    /* 0x04 */
    float pad[2];
} Angles_824F6550;

typedef struct Self_824F6550 {
    char pad00[0x30];
    Game_824F6550 *game;        /* 0x30 */
    char pad34[0x200 - 0x34];
    Model_824F6550 *model;      /* 0x200 */
    char pad204[0x2b8 - 0x204];
    Angles_824F6550 angles[2];  /* 0x2b8 */
} Self_824F6550;

typedef struct Message_824F6550 {
    int id;     /* 0x00 */
} Message_824F6550;

typedef struct Camera_824F6550 {
    char pad00[0x14];
    float x;    /* 0x14 */
    float y;    /* 0x18 */
    float z;    /* 0x1c */
    int mode;   /* 0x20 */
} Camera_824F6550;

extern Camera_824F6550 lbl_831C3100;
extern const float lbl_821916FC; /* 2.0f */

extern char *fn_8253B7C0(void);
extern void fn_82574340(void *node, char *boneData, int bone, __vector4 *out);
extern int fn_82559EF0(__vector4 direction, float *pitch, float *yaw);
extern void fn_82F65FE0(void *base, unsigned int count, unsigned int size,
                        int (*compare)(const void *, const void *));
extern int fn_824F67F8(const void *a, const void *b);
extern void fn_824FA188(Self_824F6550 *self, int arg);
extern void fn_82520158(const char *name, void *out, int flags);
extern void fn_825920F8(Effect_824F6550 *effect);
extern void fn_82645838(void *p);
extern void fn_8262FEC8(void *p);
extern int fn_8251F720(int *name, int flags);
extern void *fn_82631488(int id);
extern void fn_8251FA58(int id);
extern void fn_8257E880(void *h, float v);
extern void fn_8257E950(void *h, int a, int b, float x, float y, int c, __vector4 v);
extern void fn_82592238(Self_824F6550 *self, Message_824F6550 *msg);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline Entry_824F6550 *FindEntry(Table_824F6550 *table, unsigned short id)
{
    Entry_824F6550 *entry = table->entries;
    Entry_824F6550 *end = entry + table->count;

    for (; entry < end; entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return 0;
}

static __forceinline Entry_824F6550 *FindNext(Table_824F6550 *table, Entry_824F6550 *from)
{
    Entry_824F6550 *entry;
    unsigned short id = from->id;

    for (entry = from + 1; entry < &table->entries[table->count]; entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return 0;
}

static __forceinline void SetShader(Game_824F6550 *game, const char *path)
{
    int name;
    Effect_824F6550 *effect;

    fn_82520158(path, &name, 0);
    effect = &game->effect;
    if (effect != 0) {
        int id;

        if (effect->source == 0 || effect->shader == 0) {
            fn_825920F8(effect);
        }
        if (effect->shader != 0) {
            fn_82645838(effect->shader);
            fn_8262FEC8(effect->shader);
        }
        id = fn_8251F720(&name, 0);
        effect->shader = fn_82631488(id);
        fn_8251FA58(id);
    }
}

static __forceinline void SetMode(Effect_824F6550 *target, int mode)
{
    Effect_824F6550 *effect = target;

    if (effect != 0) {
        effect->mode = mode;
    }
}

static __forceinline void SetAmount(Effect_824F6550 *target, float amount)
{
    Effect_824F6550 *effect = target;

    if (effect != 0) {
        effect->amount = amount;
        effect->enabled = 1;
    }
}

void fn_824F6550(Self_824F6550 *self, Message_824F6550 *msg)
{
    if (msg->id == 0x45) {
        Game_824F6550 *game = self->game;
        Model_824F6550 *model = self->model;
        int bone = model->boneMap[game->rootBone];
        Resource_824F6550 *resource = model->vt->getResource(model);

        if (resource != 0) {
            Table_824F6550 *table = resource->info->table;

            if (table != 0) {
                Entry_824F6550 *entry = FindEntry(table, 0);
                int i;

                for (i = 0; i < 2; i++) {
                    __vector4 direction;
                    __vector4 reversed;

                    fn_82574340(entry, fn_8253B7C0(), bone, &direction);
                    reversed.vector4_f32[0] = -direction.vector4_f32[0];
                    reversed.vector4_f32[1] = -direction.vector4_f32[1];
                    reversed.vector4_f32[2] = direction.vector4_f32[2];
                    fn_82559EF0(reversed, &self->angles[i].pitch, &self->angles[i].yaw);
                    entry = FindNext(table, entry);
                }
                fn_82F65FE0(self->angles, 2, sizeof(Angles_824F6550), fn_824F67F8);
                if (lbl_831C3100.mode == 3 || lbl_831C3100.mode == 4 || lbl_831C3100.mode == 5) {
                    fn_824FA188(self, 0);
                }
            }
        }
        SetShader(game, "fxMotionBlurUniformPixelShader");
        SetMode(&game->effect, 8);
        SetAmount(&game->effect, 0.0f);
        fn_8257E880(game, 0.45f);
        fn_8257E950(game, 0, 1, 40.0f, 80.0f, 0,
                    VectorSet(lbl_831C3100.x, lbl_821916FC + lbl_831C3100.y, lbl_831C3100.z, 0.0f));
    }
    fn_82592238(self, msg);
}
