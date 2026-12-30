#include "xdk/vectorintrinsics.h"

typedef struct SamplerState_825FAA80 {
    unsigned int pad0 : 16;
    unsigned int addressV : 3;
    unsigned int addressU : 3;
    unsigned int low : 10;
    char pad4[0x14];
} SamplerState_825FAA80;

typedef struct BlendFlags_825FAA80 {
    unsigned int pad0 : 28;
    unsigned int colourWriteMask : 4;
} BlendFlags_825FAA80;

typedef struct DepthFlags_825FAA80 {
    unsigned int pad0 : 15;
    unsigned int stencilPass : 3;
    unsigned int pad14 : 3;
    unsigned int stencilFunc : 3;
    unsigned int pad8 : 5;
    unsigned int depthWrite : 1;
    unsigned int depthTest : 1;
    unsigned int stencilTest : 1;
} DepthFlags_825FAA80;

typedef struct ModeFlags_825FAA80 {
    unsigned int pad0 : 28;
    unsigned int mode3 : 1;
    unsigned int low : 3;
} ModeFlags_825FAA80;

typedef union RasterFlags_825FAA80 {
    struct {
        unsigned int pad0 : 26;
        unsigned int mode5 : 1;
        unsigned int pad4 : 1;
        unsigned int mode3 : 1;
        unsigned int mode2 : 1;
        unsigned int low : 2;
    } bits;

    struct {
        unsigned char pad0[2];
        unsigned char offset; /* 0x2 */
        unsigned char flags;  /* 0x3 */
    } bytes;
} RasterFlags_825FAA80;

typedef struct ShadeFlags_825FAA80 {
    unsigned int pad0 : 29;
    unsigned int mode : 3;
} ShadeFlags_825FAA80;

typedef struct AlphaFlags_825FAA80 {
    unsigned int enabled : 1;
    unsigned int custom : 1;
    unsigned int rest : 30;
} AlphaFlags_825FAA80;

typedef struct Device_825FAA80 {
    char pad0[0x8];
    unsigned __int64 dirtyConstants; /* 0x8 */
    unsigned __int64 dirtyStates;    /* 0x10 */
    unsigned __int64 dirtySamplers;  /* 0x18 */
    char pad20[0x480 - 0x20];
    SamplerState_825FAA80 samplers[2]; /* 0x480 */
    char pad4B0[0x2380 - 0x4b0];
    float pixelConstants[4]; /* 0x2380 */
    char pad2390[0x28dc - 0x2390];
    BlendFlags_825FAA80 blendFlags; /* 0x28dc */
    char pad28E0[0x2901 - 0x28e0];
    unsigned char stencilWriteMask; /* 0x2901 */
    unsigned char stencilMask;      /* 0x2902 */
    unsigned char stencilRef;       /* 0x2903 */
    char pad2904[0x2934 - 0x2904];
    DepthFlags_825FAA80 depthFlags; /* 0x2934 */
    char pad2938[0x293c - 0x2938];
    ModeFlags_825FAA80 modeFlags;     /* 0x293c */
    RasterFlags_825FAA80 rasterFlags; /* 0x2940 */
    char pad2944[0x2948 - 0x2944];
    ShadeFlags_825FAA80 shadeFlags; /* 0x2948 */
    char pad294C[0x2ed8 - 0x294c];
    int cullMode; /* 0x2ed8 */
    char pad2EDC[0x2efc - 0x2edc];
    AlphaFlags_825FAA80 alphaFlags; /* 0x2efc */
    char pad2F00[0x2f04 - 0x2f00];
    unsigned int colourWrite; /* 0x2f04 */
    char pad2F08[0x2f14 - 0x2f08];
    unsigned int depthEnable;   /* 0x2f14 */
    unsigned int stencilEnable; /* 0x2f18 */
    char pad2F1C[0x3148 - 0x2f1c];
    void *colourTarget; /* 0x3148 */
    char pad314C[0x3158 - 0x314c];
    void *depthTarget; /* 0x3158 */
    char pad315C[0x3218 - 0x315c];
    float viewportX;      /* 0x3218 */
    float viewportY;      /* 0x321c */
    float viewportWidth;  /* 0x3220 */
    float viewportHeight; /* 0x3224 */
    float viewportMinZ;   /* 0x3228 */
    float viewportMaxZ;   /* 0x322c */
} Device_825FAA80;

typedef struct Viewport_825FAA80 {
    unsigned int x;      /* 0x00 */
    unsigned int y;      /* 0x04 */
    unsigned int width;  /* 0x08 */
    unsigned int height; /* 0x0c */
    float minZ;          /* 0x10 */
    float maxZ;          /* 0x14 */
} Viewport_825FAA80;

typedef struct Rect_825FAA80 {
    int x1;
    int y1;
    int x2;
    int y2;
} Rect_825FAA80;

typedef struct Point_825FAA80 {
    int x;
    int y;
} Point_825FAA80;

typedef struct Screen_825FAA80 {
    char pad0[0xc0];
    unsigned int width;  /* 0xc0 */
    unsigned int height; /* 0xc4 */
} Screen_825FAA80;

typedef struct Texture_825FAA80 {
    char data[0x34];
} Texture_825FAA80;

typedef struct Glow_825FAA80 {
    char pad0[0x8];
    int quadCount; /* 0x8 */
    char padC[0x28 - 0xc];
    float tint[4];             /* 0x28 */
    void *target;              /* 0x38 */
    Texture_825FAA80 texture;  /* 0x3c */
    void *blurVertexShader;    /* 0x70 */
    void *blurPixelShader;     /* 0x74 */
    void *maskVertexShader;    /* 0x78 */
    void *maskPixelShader;     /* 0x7c */
    void *combineVertexShader; /* 0x80 */
    void *combinePixelShader;  /* 0x84 */
    void *vertexBuffer;        /* 0x88 */
} Glow_825FAA80;

extern Device_825FAA80 *lbl_8320A898;
extern Screen_825FAA80 lbl_8326B370;
extern const __vector4 lbl_821CE890;
extern char lbl_831BF834[];

extern void *fn_825443D8(int index);
extern void fn_8262FE50(void *surface);
extern void fn_8262FEC8(void *surface);
extern void fn_8263E9F0(Device_825FAA80 *device, int flags, const Rect_825FAA80 *rect, int a, int b,
                        void *texture, int c, int d, int e, const __vector4 *colour, float z, int stencil,
                        int params);
extern void fn_8263FB38(Device_825FAA80 *device, int flags, const Rect_825FAA80 *rect, void *texture,
                        const Point_825FAA80 *point, int level, int face, const __vector4 *colour, float z,
                        int stencil, int params);
extern void fn_8263A1B8(Device_825FAA80 *device, int index, void *surface);
extern void fn_82639EA8(Device_825FAA80 *device, const Viewport_825FAA80 *viewport);
extern void fn_82631920(Device_825FAA80 *device, void *shader);
extern void fn_82631578(Device_825FAA80 *device, void *shader);
extern void fn_82637B30(Device_825FAA80 *device, int enable);
extern void fn_82637CE0(Device_825FAA80 *device, unsigned int value);
extern void fn_82637C50(Device_825FAA80 *device, unsigned int value);
extern void fn_825FB830(float *constants, float time, int index);
extern void fn_826310E0(Device_825FAA80 *device, int index, const float *values, int count,
                        unsigned __int64 mask);
extern void fn_826311B8(Device_825FAA80 *device, int index, const float *values, int count,
                        unsigned __int64 mask);
extern void fn_82639F78(Device_825FAA80 *device, int stream, void *buffer, int offset, int stride, int count);
extern void fn_82640680(Device_825FAA80 *device, int type, int start, int count);
extern void fn_82640058(Device_825FAA80 *device, int type, int count, void *data, int stride);
extern void fn_8263CBB0(Device_825FAA80 *device, int sampler, void *texture, unsigned __int64 mask);
extern void fn_82647588(Device_825FAA80 *device, int enable);

static __forceinline void ResolveClear(Device_825FAA80 *device, int flags, const Rect_825FAA80 *rect,
                                       void *texture, __vector4 colour, float z, int stencil)
{
    fn_8263E9F0(device, flags, rect, 0, 0, texture, 0, 0, 0, &colour, z, stencil, 0);
}

static __forceinline void GetViewport(Device_825FAA80 *device, Viewport_825FAA80 *viewport)
{
    viewport->x = (unsigned int)device->viewportX;
    viewport->y = (unsigned int)device->viewportY;
    viewport->width = (unsigned int)device->viewportWidth;
    viewport->height = (unsigned int)device->viewportHeight;
    viewport->minZ = device->viewportMinZ;
    viewport->maxZ = device->viewportMaxZ;
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void *GetRenderTarget(Device_825FAA80 *device)
{
    void *surface = device->colourTarget;

    if (surface != 0) {
        fn_8262FE50(surface);
    }
    return surface;
}

static __forceinline void SetCullMode(Device_825FAA80 *device, int mode)
{
    device->cullMode = mode;
    SetDirty(&device->dirtyStates, 0x80000);
}

static __forceinline void SetDepthWrite(Device_825FAA80 *device, unsigned int enable)
{
    device->depthFlags.depthWrite = enable;
    SetDirty(&device->dirtyStates, 0x800);
}

static __forceinline void SetShadeMode(Device_825FAA80 *device, unsigned int mode)
{
    device->shadeFlags.mode = mode;
    SetDirty(&device->dirtyStates, 0x40);
}

static __forceinline void SetDepthTest(DepthFlags_825FAA80 *flags, unsigned int enable)
{
    flags->depthTest = enable;
}

static __forceinline void SetStencilTest(DepthFlags_825FAA80 *flags, unsigned int enable)
{
    flags->stencilTest = enable;
}

static __forceinline void SetColourWriteMask(BlendFlags_825FAA80 *flags, unsigned int mask)
{
    flags->colourWriteMask = mask;
}

static __forceinline void SetDepthEnable(Device_825FAA80 *device, unsigned int enable)
{
    device->depthEnable = enable;
    SetDepthTest(&device->depthFlags, device->depthTarget != 0 ? enable : 0);
    SetDirty(&device->dirtyStates, 0x20800);
}

static __forceinline void SetStencilEnable(Device_825FAA80 *device, unsigned int enable)
{
    device->stencilEnable = enable;
    SetStencilTest(&device->depthFlags, (device->depthTarget != 0 ? -1 : 0) & enable);
    SetDirty(&device->dirtyStates, 0x20800);
}

static __forceinline void SetStencilPass(Device_825FAA80 *device, unsigned int op)
{
    device->depthFlags.stencilPass = op;
    SetDirty(&device->dirtyStates, 0x800);
}

static __forceinline void SetStencilFunc(Device_825FAA80 *device, unsigned int func)
{
    device->depthFlags.stencilFunc = func;
    SetDirty(&device->dirtyStates, 0x800);
}

static __forceinline void SetStencilRef(Device_825FAA80 *device, unsigned char ref)
{
    device->stencilRef = ref;
    SetDirty(&device->dirtyStates, 0x10000000);
}

static __forceinline void SetStencilMask(Device_825FAA80 *device, unsigned char mask)
{
    device->stencilMask = mask;
    SetDirty(&device->dirtyStates, 0x10000000);
}

static __forceinline void SetStencilWriteMask(Device_825FAA80 *device, unsigned char mask)
{
    device->stencilWriteMask = mask;
    SetDirty(&device->dirtyStates, 0x10000000);
}

static __forceinline void SetRasterMode3(Device_825FAA80 *device, unsigned int enable)
{
    device->rasterFlags.bits.mode3 = enable;
    SetDirty(&device->dirtyStates, 0x100);
}

static __forceinline void SetRasterMode2(Device_825FAA80 *device, unsigned int enable)
{
    device->rasterFlags.bits.mode2 = enable;
    SetDirty(&device->dirtyStates, 0x100);
}

static __forceinline void SetRasterMode5(Device_825FAA80 *device, unsigned int enable)
{
    device->rasterFlags.bits.mode5 = enable;
    SetDirty(&device->dirtyStates, 0x100);
}

static __forceinline void SetRasterOffset(Device_825FAA80 *device, unsigned char offset)
{
    device->rasterFlags.bytes.offset = offset;
    SetDirty(&device->dirtyStates, 0x100);
}

static __forceinline void SetMode3(Device_825FAA80 *device, unsigned int enable)
{
    device->modeFlags.mode3 = enable;
    SetDirty(&device->dirtyStates, 0x40200);
}

static __forceinline void SetColourWrite(Device_825FAA80 *device, unsigned int mask)
{
    device->colourWrite = mask;
    SetColourWriteMask(&device->blendFlags, device->colourTarget != 0 ? mask : 0);
    SetDirty(&device->dirtyStates, 0x2000000000);
}

static __forceinline void SetTexture(Device_825FAA80 *device, int sampler, void *texture)
{
    fn_8263CBB0(device, sampler, texture, 0x8000000000000000ULL >> (sampler + 32));
}

static __forceinline void SetAddressU(Device_825FAA80 *device, int sampler, unsigned int mode)
{
    device->samplers[sampler].addressU = mode;
    SetDirty(&device->dirtySamplers, 0x8000000000000000ULL >> (sampler + 32));
}

static __forceinline void SetAddressV(Device_825FAA80 *device, int sampler, unsigned int mode)
{
    device->samplers[sampler].addressV = mode;
    SetDirty(&device->dirtySamplers, 0x8000000000000000ULL >> (sampler + 32));
}

static __forceinline void SetPixelConstant(Device_825FAA80 *device, const float *values)
{
    device->pixelConstants[0] = values[0];
    device->pixelConstants[1] = values[1];
    device->pixelConstants[2] = values[2];
    device->pixelConstants[3] = values[3];
    SetDirty(&device->dirtyConstants, 0x8000);
}

void fn_825FAA80(Glow_825FAA80 *self, float time, int index)
{
    void *source = fn_825443D8(index);
    void *target;
    Rect_825FAA80 rect;
    Viewport_825FAA80 viewport;
    float pixelConstants[8];
    float vertexConstants[30];
    unsigned int alphaEnable;
    unsigned int shadeMode;
    unsigned int depthWrite;
    unsigned int depthEnable;
    unsigned int x = (unsigned int)lbl_8320A898->viewportX;
    unsigned int y = (unsigned int)lbl_8320A898->viewportY;
    unsigned int width = (unsigned int)lbl_8320A898->viewportWidth;
    unsigned int height = (unsigned int)lbl_8320A898->viewportHeight;

    viewport.x = x;
    viewport.y = y;
    viewport.width = width;
    viewport.height = height;
    viewport.minZ = lbl_8320A898->viewportMinZ;
    viewport.maxZ = lbl_8320A898->viewportMaxZ;
    target = GetRenderTarget(lbl_8320A898);
    rect.x1 = x;
    rect.y1 = y;
    rect.x2 = x + width;
    rect.y2 = y + height;
    ResolveClear(lbl_8320A898, 0x100, &rect, source, lbl_821CE890, 1.0f, 0);
    fn_8263A1B8(lbl_8320A898, 0, self->target);
    fn_82639EA8(lbl_8320A898, &viewport);
    SetCullMode(lbl_8320A898, 0);
    fn_82631920(lbl_8320A898, self->blurVertexShader);
    fn_82631578(lbl_8320A898, self->blurPixelShader);

    alphaEnable = lbl_8320A898->alphaFlags.enabled;
    shadeMode = lbl_8320A898->shadeFlags.mode;
    depthWrite = lbl_8320A898->depthFlags.depthWrite;
    depthEnable = lbl_8320A898->depthEnable;
    SetDepthWrite(lbl_8320A898, 0);
    fn_82637B30(lbl_8320A898, 1);
    fn_82637CE0(lbl_8320A898, 1);
    fn_82637C50(lbl_8320A898, 1);
    SetShadeMode(lbl_8320A898, 0);
    SetStencilEnable(lbl_8320A898, 1);
    SetStencilPass(lbl_8320A898, 2);
    SetStencilFunc(lbl_8320A898, 7);
    SetStencilRef(lbl_8320A898, 0x10);
    SetStencilWriteMask(lbl_8320A898, 0x10);
    SetRasterMode3(lbl_8320A898, 0);
    SetRasterMode2(lbl_8320A898, 1);
    SetRasterMode5(lbl_8320A898, 1);
    SetRasterOffset(lbl_8320A898, 0x10);

    fn_825FB830(vertexConstants, time, index);
    fn_826310E0(lbl_8320A898, 0xc0, vertexConstants, 8, 0xc000);
    SetPixelConstant(lbl_8320A898, self->tint);
    pixelConstants[0] = 0.107981935f;
    pixelConstants[1] = 0.0f;
    pixelConstants[2] = 0.0f;
    pixelConstants[3] = 0.0f;
    pixelConstants[6] = (float)width / (float)lbl_8326B370.width;
    pixelConstants[5] = (float)y / (float)lbl_8326B370.height;
    pixelConstants[4] = (float)x / (float)lbl_8326B370.width;
    pixelConstants[7] = (float)height / (float)lbl_8326B370.height;
    fn_826311B8(lbl_8320A898, 0xc1, pixelConstants, 2, 0x8000);
    fn_82639F78(lbl_8320A898, 0, self->vertexBuffer, 0, 0, 1);
    fn_82640680(lbl_8320A898, 0xd, 0, self->quadCount * 4);
    {
        Point_825FAA80 point;
        point.x = x;
        point.y = y;
        fn_8263FB38(lbl_8320A898, 0, &rect, &self->texture, &point, 0, 0, 0, 1.0f, 0, 0);
    }
    fn_8263A1B8(lbl_8320A898, 0, target);
    fn_82639EA8(lbl_8320A898, &viewport);
    fn_8262FEC8(target);

    SetDepthEnable(lbl_8320A898, 0);
    fn_82637B30(lbl_8320A898, 0);
    SetMode3(lbl_8320A898, 0);
    fn_82637CE0(lbl_8320A898, 7);
    fn_82637C50(lbl_8320A898, 6);
    SetStencilEnable(lbl_8320A898, 0);
    SetRasterMode2(lbl_8320A898, 0);
    fn_82631920(lbl_8320A898, self->maskVertexShader);
    fn_82631578(lbl_8320A898, self->maskPixelShader);
    SetTexture(lbl_8320A898, 0, source);
    SetAddressU(lbl_8320A898, 0, 2);
    SetAddressV(lbl_8320A898, 0, 2);
    fn_82640058(lbl_8320A898, 8, 3, lbl_831BF834, 0x10);

    SetStencilEnable(lbl_8320A898, 1);
    SetStencilPass(lbl_8320A898, 0);
    SetStencilRef(lbl_8320A898, 0x10);
    SetStencilMask(lbl_8320A898, 0x10);
    SetStencilFunc(lbl_8320A898, 2);
    SetRasterMode3(lbl_8320A898, 1);
    fn_82631920(lbl_8320A898, self->combineVertexShader);
    fn_82631578(lbl_8320A898, self->combinePixelShader);
    SetTexture(lbl_8320A898, 0, &self->texture);
    SetTexture(lbl_8320A898, 1, source);
    SetAddressU(lbl_8320A898, 1, 2);
    SetAddressV(lbl_8320A898, 1, 2);
    fn_82647588(lbl_8320A898, 1);
    SetColourWrite(lbl_8320A898, 7);
    fn_82640058(lbl_8320A898, 8, 3, lbl_831BF834, 0x10);
    SetColourWrite(lbl_8320A898, 0xf);

    SetStencilEnable(lbl_8320A898, 0);
    SetRasterMode3(lbl_8320A898, 0);
    fn_82637B30(lbl_8320A898, alphaEnable);
    SetShadeMode(lbl_8320A898, shadeMode);
    SetDepthEnable(lbl_8320A898, depthEnable);
    SetDepthWrite(lbl_8320A898, depthWrite);
}
