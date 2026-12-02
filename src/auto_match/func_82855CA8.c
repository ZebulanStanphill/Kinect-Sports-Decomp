typedef struct Matrix_82855CA8 {
    float m[16];
} Matrix_82855CA8;

typedef struct Camera_82855CA8 {
    char pad0[0x40];
    Matrix_82855CA8 view;           /* 0x40 */
    Matrix_82855CA8 projection;     /* 0x80 */
    Matrix_82855CA8 viewProjection; /* 0xc0 */
} Camera_82855CA8;

typedef struct Batch_82855CA8 {
    Matrix_82855CA8 world;      /* 0x00 */
    Matrix_82855CA8 local;      /* 0x40 */
    Matrix_82855CA8 savedWorld; /* 0x80 */
    Matrix_82855CA8 *palette;   /* 0xc0 */
    char padC4[0xc];
} Batch_82855CA8;

typedef struct Bone_82855CA8 {
    unsigned short index;
    unsigned short pad2;
    int pad4;
} Bone_82855CA8;

typedef struct TransformEntry_82855CA8 {
    Matrix_82855CA8 matrix; /* 0x00 */
    unsigned char flags;    /* 0x40 */
    char pad41[3];
} TransformEntry_82855CA8;

typedef struct TransformDesc_82855CA8 {
    int offset;         /* 0x00 */
    int skinned;        /* 0x04 */
    unsigned char mode; /* 0x08 */
    char pad09[3];
    Matrix_82855CA8 fallbackMatrix; /* 0x0c */
} TransformDesc_82855CA8;

typedef struct DrawItem_82855CA8 {
    int pad0;                    /* 0x00 */
    TransformDesc_82855CA8 desc; /* 0x04 */
} DrawItem_82855CA8;

typedef struct Renderer_82855CA8 {
    Camera_82855CA8 *camera; /* 0x00 */
    void *device;            /* 0x04 */
    char pad8[0x6c];
    const Bone_82855CA8 *bones;          /* 0x74 */
    int boneCount;                       /* 0x78 */
    const unsigned char *paletteIndices; /* 0x7c */
    int paletteCount;                    /* 0x80 */
    unsigned int projectionRegister;     /* 0x84 */
    unsigned int worldViewRegister;      /* 0x88 */
    unsigned int worldRegister;          /* 0x8c */
    unsigned int viewRegister;           /* 0x90 */
    int pad94;
    unsigned int paletteRegister; /* 0x98 */
    char pad9C[0x84];
    unsigned int worldViewProjRegister; /* 0x120 */
    char pad124[0xc];
    Batch_82855CA8 batches[0x80]; /* 0x130 */
    unsigned int current;         /* 0x6930 */
} Renderer_82855CA8;

extern void fn_826310E0(void *device, unsigned int start, const void *src, unsigned int count,
                        unsigned __int64 mask);
extern void fn_8280AC48(const Matrix_82855CA8 *src, Matrix_82855CA8 *dst);
extern void fn_8280CB70(const Matrix_82855CA8 *a, const Matrix_82855CA8 *b, Matrix_82855CA8 *out);
extern void fn_8280CC30(const Matrix_82855CA8 *a, const Matrix_82855CA8 *b, Matrix_82855CA8 *out);
extern void fn_8280CD18(const Matrix_82855CA8 *src, Matrix_82855CA8 *dst);
extern int fn_8280CED8(const Matrix_82855CA8 *src, Matrix_82855CA8 *dst);
extern void fn_82855BE8(Renderer_82855CA8 *self, int count, const Bone_82855CA8 *bones);

static __forceinline void SetConstants(void *device, unsigned int start, const void *src, unsigned int count)
{
    unsigned int first = start >> 2;
    unsigned int last = (start + count - 1) >> 2;

    fn_826310E0(device, start, src, count,
                (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first);
}

static __forceinline void SetTransforms(Renderer_82855CA8 *self, const Matrix_82855CA8 *world)
{
    Matrix_82855CA8 temp;
    Batch_82855CA8 *batch = &self->batches[self->current];
    Matrix_82855CA8 *view = &self->camera->view;
    Matrix_82855CA8 *projection = &self->camera->projection;

    if (self->worldRegister != 0xffff) {
        fn_8280CD18(world, &temp);
        SetConstants(self->device, self->worldRegister, &temp, 3);
    }
    if (self->projectionRegister != 0xffff) {
        fn_8280CD18(projection, &temp);
        SetConstants(self->device, self->projectionRegister, &temp, 4);
    }
    if (self->worldViewRegister != 0xffff) {
        fn_8280CC30(view, world, &temp);
        SetConstants(self->device, self->worldViewRegister, &temp, 3);
    }
    if (self->worldViewProjRegister != 0xffff) {
        fn_8280CC30(projection, &batch->world, &self->camera->viewProjection);
        SetConstants(self->device, self->worldViewProjRegister, &self->camera->viewProjection, 4);
    }
    if (self->viewRegister != 0xffff) {
        fn_8280CD18(view, &temp);
        SetConstants(self->device, self->viewRegister, &temp, 3);
    }
}

static __forceinline void ApplyTransform(Renderer_82855CA8 *self, const TransformDesc_82855CA8 *desc,
                                         const char *base)
{
    Matrix_82855CA8 temp;
    Matrix_82855CA8 inv;
    Matrix_82855CA8 delta;
    Matrix_82855CA8 *view = &self->camera->view;
    Batch_82855CA8 *batch = &self->batches[self->current];
    const TransformEntry_82855CA8 *entry = (const TransformEntry_82855CA8 *)(base + desc->offset);
    int i;
    int count;
    const unsigned char *indices;

    if ((entry->flags & 1) != 0) {
        fn_8280AC48(&entry->matrix, &temp);
    } else {
        fn_8280AC48(&desc->fallbackMatrix, &temp);
    }

    if (desc->mode != 0) {
        if (desc->mode != 2) {
            fn_8280CB70(&batch->local, &temp, &batch->local);
        } else {
            fn_8280CB70(&batch->savedWorld, &temp, &batch->savedWorld);
        }
    } else {
        fn_8280CED8(&temp, &inv);
        fn_8280CB70(&batch->local, &inv, &delta);
        fn_8280CB70(&batch->savedWorld, &delta, &batch->savedWorld);
        fn_8280AC48(&temp, &batch->local);
    }

    if (desc->skinned != 0) {
        fn_8280CB70(view, &batch->savedWorld, &batch->world);
        fn_82855BE8(self, self->boneCount, self->bones);
        count = self->paletteCount;
        indices = self->paletteIndices;
        for (i = 0; i < count; i++) {
            SetConstants(self->device, self->paletteRegister + i * 3, &batch->palette[indices[i]], 3);
        }
    } else {
        fn_8280CB70(&batch->savedWorld, &batch->local, &temp);
        fn_8280CB70(view, &temp, &batch->world);
    }

    SetTransforms(self, &batch->savedWorld);
}

void fn_82855CA8(Renderer_82855CA8 *self, const DrawItem_82855CA8 *item, const char *base)
{
    ApplyTransform(self, &item->desc, base);
}
