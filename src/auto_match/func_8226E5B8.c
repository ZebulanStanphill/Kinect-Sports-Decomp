typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Rect_8226E5B8 {
    int left;   /* 0x00 */
    int top;    /* 0x04 */
    int right;  /* 0x08 */
    int bottom; /* 0x0c */
} Rect_8226E5B8;

typedef struct BlendControl_8226E5B8 {
    unsigned int other : 28;
    unsigned int writeMask : 4;
} BlendControl_8226E5B8;

typedef struct DepthControl_8226E5B8 {
    unsigned int other : 30;
    unsigned int zEnable : 1;
    unsigned int low : 1;
} DepthControl_8226E5B8;

typedef struct BlendState_8226E5B8 {
    unsigned int pad0 : 19;
    unsigned int destBlend : 5;
    unsigned int pad1 : 3;
    unsigned int srcBlend : 5;
} BlendState_8226E5B8;

typedef struct AlphaState_8226E5B8 {
    unsigned int alphaBlend : 1;
    unsigned int other : 31;
} AlphaState_8226E5B8;

typedef struct Device_8226E5B8 {
    char pad0[0x10];
    unsigned __int64 pending; /* 0x10 */
    char pad18[0x28c4];
    BlendControl_8226E5B8 blendControl; /* 0x28dc */
    char pad28e0[0x54];
    DepthControl_8226E5B8 depthControl; /* 0x2934 */
    char pad2938[0x5a0];
    int scissor; /* 0x2ed8 */
    char pad2edc[0x1c];
    BlendState_8226E5B8 blend; /* 0x2ef8 */
    AlphaState_8226E5B8 alpha; /* 0x2efc */
    char pad2f00[0x4];
    unsigned int colorWrite; /* 0x2f04 */
    char pad2f08[0xc];
    unsigned int zEnable; /* 0x2f14 */
    char pad2f18[0x230];
    void *renderTarget; /* 0x3148 */
    char pad314c[0xc];
    void *depthStencil; /* 0x3158 */
} Device_8226E5B8;

typedef struct Camera_8226E5B8 {
    char pad0[0xa880];
    float view[16]; /* 0xa880 */
    char pada8c0[0x40];
    float projection[16]; /* 0xa900 */
} Camera_8226E5B8;

typedef struct Constants_8226E5B8 {
    float world[3][4];   /* 0x00 */
    float projection[4]; /* 0x30 */
    float inverse[4];    /* 0x40 */
    float view[3][4];    /* 0x50 */
} Constants_8226E5B8;

typedef struct Vertex_8226E5B8 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float u; /* 0x08 */
    float v; /* 0x0c */
} Vertex_8226E5B8;

typedef struct Scene_8226E5B8 {
    char pad0[0x34];
    char resolved[0x3c4]; /* 0x34 */
} Scene_8226E5B8;

typedef struct Effect_8226E5B8 {
    char pad0[0x290];
    void *vertexShader; /* 0x290 */
    void *pixelShader;  /* 0x294 */
} Effect_8226E5B8;

extern Device_8226E5B8 *lbl_8320A898;
extern Scene_8226E5B8 lbl_8326AF58;
extern Camera_8226E5B8 *lbl_8327F8A0;

extern void fn_8263E9F0(Device_8226E5B8 *device, unsigned int flags, Rect_8226E5B8 *source, void *a, int b,
                        void *destination, Rect_8226E5B8 *point, int level, int slice, int clearColor,
                        float clearZ, int clearStencil, void *parameters);
extern void fn_82637B30(Device_8226E5B8 *device, int value);
extern void fn_82637CE0(Device_8226E5B8 *device, int value);
extern void fn_82637C50(Device_8226E5B8 *device, int value);
extern void fn_826311B8(Device_8226E5B8 *device, unsigned int start, void *source, unsigned int count,
                        unsigned __int64 mask);
extern void fn_8263CBB0(Device_8226E5B8 *device, unsigned int index, void *texture, unsigned __int64 mask);
extern void fn_82631920(Device_8226E5B8 *device, void *shader);
extern void fn_82631578(Device_8226E5B8 *device, void *shader);
extern void fn_82640058(Device_8226E5B8 *device, int type, int count, void *vertices, int stride);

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

static __forceinline void SetZEnable(Device_8226E5B8 *device, unsigned int value)
{
    device->zEnable = value;
    device->depthControl.zEnable = device->depthStencil != 0 ? value : 0;
    device->pending |= 0x20800;
}

static __forceinline void SetColorWrite(Device_8226E5B8 *device, unsigned int value)
{
    device->colorWrite = value;
    device->blendControl.writeMask = device->renderTarget != 0 ? value : 0;
    device->pending |= 0x2000000000;
}

static __forceinline void DisableScissor(Device_8226E5B8 *device)
{
    device->scissor = 0;
    device->pending |= 0x80000;
}

void fn_8226E5B8(Effect_8226E5B8 *self, void *texture, const float *world)
{
    Rect_8226E5B8 rect;
    unsigned int oldZEnable;
    unsigned int oldDestBlend;
    unsigned int oldColorWrite;
    unsigned int oldAlphaBlend;
    unsigned int oldSrcBlend;

    rect.left = 0;
    rect.top = 0x218;
    rect.right = 0x500;
    rect.bottom = 0x2d0;
    fn_8263E9F0(lbl_8320A898, 4, &rect, 0, 0, lbl_8326AF58.resolved, &rect, 0, 0, 0, 1.0f, 0, 0);
    oldZEnable = lbl_8320A898->zEnable;
    oldDestBlend = lbl_8320A898->blend.destBlend;
    oldColorWrite = lbl_8320A898->colorWrite;
    oldAlphaBlend = lbl_8320A898->alpha.alphaBlend;
    oldSrcBlend = lbl_8320A898->blend.srcBlend;
    SetZEnable(lbl_8320A898, 0);
    fn_82637B30(lbl_8320A898, 1);
    fn_82637CE0(lbl_8320A898, 4);
    fn_82637C50(lbl_8320A898, 0);
    SetColorWrite(lbl_8320A898, 7);
    {
        Constants_8226E5B8 constants;
        float projection[16];
        __vector4 eye;

        {
            float view[16];

            memcpy(view, lbl_8327F8A0->view, sizeof(view));
            memcpy(projection, lbl_8327F8A0->projection, sizeof(projection));
            eye = VectorSet(-(view[0] * view[12] + view[2] * view[14] + view[1] * view[13]),
                            -(view[4] * view[12] + view[6] * view[14] + view[5] * view[13]),
                            -(view[8] * view[12] + view[10] * view[14] + view[9] * view[13]), 0.0f);
            constants.world[0][0] = world[0];
            constants.world[0][1] = world[4];
            constants.world[0][2] = world[8];
            constants.world[0][3] = world[12];
            constants.world[1][0] = world[1];
            constants.world[1][1] = world[5];
            constants.world[1][2] = world[9];
            constants.world[1][3] = world[13];
            constants.world[2][0] = world[2];
            constants.world[2][1] = world[6];
            constants.world[2][2] = world[10];
            constants.world[2][3] = world[14];
            constants.projection[0] = projection[10];
            constants.projection[1] = -projection[14];
            constants.projection[2] = -projection[11];
            constants.projection[3] = projection[15];
            constants.inverse[0] = 1.0f / projection[0];
            constants.inverse[1] = 1.0f / projection[5];
            constants.inverse[2] = 0.0f;
            constants.inverse[3] = 0.0f;
            constants.view[0][0] = view[0];
            constants.view[0][1] = view[1];
            constants.view[0][2] = view[2];
            constants.view[0][3] = eye.vector4_f32[0];
            constants.view[1][0] = view[4];
            constants.view[1][1] = view[5];
            constants.view[1][2] = view[6];
            constants.view[1][3] = eye.vector4_f32[1];
            constants.view[2][0] = view[8];
            constants.view[2][1] = view[9];
            constants.view[2][2] = view[10];
            constants.view[2][3] = eye.vector4_f32[2];
        }
        fn_826311B8(lbl_8320A898, 0xc0, &constants, 8, 0xc000);
    }
    fn_8263CBB0(lbl_8320A898, 0, texture, 0x80000000);
    fn_8263CBB0(lbl_8320A898, 1, lbl_8326AF58.resolved, 0x40000000);
    DisableScissor(lbl_8320A898);
    fn_82631920(lbl_8320A898, self->vertexShader);
    fn_82631578(lbl_8320A898, self->pixelShader);
    {
        Vertex_8226E5B8 quad[3];

        quad[0].x = -1.0f;
        quad[0].y = -0.5f;
        quad[0].u = 0.0f;
        quad[0].v = 0.75f;
        quad[1].x = 1.0f;
        quad[1].y = -0.5f;
        quad[1].u = 1.0f;
        quad[1].v = 0.75f;
        quad[2].x = -1.0f;
        quad[2].y = -1.0f;
        quad[2].u = 0.0f;
        quad[2].v = 1.0f;
        fn_82640058(lbl_8320A898, 8, 3, quad, sizeof(quad[0]));
    }
    SetZEnable(lbl_8320A898, oldZEnable);
    fn_82637B30(lbl_8320A898, oldAlphaBlend);
    fn_82637CE0(lbl_8320A898, oldDestBlend);
    fn_82637C50(lbl_8320A898, oldSrcBlend);
    SetColorWrite(lbl_8320A898, oldColorWrite);
    fn_8263CBB0(lbl_8320A898, 0, 0, 0x80000000);
    fn_8263CBB0(lbl_8320A898, 1, 0, 0x40000000);
}
