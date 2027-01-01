void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Matrix_825F2D00 {
    float m[4][4];
} Matrix_825F2D00;

typedef struct BlendFlags_825F2D00 {
    unsigned int pad0 : 28;
    unsigned int colourWriteMask : 4;
} BlendFlags_825F2D00;

typedef struct AlphaFlags_825F2D00 {
    unsigned int pad0 : 28;
    unsigned int alphaTest : 1;
    unsigned int low : 3;
} AlphaFlags_825F2D00;

typedef struct DepthFunc_825F2D00 {
    unsigned int pad0 : 29;
    unsigned int func : 3;
} DepthFunc_825F2D00;

typedef struct BlendState_825F2D00 {
    unsigned int enable : 1;
    unsigned int low : 31;
} BlendState_825F2D00;

typedef struct Device_825F2D00 {
    char pad0[0x10];
    unsigned __int64 dirtyStates; /* 0x10 */
    char pad18[0x28dc - 0x18];
    BlendFlags_825F2D00 blendFlags; /* 0x28dc */
    char pad28E0[0x293c - 0x28e0];
    AlphaFlags_825F2D00 alphaFlags; /* 0x293c */
    char pad2940[8];
    DepthFunc_825F2D00 depthFunc; /* 0x2948 */
    char pad294C[0x2ed8 - 0x294c];
    int cullMode; /* 0x2ed8 */
    char pad2EDC[0x2efc - 0x2edc];
    BlendState_825F2D00 blendState; /* 0x2efc */
    char pad2F00[4];
    unsigned int colourWrite; /* 0x2f04 */
    char pad2F08[0x3148 - 0x2f08];
    int colourTarget; /* 0x3148 */
} Device_825F2D00;

typedef struct Projection_825F2D00 {
    Matrix_825F2D00 projection; /* 0x00 */
    Matrix_825F2D00 view;       /* 0x40 */
    char pad80[0x20];
    int valid; /* 0xa0 */
    char padA4[0xc];
} Projection_825F2D00;

typedef struct Draw_825F2D00 {
    char pad0[0x24];
    struct Draw_825F2D00 *next;
} Draw_825F2D00;

typedef struct Batch_825F2D00 {
    char pad0[0x9b0];
    Draw_825F2D00 *head;
    void *vertexShader, *pixelShader;
} Batch_825F2D00;

extern void fn_825F2C68(Draw_825F2D00 *draw);

extern Device_825F2D00 *lbl_8320A898;
extern Projection_825F2D00 lbl_83296BE0[2];
extern Matrix_825F2D00 lbl_83296890[2];

extern void fn_828F1160(Matrix_825F2D00 *dst, const Matrix_825F2D00 *a, const Matrix_825F2D00 *b);
extern void fn_826310E0(Device_825F2D00 *device, int index, const float *values, unsigned int count,
                        unsigned __int64 mask);
extern void fn_82637B30(Device_825F2D00 *device, int enable);
extern void fn_82631920(Device_825F2D00 *device, void *shader);
extern void fn_82631578(Device_825F2D00 *device, void *shader);

static __forceinline void writeAlphaFlags(AlphaFlags_825F2D00 *p, unsigned v)
{
    p->alphaTest = v;
}

static __forceinline void writeBlendFlags(BlendFlags_825F2D00 *p, unsigned v)
{
    p->colourWriteMask = v;
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetAlphaTest(Device_825F2D00 *device, unsigned int enable)
{
    writeAlphaFlags(&device->alphaFlags, enable);
    SetDirty(&device->dirtyStates, 0x40200);
}

static __forceinline void SetDepthFunc(Device_825F2D00 *device, unsigned int func)
{
    device->depthFunc.func = func;
    SetDirty(&device->dirtyStates, 0x40);
}

static __forceinline void SetColourWrite(Device_825F2D00 *device, unsigned int mask)
{
    device->colourWrite = mask;
    writeBlendFlags(&device->blendFlags, device->colourTarget != 0 ? mask : 0);
    SetDirty(&device->dirtyStates, 0x2000000000);
}

static __forceinline void SetCullMode(Device_825F2D00 *device, int mode)
{
    device->cullMode = mode;
    SetDirty(&device->dirtyStates, 0x80000);
}

static __forceinline void SetRows(float *out, float m00, float m01, float m02, float m03, float m10,
                                  float m11, float m12, float m13, float m20, float m21, float m22, float m23,
                                  float m30, float m31, float m32, float m33)
{
    out[0] = m00;
    out[1] = m01;
    out[2] = m02;
    out[3] = m03;
    out[4] = m10;
    out[5] = m11;
    out[6] = m12;
    out[7] = m13;
    out[8] = m20;
    out[9] = m21;
    out[10] = m22;
    out[11] = m23;
    out[12] = m30;
    out[13] = m31;
    out[14] = m32;
    out[15] = m33;
}

void fn_825F2D00(Batch_825F2D00 *self, int view)
{
    Draw_825F2D00 *draw = self->head;
    Matrix_825F2D00 viewMatrix;
    Matrix_825F2D00 projection;
    Matrix_825F2D00 combined;
    float constants[16];
    unsigned int alphaTest;
    unsigned int blend;
    unsigned int depthFunc;
    unsigned int colourWrite;
    viewMatrix = lbl_83296BE0[view].valid != 0 ? lbl_83296BE0[view].view : lbl_83296890[0];
    projection = lbl_83296BE0[view].valid != 0 ? lbl_83296BE0[view].projection : lbl_83296890[1];
    fn_828F1160(&combined, &viewMatrix, &projection);
    SetRows(constants, combined.m[0][0], combined.m[1][0], combined.m[2][0], combined.m[3][0],
            combined.m[0][1], combined.m[1][1], combined.m[2][1], combined.m[3][1], combined.m[0][2],
            combined.m[1][2], combined.m[2][2], combined.m[3][2], combined.m[0][3], combined.m[1][3],
            combined.m[2][3], combined.m[3][3]);
    fn_826310E0(lbl_8320A898, 0xc0, constants, 4, 0x8000);
    alphaTest = lbl_8320A898->alphaFlags.alphaTest;
    colourWrite = lbl_8320A898->colourWrite;
    blend = lbl_8320A898->blendState.enable;
    depthFunc = lbl_8320A898->depthFunc.func;
    SetAlphaTest(lbl_8320A898, 1);
    fn_82637B30(lbl_8320A898, 1);
    SetDepthFunc(lbl_8320A898, 0);
    SetColourWrite(lbl_8320A898, 7);
    SetCullMode(lbl_8320A898, 0);
    fn_82631920(lbl_8320A898, self->vertexShader);
    fn_82631578(lbl_8320A898, self->pixelShader);
    for (; draw; draw = draw->next)
        fn_825F2C68(draw);
    SetColourWrite(lbl_8320A898, colourWrite);
    SetDepthFunc(lbl_8320A898, depthFunc);
    fn_82637B30(lbl_8320A898, blend);
    SetAlphaTest(lbl_8320A898, alphaTest);
}
