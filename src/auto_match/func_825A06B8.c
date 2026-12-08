typedef struct Viewport_825A06B8 {
    unsigned int x;      /* 0x00 */
    unsigned int y;      /* 0x04 */
    unsigned int width;  /* 0x08 */
    unsigned int height; /* 0x0c */
    float minZ;          /* 0x10 */
    float maxZ;          /* 0x14 */
} Viewport_825A06B8;

typedef struct Device_825A06B8 {
    char pad0000[0x08];
    unsigned __int64 dirtyConstants; /* 0x0008 */
    unsigned __int64 dirtyStates;    /* 0x0010 */
    unsigned __int64 dirtySamplers;  /* 0x0018 */
    char pad0020[0x490];
    unsigned int pad04b0a : 16;
    unsigned int addressV : 3; /* 0x04b0 */
    unsigned int addressU : 3;
    unsigned int pad04b0b : 10;
    char pad04b4[0x1ecc];
    float fogColor[4]; /* 0x2380 */
    char pad2390[0x5a4];
    unsigned int pad2934a : 30;
    unsigned int depthTest : 1; /* 0x2934 */
    unsigned int pad2934b : 1;
    char pad2938[0x5a0];
    int alphaBlend; /* 0x2ed8 */
    char pad2edc[0x38];
    int depthWrite; /* 0x2f14 */
    char pad2f18[0x230];
    void *renderTarget; /* 0x3148 */
    char pad314c[0x0c];
    void *depthStencil; /* 0x3158 */
    char pad315c[0xbc];
    float viewportX;      /* 0x3218 */
    float viewportY;      /* 0x321c */
    float viewportWidth;  /* 0x3220 */
    float viewportHeight; /* 0x3224 */
    float viewportMinZ;   /* 0x3228 */
    float viewportMaxZ;   /* 0x322c */
} Device_825A06B8;

typedef struct Effect_825A06B8 {
    char pad00[0x14];
    void *parameters; /* 0x14 */
} Effect_825A06B8;

typedef struct Resources_825A06B8 {
    char pad00[0x40];
    void *blurTarget;          /* 0x40 */
    void *blurVertexShader;    /* 0x44 */
    void *blurPixelShader;     /* 0x48 */
    void *focusVertexShader;   /* 0x4c */
    void *focusPixelShader;    /* 0x50 */
    Effect_825A06B8 *nearBlur; /* 0x54 */
    Effect_825A06B8 *farBlur;  /* 0x58 */
} Resources_825A06B8;

typedef struct Self_825A06B8 {
    char pad000[0x1ac];
    Resources_825A06B8 *resources; /* 0x1ac */
} Self_825A06B8;

typedef struct Lens_825A06B8 {
    char pad00[0x28];
    float near;   /* 0x28 */
    float scaleY; /* 0x2c */
    char pad30[0x08];
    float scaleX; /* 0x38 */
    float far;    /* 0x3c */
    char pad40[0x60];
    int valid; /* 0xa0 */
    char pada4[0x0c];
} Lens_825A06B8;

typedef struct Focus_825A06B8 {
    char pad00[0x20];
    float nearEnd;   /* 0x20 */
    float farStart;  /* 0x24 */
    float nearBlur;  /* 0x28 */
    float focalBlur; /* 0x2c */
    float fog;       /* 0x30 */
    float farBlur;   /* 0x34 */
    char pad38[0x48];
} Focus_825A06B8;

extern Focus_825A06B8 lbl_831C080C;
extern Lens_825A06B8 lbl_83296BE0[2];
extern char lbl_83296890[0x330];
extern int fn_82544718(int texture, int width, int height, int format, int levels, int out);
extern unsigned int fn_8262FE50(void *resource);
extern void fn_8263A1B8(Device_825A06B8 *device, int index, void *surface);
extern void fn_8263A508(Device_825A06B8 *device, void *surface);
extern void fn_82637B30(Device_825A06B8 *device, int enable);
extern void fn_82637C50(Device_825A06B8 *device, unsigned int value);
extern void fn_82637CE0(Device_825A06B8 *device, unsigned int value);
extern void fn_82631920(Device_825A06B8 *device, void *shader);
extern void fn_82631578(Device_825A06B8 *device, void *shader);
extern void fn_8263CBB0(Device_825A06B8 *device, unsigned int index, void *texture, unsigned __int64 mask);
extern void fn_82640058(Device_825A06B8 *device, int type, int count, void *vertices, int stride);
extern void *fn_8263FB38(Device_825A06B8 *device, unsigned int flags, void *a, void *texture, int e, int f,
                         int g, int h, float value, int i, int j);
extern void fn_826310E0(Device_825A06B8 *device, int index, const float *input, unsigned int count,
                        unsigned __int64 mask);
extern void fn_82837D98(void *parameters, int index, void **out);
extern void fn_82639EA8(Device_825A06B8 *device, const Viewport_825A06B8 *viewport);
extern void fn_8263DE70(Device_825A06B8 *device, unsigned int count, const void *rects, int flags,
                        unsigned int color, float depth, int stencil, int extra);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetDepthEnable(Device_825A06B8 *device, int enable)
{
    device->depthWrite = enable;
    device->depthTest = device->depthStencil != 0 ? enable : 0;
    SetDirty(&device->dirtyStates, 0x20800);
}

static __forceinline void GetViewport(Device_825A06B8 *device, Viewport_825A06B8 *viewport)
{
    viewport->x = (unsigned int)device->viewportX;
    viewport->y = (unsigned int)device->viewportY;
    viewport->width = (unsigned int)device->viewportWidth;
    viewport->height = (unsigned int)device->viewportHeight;
    viewport->minZ = device->viewportMinZ;
    viewport->maxZ = device->viewportMaxZ;
}

void fn_825A06B8(Self_825A06B8 *self, int view, void *scene, void *depth, Device_825A06B8 *device)
{
    void *textures[2];
    Viewport_825A06B8 viewport;
    int blurredSurface[2];
    char blurred[0x60];
    void *renderTarget;
    void *depthStencil;
    Resources_825A06B8 *resources;
    Lens_825A06B8 *lens;
    float range;

    fn_82544718((int)blurred, 0xa0, 0x5a, 0x18280186, 0, (int)blurredSurface);
    renderTarget = device->renderTarget;
    if (renderTarget != 0) {
        fn_8262FE50(renderTarget);
    }
    depthStencil = device->depthStencil;
    if (depthStencil != 0) {
        fn_8262FE50(depthStencil);
    }
    resources = self->resources;
    GetViewport(device, &viewport);
    fn_8263A1B8(device, 0, resources->blurTarget);
    fn_8263A508(device, 0);
    fn_82637B30(device, 0);
    device->alphaBlend = 0;
    SetDirty(&device->dirtyStates, 0x80000);
    fn_82631920(device, resources->blurVertexShader);
    fn_82631578(device, resources->blurPixelShader);
    device->fogColor[0] = lbl_831C080C.fog;
    device->fogColor[1] = 0.0f;
    device->fogColor[2] = 0.0f;
    device->fogColor[3] = 0.0f;
    SetDirty(&device->dirtyConstants, 0x8000);
    fn_8263CBB0(device, 0, scene, 0x80000000);
    {
        float quad[15] = {-1.0f,      1.0f,          0.00078125f, 0.0013888889f, 1.0f,        1.0f,
                          1.0007813f, 0.0013888889f, -1.0f,       -1.0f,         0.00078125f, 1.0013889f};

        fn_82640058(device, 8, 3, quad, 0x10);
    }
    fn_8263FB38(device, 0, 0, blurred, 0, 0, 0, 0, 1.0f, 0, 0);
    fn_82637C50(device, 6);
    fn_82637CE0(device, 7);
    fn_82637B30(device, 1);
    SetDepthEnable(device, 0);
    fn_82631920(device, resources->focusVertexShader);
    fn_82631578(device, resources->focusPixelShader);
    if (lbl_83296BE0[view].valid != 0) {
        lens = &lbl_83296BE0[view];
    } else {
        lens = (Lens_825A06B8 *)(lbl_83296890 + 0x40);
    }
    {
        float values[12];

        values[0] = lens->near;
        values[1] = -lens->scaleX;
        values[2] = -lens->scaleY;
        values[3] = lens->far;
        range = lbl_831C080C.farStart - lbl_831C080C.nearEnd;
        if (range > 0.0f) {
            values[4] = 1.0f / range;
        } else {
            values[4] = 0.0f;
        }
        values[5] = lbl_831C080C.nearEnd;
        values[6] = 0.0f;
        values[7] = 0.0f;
        values[8] = lbl_831C080C.focalBlur;
        values[9] = lbl_831C080C.farBlur;
        values[10] = lbl_831C080C.nearBlur;
        values[11] = 0.0f;
        fn_826310E0(device, 0xc0, values, 3, 0x8000);
    }
    fn_8263CBB0(device, 0, blurred, 0x80000000);
    fn_82837D98(resources->nearBlur->parameters, 0, &textures[1]);
    fn_8263CBB0(device, 1, textures[1], 0x40000000);
    fn_82837D98(resources->farBlur->parameters, 0, &textures[0]);
    fn_8263CBB0(device, 2, textures[0], 0x20000000);
    fn_8263CBB0(device, 3, depth, 0x10000000);
    device->addressU = 2;
    SetDirty(&device->dirtySamplers, 0x20000000);
    device->addressV = 2;
    SetDirty(&device->dirtySamplers, 0x20000000);
    fn_8263A1B8(device, 0, renderTarget);
    fn_8263A508(device, depthStencil);
    fn_82639EA8(device, &viewport);
    fn_8263DE70(device, 0, 0, 1, 0, 1.0f, 0, 0);
    fn_82640058(device, 1, 0x3840, 0, 0);
    fn_82637B30(device, 0);
    SetDepthEnable(device, 1);
}
