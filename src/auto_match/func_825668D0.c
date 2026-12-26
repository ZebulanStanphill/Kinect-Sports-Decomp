typedef struct Surface_825668D0 {
    char pad0[0x20];
    unsigned int base;
    char pad24[0x0c];
    unsigned int mipBase;
} Surface_825668D0;

typedef struct Resource_8263C910 Resource_8263C910;

typedef struct Owner_825668D0 {
    char pad0[0x204];
    Surface_825668D0 *texture;
    Resource_8263C910 *rt0;
    Resource_8263C910 *rt1;
} Owner_825668D0;

typedef struct SurfaceParams_825668D0 {
    int base;
    int rest[3];
} SurfaceParams_825668D0;

typedef struct LockedRect_825668D0 {
    unsigned int pitch;
    void *bits;
} LockedRect_825668D0;

typedef struct TextureDims_825668D0 {
    unsigned int height;
    unsigned int width;
} TextureDims_825668D0;

extern int fn_8226D318(int width, int height, int format, int multisample);
extern void fn_8263BDD8(Surface_825668D0 *surface, void *level, void *face, unsigned int *flags,
                        void **bits, unsigned int *pitch, unsigned int *width, unsigned int *height);
extern Surface_825668D0 *fn_8263C7F0(int width, int height, int depth, int levels, int usage, int format,
                                     int pool, int type);
extern Resource_8263C910 *fn_8263C910(int width, int height, int format, int multisample,
                                       SurfaceParams_825668D0 *params);
extern void fn_8262FBD8(Surface_825668D0 *surface, unsigned int base, unsigned int mipBase);
extern void *memset(void *dst, int value, unsigned int size);

static __forceinline int CreateTexture_825668D0(int width, int height, int levels, int usage, int format,
                                                int pool, Surface_825668D0 **out)
{
    *out = fn_8263C7F0(width, height, 1, levels, usage, format, pool, 3);
    return (*out != 0) ? 0 : -1;
}

void fn_825668D0(Owner_825668D0 *self)
{
    LockedRect_825668D0 rect;
    TextureDims_825668D0 dims;
    SurfaceParams_825668D0 params = {0};

    if (self->rt0 == 0) {
        self->rt0 = fn_8263C910(0x140, 0xb4, 0x18280186, 2, &params);
    }
    if (self->rt1 == 0) {
        params.base += fn_8226D318(0x140, 0xb4, 0x18280186, 2);
        self->rt1 = fn_8263C910(0x140, 0xb4, 0x1a220197, 2, &params);
    }
    /* The original assumes texture creation and locking succeed. */
    if (self->texture == 0) {
        CreateTexture_825668D0(0x140, 0xb4, 1, 0, 0x18280186, 0, &self->texture);
        fn_8263BDD8(self->texture, 0, 0, 0, &rect.bits, &rect.pitch, &dims.width, &dims.height);
        memset(rect.bits, 0, rect.pitch * 0xb4);
        fn_8262FBD8(self->texture, self->texture->base & ~0xfffu, self->texture->mipBase & ~0xfffu);
    }
}
