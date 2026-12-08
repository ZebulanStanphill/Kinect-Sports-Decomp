typedef struct SamplerState_825C8058 {
    unsigned int pad0 : 16;
    unsigned int addressV : 3;
    unsigned int addressU : 3;
    unsigned int low : 10;
    char pad4[0x14];
} SamplerState_825C8058;

typedef struct BlendFlags_825C8058 {
    unsigned int pad0 : 28;
    unsigned int colourWriteMask : 4;
} BlendFlags_825C8058;

typedef struct DepthFlags_825C8058 {
    unsigned int pad0 : 30;
    unsigned int depthTest : 1;
    unsigned int low : 1;
} DepthFlags_825C8058;

typedef struct Device_825C8058 {
    char pad0[0x10];
    unsigned __int64 dirtyStates;   /* 0x10 */
    unsigned __int64 dirtySamplers; /* 0x18 */
    char pad20[0x480 - 0x20];
    SamplerState_825C8058 samplers[4]; /* 0x480 */
    char pad4E0[0x28dc - 0x4e0];
    BlendFlags_825C8058 blendFlags; /* 0x28dc */
    char pad28E0[0x2934 - 0x28e0];
    DepthFlags_825C8058 depthFlags; /* 0x2934 */
    char pad2938[0x2ed8 - 0x2938];
    int cullMode; /* 0x2ed8 */
    char pad2EDC[0x2f04 - 0x2edc];
    unsigned int colourWrite; /* 0x2f04 */
    char pad2F08[0x2f14 - 0x2f08];
    unsigned int depthEnable; /* 0x2f14 */
    char pad2F18[0x3148 - 0x2f18];
    int colourTarget; /* 0x3148 */
    char pad314C[0x3158 - 0x314c];
    int depthTarget; /* 0x3158 */
    char pad315C[0x3218 - 0x315c];
    float viewportX;      /* 0x3218 */
    float viewportY;      /* 0x321c */
    float viewportWidth;  /* 0x3220 */
    float viewportHeight; /* 0x3224 */
    float viewportMinZ;   /* 0x3228 */
    float viewportMaxZ;   /* 0x322c */
} Device_825C8058;

typedef struct Viewport_825C8058 {
    unsigned int x;      /* 0x00 */
    unsigned int y;      /* 0x04 */
    unsigned int width;  /* 0x08 */
    unsigned int height; /* 0x0c */
    float minZ;          /* 0x10 */
    float maxZ;          /* 0x14 */
} Viewport_825C8058;

typedef struct Material_825C8058 {
    char pad0[0x14];
    void *texture; /* 0x14 */
} Material_825C8058;

typedef struct Pass_825C8058 {
    void *vertexShader;          /* 0x00 */
    void *pixelShader;           /* 0x04 */
    Material_825C8058 *material; /* 0x08 */
    int ready[2];                /* 0x0c */
    int done[2];                 /* 0x14 */
    float strength;              /* 0x1c */
    float radius;                /* 0x20 */
} Pass_825C8058;

typedef struct Effect_825C8058 {
    char pad0[0x828];
    float time; /* 0x828 */
    char pad82C[0xb98 - 0x82c];
    Pass_825C8058 pass; /* 0xb98 */
} Effect_825C8058;

typedef struct Screen_825C8058 {
    char pad0[0xc0];
    unsigned int width;  /* 0xc0 */
    unsigned int height; /* 0xc4 */
    char padC8[0x148 - 0xc8];
} Screen_825C8058;

extern Device_825C8058 *lbl_8320A898;
extern Screen_825C8058 lbl_8326B370;
extern char lbl_8327009C[];
extern char lbl_831C02F8[];

extern void fn_826311B8(Device_825C8058 *device, int index, const float *values, int count,
                        unsigned __int64 mask);
extern void *fn_825443D8(int index);
extern void *fn_82544528(void);
extern void fn_8263CBB0(Device_825C8058 *device, int sampler, void *texture, unsigned __int64 mask);
extern void fn_82837D98(void *handle, int flags, void **out);
extern void fn_82631920(Device_825C8058 *device, void *shader);
extern void fn_82631578(Device_825C8058 *device, void *shader);
extern void fn_82640058(Device_825C8058 *device, int type, int count, void *data, int stride);

static __forceinline void GetViewport(Device_825C8058 *device, Viewport_825C8058 *viewport)
{
    viewport->x = (unsigned int)device->viewportX;
    viewport->y = (unsigned int)device->viewportY;
    viewport->width = (unsigned int)device->viewportWidth;
    viewport->height = (unsigned int)device->viewportHeight;
    viewport->minZ = device->viewportMinZ;
    viewport->maxZ = device->viewportMaxZ;
}

static __forceinline void SetTexture(Device_825C8058 *device, int sampler, void *texture)
{
    fn_8263CBB0(device, sampler, texture, 0x8000000000000000ULL >> (sampler + 32));
}

static __forceinline void SetAddressU(Device_825C8058 *device, int sampler, unsigned int mode)
{
    device->samplers[sampler].addressU = mode;
    device->dirtySamplers |= 0x8000000000000000ULL >> (sampler + 32);
}

static __forceinline void SetAddressV(Device_825C8058 *device, int sampler, unsigned int mode)
{
    device->samplers[sampler].addressV = mode;
    device->dirtySamplers |= 0x8000000000000000ULL >> (sampler + 32);
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetDepthTest(DepthFlags_825C8058 *flags, unsigned int enable)
{
    flags->depthTest = enable;
}

static __forceinline void SetColourWriteMask(BlendFlags_825C8058 *flags, unsigned int mask)
{
    flags->colourWriteMask = mask;
}

static __forceinline void SetDepthEnable(Device_825C8058 *device, unsigned int enable)
{
    device->depthEnable = enable;
    SetDepthTest(&device->depthFlags, device->depthTarget != 0 ? enable : 0);
    SetDirty(&device->dirtyStates, 0x20800);
}

static __forceinline void SetColourWrite(Device_825C8058 *device, unsigned int mask)
{
    device->colourWrite = mask;
    SetColourWriteMask(&device->blendFlags, device->colourTarget != 0 ? mask : 0);
    SetDirty(&device->dirtyStates, 0x2000000000);
}

static __forceinline void SetCullMode(Device_825C8058 *device, int mode)
{
    device->cullMode = mode;
    SetDirty(&device->dirtyStates, 0x80000);
}

void fn_825C8058(Effect_825C8058 *self, int index)
{
    Pass_825C8058 *pass = &self->pass;
    Device_825C8058 *device = lbl_8320A898;
    void *texture;

    if (pass->ready[index] == 0) {
        return;
    }
    if (pass->done[index] != 0) {
        return;
    }
    pass->done[index] = 1;
    pass->ready[index] = 0;
    {
        Viewport_825C8058 viewport;
        float constants[8];

        GetViewport(device, &viewport);
        constants[0] = pass->radius * 1.5f;
        constants[1] = self->time;
        constants[2] = pass->strength * 0.4f;
        constants[3] = 0.0f;
        constants[4] = (float)viewport.width / (float)lbl_8326B370.width;
        constants[5] = (float)viewport.height / (float)lbl_8326B370.height;
        constants[6] = (float)viewport.x / (float)lbl_8326B370.width;
        constants[7] = (float)viewport.y / (float)lbl_8326B370.height;
        fn_826311B8(device, 0xc0, constants, 2, 0x8000);
    }
    SetTexture(device, 0, fn_825443D8(index));
    SetTexture(device, 1, fn_82544528());
    SetTexture(device, 2, lbl_8327009C);
    fn_82837D98(pass->material->texture, 0, &texture);
    SetTexture(device, 3, texture);
    SetAddressU(device, 0, 2);
    SetAddressV(device, 0, 2);
    SetAddressU(device, 1, 2);
    SetAddressV(device, 1, 2);
    SetAddressU(device, 2, 2);
    SetAddressV(device, 2, 2);
    SetAddressU(device, 3, 0);
    SetAddressV(device, 3, 0);
    SetDepthEnable(device, 0);
    SetColourWrite(device, 7);
    SetCullMode(device, 0);
    fn_82631920(device, pass->vertexShader);
    fn_82631578(device, pass->pixelShader);
    fn_82640058(device, 8, 3, lbl_831C02F8, 8);
    SetDepthEnable(device, 1);
    SetColourWrite(device, 0xf);
}
