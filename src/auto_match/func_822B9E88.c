typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

void __dcbf(int offset, void const *base);

typedef struct Matrix_822B9E88 {
    __vector4 rows[4];
} Matrix_822B9E88;

typedef struct Pose_822B9E88 {
    Matrix_822B9E88 *current;  /* 0x00 */
    Matrix_822B9E88 *previous; /* 0x04 */
    unsigned short count;      /* 0x08 */
} Pose_822B9E88;

typedef struct Remap_822B9E88 Remap_822B9E88;

typedef struct RemapVtable_822B9E88 {
    void *pad[6];
    void (*Reset)(Remap_822B9E88 *self); /* 0x18 */
} RemapVtable_822B9E88;

struct Remap_822B9E88 {
    RemapVtable_822B9E88 *vt;
};

typedef struct Model_822B9E88 Model_822B9E88;

typedef struct ModelVtable_822B9E88 {
    void *pad[0x29];
    Pose_822B9E88 *(*GetPose)(Model_822B9E88 *self, int part, int lod); /* 0xa4 */
    unsigned int *(*GetBoneIds)(Model_822B9E88 *self, int part);        /* 0xa8 */
    int (*IsMirrored)(Model_822B9E88 *self);                            /* 0xac */
} ModelVtable_822B9E88;

struct Model_822B9E88 {
    ModelVtable_822B9E88 *vt; /* 0x000 */
    char pad004[0x80 - 4];
    Pose_822B9E88 *poses[4]; /* 0x080 */
    char pad090[0x1b4 - 0x90];
    Remap_822B9E88 *remap; /* 0x1b4 */
};

typedef struct Sub4C_822B9E88 {
    char pad00[0x44];
    int lod; /* 0x44 */
} Sub4C_822B9E88;

typedef struct Owner_822B9E88 {
    char pad000[0x4c];
    Sub4C_822B9E88 *sub4c; /* 0x04c */
    char pad050[0x8c0 - 0x50];
    Model_822B9E88 *model; /* 0x8c0 */
} Owner_822B9E88;

typedef struct Self_822B9E88 {
    Owner_822B9E88 *owner; /* 0x00 */
    char pad04[0x14];
    int part;        /* 0x18 */
    void *animation; /* 0x1c */
    void *mixer;     /* 0x20 */
    int started;     /* 0x24 */
    void *disabled;  /* 0x28 */
} Self_822B9E88;

extern Matrix_822B9E88 lbl_8329EAD0;
extern unsigned int lbl_831CD15C[5];
extern const unsigned short lbl_82190260[];
extern void *lbl_8320A898;

extern void fn_822B98F8(Self_822B9E88 *self);
extern void fn_822B99C0(Self_822B9E88 *self, void **handle);
extern void fn_822B9AB0(Self_822B9E88 *self);
extern void fn_82520158(const char *name, void **handle, int flags);
extern void fn_827EF828(void *animation, float time);
extern void fn_827EFFE8(void *animation);
extern float *fn_827EFAE8(void *animation, unsigned short index);
extern void fn_827F0180(void *animation, Matrix_822B9E88 *dst, int b, void *c, void *d);
extern void fn_82532F98(Pose_822B9E88 *pose, const unsigned short *remap);
extern void fn_82630B08(void *device, void *p, int size, int flags);
extern void *XMemSet(void *dst, int c, unsigned int size);

static __forceinline void CopyMatrix(Matrix_822B9E88 *dst, const Matrix_822B9E88 *src)
{
    dst->rows[0] = src->rows[0];
    dst->rows[1] = src->rows[1];
    dst->rows[2] = src->rows[2];
    dst->rows[3] = src->rows[3];
}

static __forceinline void Flush(void *p, int size)
{
    int q;

    for (q = (int)p & ~0x80; q < size + (int)p; q += 0x80) {
        __dcbf(0, (void *)q);
    }
    fn_82630B08(lbl_8320A898, p, size, 0);
}

static __forceinline void ResetPose(Pose_822B9E88 *pose)
{
    unsigned int count = pose->count;
    Matrix_822B9E88 *current = pose->current;
    Matrix_822B9E88 *previous = pose->previous;
    int j;
    int size;

    for (j = 0; j < (int)count; j++) {
        CopyMatrix(&current[j], &lbl_8329EAD0);
        if (previous != 0) {
            CopyMatrix(&previous[j], &lbl_8329EAD0);
        }
    }
    size = count * 0x40;
    Flush(current, size);
    if (previous != 0) {
        Flush(previous, size);
    }
}

void fn_822B9E88(Self_822B9E88 *self)
{
    Model_822B9E88 *model;
    unsigned int *ids;
    Pose_822B9E88 *pose;
    Matrix_822B9E88 *current;
    Matrix_822B9E88 *previous;
    Remap_822B9E88 *remap;
    unsigned int i;

    if (self->disabled != 0) {
        return;
    }

    if (self->animation == 0) {
        fn_822B98F8(self);
        if (self->animation != 0) {
            void *handle;
            fn_82520158("AvatarIdleAnim", &handle, 0);
            if (handle != 0) {
                fn_822B99C0(self, &handle);
                fn_827EF828(self->animation, 0.0f);
                fn_827EFFE8(self->animation);
            }
        }
    }

    model = self->owner->model;
    if (model != 0) {
        if (self->animation != 0) {
            if (self->started != 0) {
                int lod;
                ids = model->vt->GetBoneIds(model, self->part);
                if (ids != 0) {
                    for (i = 0; i < 5; i++) {
                        ids[i] =
                            (unsigned int)(*fn_827EFAE8(self->animation, (unsigned short)lbl_831CD15C[i]) -
                                           0.5f);
                    }
                }
                lod = self->owner->sub4c->lod;
                pose = model->vt->GetPose(model, self->part, lod);
                if (pose != 0) {
                    current = pose->current;
                    previous = pose->previous;
                    if (model->vt->IsMirrored(model) == 0) {
                        fn_827F0180(self->animation, current, 1, 0, 0);
                    } else {
                        fn_827F0180(self->animation, previous, 1, 0, 0);
                        remap = model->remap;
                        remap->vt->Reset(remap);
                        fn_82532F98(pose, lbl_82190260);
                    }
                }
            } else {
                ids = model->vt->GetBoneIds(model, self->part);
                if (ids != 0) {
                    XMemSet(ids, 0, 0x14);
                }
                for (i = 0; i < 4; i++) {
                    pose = model->vt->GetPose(model, self->part, i);
                    if (pose != 0) {
                        ResetPose(pose);
                    }
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                ResetPose(model->poses[i]);
            }
        }
    }

    fn_822B9AB0(self);
}
