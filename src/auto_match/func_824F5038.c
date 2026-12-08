typedef struct StencilBits_824F5038 {
    unsigned int enabled : 1; /* bit 31 */
    unsigned int twoSided : 1; /* bit 30 */
    unsigned int rest : 30;
} StencilBits_824F5038;

typedef struct StencilOps_824F5038 {
    unsigned int pad29 : 3;
    unsigned int backD : 5; /* bits 24-28 */
    unsigned int backC : 3;
    unsigned int backB : 5; /* bits 16-20 */
    unsigned int pad13 : 3;
    unsigned int back : 5; /* bits 8-12 */
    unsigned int mid : 3;
    unsigned int front : 5; /* bits 0-4 */
} StencilOps_824F5038;

typedef struct Device_824F5038 {
    unsigned __int64 dirtyConstants; /* 0x0000 */
    char pad8[8];
    unsigned __int64 dirtyHigh; /* 0x0010 */
    char pad18[0x13d8];
    float constants[4]; /* 0x13f0 */
    char pad1400[0x14dc];
    unsigned int renderBits : 28; /* 0x28dc */
    unsigned int modeBits : 4;
    char pad28e0[0x618];
    StencilOps_824F5038 ops;      /* 0x2ef8 */
    StencilBits_824F5038 stencil; /* 0x2efc */
    char pad2f00[4];
    unsigned int mode; /* 0x2f04 */
    char pad2f08[0x240];
    void *shader; /* 0x3148 */
} Device_824F5038;

typedef struct Fade_824F5038 {
    char pad0[0x54];
    float amount;
} Fade_824F5038;

typedef struct Overlay_824F5038 {
    char pad0[4];
    Fade_824F5038 *fade;
    unsigned int indices;
    unsigned int vertices;
    unsigned int altIndices;
    unsigned int altVertices;
    unsigned int pixelShader;
    unsigned int vertexShader;
    unsigned char useAlt;
} Overlay_824F5038;

extern Device_824F5038 *lbl_8320A898;
extern const float lbl_8218E8E8;

extern void fn_82639F78(Device_824F5038 *device, int type, unsigned int shader, int a, int b, int c);
extern void fn_8263A120(Device_824F5038 *device, unsigned int shader);
extern void fn_8263CBB0(Device_824F5038 *device, int stream, unsigned int buffer, unsigned __int64 flags);
extern void fn_82637B30(Device_824F5038 *device, unsigned int enable);
extern void fn_82637EC0(Device_824F5038 *device, unsigned int enable);
extern void fn_82637C50(Device_824F5038 *device, unsigned int op);
extern void fn_82637CE0(Device_824F5038 *device, unsigned int op);
extern void fn_82637DE0(Device_824F5038 *device, unsigned int op);
extern void fn_82637E50(Device_824F5038 *device, unsigned int op);
extern void fn_82640F10(Device_824F5038 *device, int type, int start, int base, int count);

static __forceinline void MarkDirty_824F5038(unsigned __int64 *flags, unsigned __int64 bit)
{
    *flags |= bit;
}

static __forceinline void SetMode_824F5038(Device_824F5038 *device, unsigned int mode)
{
    device->mode = mode;
    device->modeBits = device->shader ? mode : 0;
    MarkDirty_824F5038(&device->dirtyHigh, 1ULL << 37);
}

static __forceinline void SetConstant_824F5038(Device_824F5038 *device, float x, float y, float z, float w)
{
    device->constants[0] = x;
    device->constants[1] = y;
    device->constants[2] = z;
    device->constants[3] = w;
    MarkDirty_824F5038(&device->dirtyConstants, 0x4000);
}

void fn_824F5038(Overlay_824F5038 *self)
{
    Device_824F5038 *device;
    unsigned int front;
    unsigned int enabled;
    unsigned int mode;
    unsigned int twoSided;
    unsigned int back;
    unsigned int backB;
    unsigned int backD;

    fn_82639F78(lbl_8320A898, 0, self->vertexShader, 0, 0, 1);
    fn_8263A120(lbl_8320A898, self->pixelShader);
    if (self->useAlt) {
        fn_8263CBB0(lbl_8320A898, 0, self->altIndices, 0x80000000);
        fn_8263CBB0(lbl_8320A898, 2, self->altVertices, 0x20000000);
    } else {
        fn_8263CBB0(lbl_8320A898, 0, self->indices, 0x80000000);
        fn_8263CBB0(lbl_8320A898, 2, self->vertices, 0x20000000);
    }

    SetConstant_824F5038(lbl_8320A898, self->fade->amount * lbl_8218E8E8, 0.0f, 0.0f, 0.0f);

    device = lbl_8320A898;
    enabled = device->stencil.enabled;
    twoSided = device->stencil.twoSided;
    front = device->ops.front;
    back = device->ops.back;
    backB = device->ops.backB;
    backD = device->ops.backD;
    mode = device->mode;
    fn_82637B30(lbl_8320A898, 1);
    fn_82637EC0(lbl_8320A898, 1);
    fn_82637C50(lbl_8320A898, 1);
    fn_82637CE0(lbl_8320A898, 0);
    fn_82637DE0(lbl_8320A898, 0);
    fn_82637E50(lbl_8320A898, 0);
    SetMode_824F5038(lbl_8320A898, 0xf);
    fn_82640F10(lbl_8320A898, 0x11, 0, 0, 0x1c2);
    fn_82637B30(lbl_8320A898, enabled);
    fn_82637EC0(lbl_8320A898, twoSided);
    fn_82637C50(lbl_8320A898, front);
    fn_82637CE0(lbl_8320A898, back);
    fn_82637DE0(lbl_8320A898, backB);
    fn_82637E50(lbl_8320A898, backD);
    SetMode_824F5038(lbl_8320A898, mode);
}
