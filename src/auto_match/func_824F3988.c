typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

extern double sqrt(double value);

typedef struct Viewport_824F3988 {
    unsigned int x;      /* 0x00 */
    unsigned int y;      /* 0x04 */
    unsigned int width;  /* 0x08 */
    unsigned int height; /* 0x0c */
    float minZ;          /* 0x10 */
    float maxZ;          /* 0x14 */
} Viewport_824F3988;

typedef struct Device_824F3988 {
    char pad0[0x10];
    unsigned __int64 pending; /* 0x10 */
    char pad18[0x2ec0];
    int scissor; /* 0x2ed8 */
    char pad2edc[0x26c];
    void *renderTarget; /* 0x3148 */
    char pad314c[0xc];
    void *depthStencil; /* 0x3158 */
    char pad315c[0xbc];
    float viewportX;      /* 0x3218 */
    float viewportY;      /* 0x321c */
    float viewportWidth;  /* 0x3220 */
    float viewportHeight; /* 0x3224 */
    float viewportMinZ;   /* 0x3228 */
    float viewportMaxZ;   /* 0x322c */
} Device_824F3988;

typedef struct Field_824F3988 {
    char pad0[0x50];
    float width; /* 0x50 */
    char pad54[0x4];
    float depth; /* 0x58 */
    char pad5c[0x44];
    float x; /* 0xa0 */
    char pada4[0x4];
    float z; /* 0xa8 */
} Field_824F3988;

typedef struct Surface_824F3988 {
    void *vtable;          /* 0x00 */
    Field_824F3988 *field; /* 0x04 */
} Surface_824F3988;

typedef struct Node_824F3988 {
    Surface_824F3988 *surface;  /* 0x00 */
    struct Node_824F3988 *next; /* 0x04 */
} Node_824F3988;

typedef struct Effects_824F3988 {
    char pad0[0x14];
    void *textures; /* 0x14 */
} Effects_824F3988;

typedef struct Water_824F3988 {
    char pad0[0x8];
    void *audio;             /* 0x08 */
    Node_824F3988 *surfaces; /* 0x0c */
    char pad10[0x4];
    void *vertexShader;  /* 0x14 */
    void *pixelShader;   /* 0x18 */
    void *rippleTexture; /* 0x1c */
    void *rippleNormal;  /* 0x20 */
    char pad24[0x14];
    void *target;              /* 0x38 */
    Effects_824F3988 *effects; /* 0x3c */
    char pad40[0x34];
    unsigned char disabled; /* 0x74 */
} Water_824F3988;

extern Device_824F3988 *lbl_8320A898;
extern unsigned int lbl_83265A28;

extern int fn_82560100(void *context, void *target, __vector4 *position, float f, __vector4 *offset, int c,
                       int d, int e);
extern void fn_8262FE50(void *resource);
extern void fn_8263A1B8(Device_824F3988 *device, unsigned int index, void *target);
extern void fn_8263A508(Device_824F3988 *device, void *surface);
extern void fn_82631920(Device_824F3988 *device, void *shader);
extern void fn_82631578(Device_824F3988 *device, void *shader);
extern void fn_82837D98(void *textures, unsigned int index, void **out);
extern void fn_82639EA8(Device_824F3988 *device, Viewport_824F3988 *viewport);
extern void fn_824F5230(Surface_824F3988 *surface, float x, float z, float strength, float a, float b,
                        void *texture, void *vertexShader, void *pixelShader, void *rippleTexture,
                        void *rippleNormal);

static __forceinline float NextRandom(unsigned int *seed)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

static __forceinline int RandomInt(int low, int high)
{
    return low - (int)(NextRandom(&lbl_83265A28) * (float)(low - high));
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline void DisableScissor(Device_824F3988 *device)
{
    device->scissor = 0;
    device->pending |= 0x80000;
}

static __forceinline void GetViewport(Device_824F3988 *device, Viewport_824F3988 *viewport)
{
    float x = device->viewportX;
    float y = device->viewportY;
    float width = device->viewportWidth;
    float height = device->viewportHeight;
    float minZ = device->viewportMinZ;
    float maxZ = device->viewportMaxZ;

    viewport->x = (unsigned int)x;
    viewport->y = (unsigned int)y;
    viewport->width = (unsigned int)width;
    viewport->height = (unsigned int)height;
    viewport->minZ = minZ;
    viewport->maxZ = maxZ;
}

static __forceinline void *GetRenderTarget(Device_824F3988 *device)
{
    void *target = device->renderTarget;

    if (target != 0)
        fn_8262FE50(target);
    return target;
}

static __forceinline void *GetDepthStencil(Device_824F3988 *device)
{
    void *surface = device->depthStencil;

    if (surface != 0)
        fn_8262FE50(surface);
    return surface;
}

void fn_824F3988(Water_824F3988 *self, float x, float y, float z, float strength, float a, float b,
                 unsigned char splash, __vector4 *offset, unsigned char plain, void *texture)
{
    Node_824F3988 *node;
    void *oldTarget;
    void *oldDepth;
    float reach;
    float dx;
    float dz;
    float radius;
    void *rippleNormal;
    void *rippleTexture;
    int cue;

    if (self->surfaces == 0 || self->disabled == 1)
        return;
    if (splash) {
        __vector4 position = VectorSet(x, y, z, 0.0f);

        if (strength < 0.2f)
            cue = RandomInt(20, 23);
        else if (strength < 1.0f)
            cue = RandomInt(23, 26);
        else
            cue = RandomInt(26, 29);
        fn_82560100(self->audio, (void **)self + cue, &position, 0.0f, offset, 0, 0, 0);
    }
    {
        Viewport_824F3988 viewport;

        node = self->surfaces;
        reach = strength * 1.4142135f;
        DisableScissor(lbl_8320A898);
        GetViewport(lbl_8320A898, &viewport);
        oldTarget = GetRenderTarget(lbl_8320A898);
        oldDepth = GetDepthStencil(lbl_8320A898);
        fn_8263A1B8(lbl_8320A898, 0, self->target);
        fn_8263A508(lbl_8320A898, 0);
        for (; node != 0; node = node->next) {
            radius =
                (node->surface->field->width > node->surface->field->depth ? node->surface->field->width
                                                                           : node->surface->field->depth) *
                    0.70710677f +
                reach;
            dx = x - node->surface->field->x;
            dz = z - node->surface->field->z;
            if ((float)sqrt(dx * dx + dz * dz) < radius && strength > 0.0f) {
                void *ripple;
                void *found;

                fn_82631920(lbl_8320A898, self->vertexShader);
                fn_82631578(lbl_8320A898, self->pixelShader);
                rippleNormal = plain ? 0 : self->rippleNormal;
                rippleTexture = plain ? 0 : self->rippleTexture;
                if (texture != 0) {
                    ripple = texture;
                } else {
                    fn_82837D98(self->effects->textures, 0, &found);
                    ripple = found;
                }
                fn_824F5230(node->surface, dx / (node->surface->field->width * 0.5f),
                            -(dz / (node->surface->field->depth * 0.5f)),
                            strength / node->surface->field->width, a, b, ripple, self->vertexShader,
                            self->pixelShader, rippleTexture, rippleNormal);
            }
        }
        fn_8263A1B8(lbl_8320A898, 0, oldTarget);
        fn_8263A508(lbl_8320A898, oldDepth);
        fn_82639EA8(lbl_8320A898, &viewport);
    }
}
