void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Matrix_825F2FB8 {
    float m[4][4];
} Matrix_825F2FB8;

typedef struct BlendFlags_825F2FB8 {
    unsigned int pad0 : 28;
    unsigned int colourWriteMask : 4;
} BlendFlags_825F2FB8;

typedef struct DepthFlags_825F2FB8 {
    unsigned int pad0 : 29;
    unsigned int depthWrite : 1;
    unsigned int depthTest : 1;
    unsigned int low : 1;
} DepthFlags_825F2FB8;

typedef struct AlphaFlags_825F2FB8 {
    unsigned int pad0 : 28;
    unsigned int alphaTest : 1;
    unsigned int low : 3;
} AlphaFlags_825F2FB8;

typedef struct DepthFunc_825F2FB8 {
    unsigned int pad0 : 29;
    unsigned int func : 3;
} DepthFunc_825F2FB8;

typedef struct BlendState_825F2FB8 {
    unsigned int enable : 1;
    unsigned int low : 31;
} BlendState_825F2FB8;

typedef struct Device_825F2FB8 {
    char pad0[0x10];
    unsigned __int64 dirtyStates; /* 0x10 */
    char pad18[0x28dc - 0x18];
    BlendFlags_825F2FB8 blendFlags; /* 0x28dc */
    char pad28E0[0x2904 - 0x28e0];
    float alphaRef; /* 0x2904 */
    char pad2908[0x2934 - 0x2908];
    DepthFlags_825F2FB8 depthFlags; /* 0x2934 */
    char pad2938[4];
    AlphaFlags_825F2FB8 alphaFlags; /* 0x293c */
    char pad2940[8];
    DepthFunc_825F2FB8 depthFunc; /* 0x2948 */
    char pad294C[0x2ed8 - 0x294c];
    int cullMode; /* 0x2ed8 */
    char pad2EDC[0x2efc - 0x2edc];
    BlendState_825F2FB8 blendState; /* 0x2efc */
    char pad2F00[4];
    unsigned int colourWrite; /* 0x2f04 */
    char pad2F08[0x3148 - 0x2f08];
    int colourTarget; /* 0x3148 */
} Device_825F2FB8;

typedef struct Projection_825F2FB8 {
    Matrix_825F2FB8 projection; /* 0x00 */
    Matrix_825F2FB8 view;       /* 0x40 */
    char pad80[0x20];
    int valid; /* 0xa0 */
    char padA4[0xc];
} Projection_825F2FB8;

typedef struct Overlay_825F2FB8 {
    char pad0[8];
    void *texture;           /* 0x08 */
    void *mask;              /* 0x0c */
    unsigned int alphaRef;   /* 0x10 */
    unsigned int depthWrite; /* 0x14 */
    char pad18[4];
    int quadCount; /* 0x1c */
    char pad20[4];
    void *vertices;     /* 0x24 */
    void *vertexShader; /* 0x28 */
    void *pixelShader;  /* 0x2c */
    float maxDistance;  /* 0x30 */
} Overlay_825F2FB8;

extern Device_825F2FB8 *lbl_8320A898;
extern Projection_825F2FB8 lbl_83296BE0[2];
extern Matrix_825F2FB8 lbl_83296890[2];

extern void fn_828F1160(Matrix_825F2FB8 *dst, const Matrix_825F2FB8 *a, const Matrix_825F2FB8 *b);
extern void fn_826310E0(Device_825F2FB8 *device, int index, const float *values, unsigned int count,
                        unsigned __int64 mask);
extern void fn_82637B30(Device_825F2FB8 *device, int enable);
extern void fn_82631920(Device_825F2FB8 *device, void *shader);
extern void fn_82631578(Device_825F2FB8 *device, void *shader);
extern void fn_82639F78(Device_825F2FB8 *device, int stream, void *buffer, int offset, int stride, int flags);
extern void fn_8263CBB0(Device_825F2FB8 *device, int sampler, void *texture, unsigned __int64 mask);
extern void fn_82640680(Device_825F2FB8 *device, int type, int start, int count);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline unsigned int GetAlphaRef(Device_825F2FB8 *device)
{
    return (unsigned int)(device->alphaRef * 255.0f + 0.5f);
}

static __forceinline void SetAlphaRef(Device_825F2FB8 *device, unsigned int value)
{
    device->alphaRef = (float)value * 0.003921569f;
    SetDirty(&device->dirtyStates, 0x8000000);
}

static __forceinline void SetAlphaTest(Device_825F2FB8 *device, unsigned int enable)
{
    device->alphaFlags.alphaTest = enable;
    SetDirty(&device->dirtyStates, 0x40200);
}

static __forceinline void SetDepthFunc(Device_825F2FB8 *device, unsigned int func)
{
    device->depthFunc.func = func;
    SetDirty(&device->dirtyStates, 0x40);
}

static __forceinline void SetColourWrite(Device_825F2FB8 *device, unsigned int mask)
{
    device->colourWrite = mask;
    device->blendFlags.colourWriteMask = device->colourTarget != 0 ? mask : 0;
    SetDirty(&device->dirtyStates, 0x2000000000);
}

static __forceinline void SetDepthWrite(Device_825F2FB8 *device, unsigned int enable)
{
    device->depthFlags.depthWrite = enable;
    SetDirty(&device->dirtyStates, 0x800);
}

static __forceinline void SetCullMode(Device_825F2FB8 *device, int mode)
{
    device->cullMode = mode;
    SetDirty(&device->dirtyStates, 0x80000);
}

static __forceinline void SetTexture(Device_825F2FB8 *device, int sampler, void *texture)
{
    fn_8263CBB0(device, sampler, texture, 0x8000000000000000ULL >> (sampler + 32));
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

void fn_825F2FB8(Overlay_825F2FB8 *self, float distance, int view)
{
    Matrix_825F2FB8 viewMatrix;
    Matrix_825F2FB8 projection;
    Matrix_825F2FB8 combined;
    float constants[20];
    unsigned int alphaRef;
    unsigned int alphaTest;
    unsigned int blend;
    unsigned int depthFunc;
    unsigned int colourWrite;
    unsigned int depthWrite;

    if (distance > self->maxDistance) {
        return;
    }
    viewMatrix = lbl_83296BE0[view].valid != 0 ? lbl_83296BE0[view].view : lbl_83296890[0];
    projection = lbl_83296BE0[view].valid != 0 ? lbl_83296BE0[view].projection : lbl_83296890[1];
    fn_828F1160(&combined, &viewMatrix, &projection);
    SetRows(constants, combined.m[0][0], combined.m[1][0], combined.m[2][0], combined.m[3][0],
            combined.m[0][1], combined.m[1][1], combined.m[2][1], combined.m[3][1], combined.m[0][2],
            combined.m[1][2], combined.m[2][2], combined.m[3][2], combined.m[0][3], combined.m[1][3],
            combined.m[2][3], combined.m[3][3]);
    constants[16] = 0.0f;
    constants[17] = distance;
    constants[18] = 0.0f;
    constants[19] = 0.0f;
    fn_826310E0(lbl_8320A898, 0xc0, constants, 5, 0xc000);
    blend = lbl_8320A898->blendState.enable;
    depthFunc = lbl_8320A898->depthFunc.func;
    alphaRef = GetAlphaRef(lbl_8320A898);
    alphaTest = lbl_8320A898->alphaFlags.alphaTest;
    colourWrite = lbl_8320A898->colourWrite;
    depthWrite = lbl_8320A898->depthFlags.depthWrite;
    SetAlphaRef(lbl_8320A898, self->alphaRef);
    SetAlphaTest(lbl_8320A898, 1);
    fn_82637B30(lbl_8320A898, 1);
    SetDepthFunc(lbl_8320A898, 0);
    SetColourWrite(lbl_8320A898, 7);
    SetDepthWrite(lbl_8320A898, self->depthWrite);
    SetCullMode(lbl_8320A898, 0);
    fn_82631920(lbl_8320A898, self->vertexShader);
    fn_82631578(lbl_8320A898, self->pixelShader);
    fn_82639F78(lbl_8320A898, 0, self->vertices, 0, 0x38, 1);
    SetTexture(lbl_8320A898, 0, self->texture);
    SetTexture(lbl_8320A898, 1, self->mask);
    fn_82640680(lbl_8320A898, 0xd, 0, self->quadCount * 4);
    SetDepthWrite(lbl_8320A898, depthWrite);
    SetColourWrite(lbl_8320A898, colourWrite);
    SetDepthFunc(lbl_8320A898, depthFunc);
    fn_82637B30(lbl_8320A898, blend);
    SetAlphaTest(lbl_8320A898, alphaTest);
    SetAlphaRef(lbl_8320A898, alphaRef);
}
