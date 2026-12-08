typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);

typedef struct Matrix_82623930 {
    __vector4 r[4];
} Matrix_82623930;

typedef struct Matrices_82623930 {
    Matrix_82623930 view;       /* 0x00 */
    Matrix_82623930 projection; /* 0x40 */
} Matrices_82623930;

typedef struct Camera_82623930 {
    Matrix_82623930 projection; /* 0x00 */
    char pad40[0xa0 - 0x40];
    int active; /* 0xa0 */
    char padA4[0xb0 - 0xa4];
} Camera_82623930;

typedef struct DepthControl_82623930 {
    unsigned int pad0 : 16;
    unsigned int backFunc : 3;  /* bits 13-15 */
    unsigned int frontFunc : 3; /* bits 10-12 */
    unsigned int pad1 : 10;
} DepthControl_82623930;

typedef struct ModeControl_82623930 {
    unsigned int pad0 : 7;
    unsigned int mode : 2; /* bits 23-24 */
    unsigned int pad1 : 23;
} ModeControl_82623930;

typedef struct Device_82623930 {
    char pad0[0x10];
    unsigned __int64 dirty;  /* 0x10 */
    unsigned __int64 dirty2; /* 0x18 */
    char pad20[0x480 - 0x20];
    DepthControl_82623930 depthControl; /* 0x480 */
    char pad484[0x48c - 0x484];
    ModeControl_82623930 modeControl; /* 0x48c */
    char pad490[0x2904 - 0x490];
    float alphaRef; /* 0x2904 */
    char pad2908[0x293c - 0x2908];
    unsigned int blend; /* 0x293c */
    char pad2940[0x2948 - 0x2940];
    unsigned int stencil; /* 0x2948 */
    char pad294c[0x2ed8 - 0x294c];
    int tessellation; /* 0x2ed8 */
} Device_82623930;

typedef struct Settings_82623930 {
    char pad0[0x24];
    int tessellation; /* 0x24 */
} Settings_82623930;

extern Device_82623930 *lbl_8320A898;
extern void *lbl_8327F8B0[0x23];
extern void *lbl_8327F940[0x59];
extern Settings_82623930 lbl_831C1CE8;
extern Camera_82623930 lbl_83296BE0[2];
extern Matrices_82623930 lbl_83296890;

extern void fn_82544918(int enable, Device_82623930 *device);
extern void fn_82637B30(Device_82623930 *device, int enable);
extern void fn_82637BC0(Device_82623930 *device, unsigned int value);
extern void fn_82637C50(Device_82623930 *device, unsigned int value);
extern void fn_82637CE0(Device_82623930 *device, unsigned int value);
extern void fn_82639380(Device_82623930 *device, unsigned int sampler, unsigned int value);
extern void fn_82639528(Device_82623930 *device, int value);
extern void fn_82631920(Device_82623930 *device, void *shader);
extern void fn_82631578(Device_82623930 *device, void *shader);
extern void fn_826310E0(Device_82623930 *device, unsigned int start, const Matrix_82623930 *src,
                        unsigned int count, unsigned __int64 mask);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetBits(unsigned int *p, unsigned int m)
{
    *p |= m;
}

static __forceinline void ClearBits(unsigned int *p, unsigned int m)
{
    *p &= ~m;
}

static __forceinline Matrix_82623930 Transpose(const Matrix_82623930 *m)
{
    Matrix_82623930 p;
    Matrix_82623930 t;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    t.r[0] = __vmrghw(p.r[0], p.r[1]);
    t.r[1] = __vmrglw(p.r[0], p.r[1]);
    t.r[2] = __vmrghw(p.r[2], p.r[3]);
    t.r[3] = __vmrglw(p.r[2], p.r[3]);
    return t;
}

static __forceinline void SetStencilDefault(Device_82623930 *device)
{
    ClearBits(&device->stencil, 7);
    SetDirty(&device->dirty, 0x40);
}

static __forceinline void SetBlendFlag(Device_82623930 *device)
{
    SetBits(&device->blend, 8);
    SetDirty(&device->dirty, 0x40200);
}

static __forceinline void SetAlphaRef(Device_82623930 *device, float value)
{
    device->alphaRef = value;
    SetDirty(&device->dirty, 0x8000000);
}

static __forceinline void SetFrontFunc(Device_82623930 *device, unsigned int value)
{
    device->depthControl.frontFunc = value;
    SetDirty(&device->dirty2, 0x80000000);
}

static __forceinline void SetBackFunc(Device_82623930 *device, unsigned int value)
{
    device->depthControl.backFunc = value;
    SetDirty(&device->dirty2, 0x80000000);
}

static __forceinline void SetMode(Device_82623930 *device, unsigned int value)
{
    device->modeControl.mode = value;
    SetDirty(&device->dirty2, 0x80000000);
}

static __forceinline void SetTessellation(Device_82623930 *device, int value)
{
    device->tessellation = value;
    SetDirty(&device->dirty, 0x80000);
}

static __forceinline void TransposeTo(Matrix_82623930 *t, const Matrix_82623930 *m)
{
    __vector4 p0 = __vmrghw(m->r[0], m->r[2]);
    __vector4 p1 = __vmrghw(m->r[1], m->r[3]);
    __vector4 p2 = __vmrglw(m->r[0], m->r[2]);
    __vector4 p3 = __vmrglw(m->r[1], m->r[3]);

    t->r[0] = __vmrghw(p0, p1);
    t->r[1] = __vmrglw(p0, p1);
    t->r[2] = __vmrghw(p2, p3);
    t->r[3] = __vmrglw(p2, p3);
}

void fn_82623930(int camera)
{
    const Matrix_82623930 *projection;
    Matrix_82623930 transposed;

    fn_82544918(1, lbl_8320A898);
    SetStencilDefault(lbl_8320A898);
    fn_82637B30(lbl_8320A898, 1);
    SetBlendFlag(lbl_8320A898);
    fn_82637BC0(lbl_8320A898, 0);
    fn_82637C50(lbl_8320A898, 6);
    fn_82637CE0(lbl_8320A898, 7);
    SetAlphaRef(lbl_8320A898, 0.003921569f);
    SetFrontFunc(lbl_8320A898, 2);
    SetBackFunc(lbl_8320A898, 2);
    fn_82639380(lbl_8320A898, 0, 1);
    fn_82639528(lbl_8320A898, 0);
    SetMode(lbl_8320A898, 1);
    fn_82631920(lbl_8320A898, lbl_8327F8B0[1]);
    SetTessellation(lbl_8320A898, lbl_831C1CE8.tessellation);
    fn_82631578(lbl_8320A898, lbl_8327F940[7]);
    if (lbl_83296BE0[camera].active != 0)
        projection = &lbl_83296BE0[camera].projection;
    else
        projection = &lbl_83296890.projection;
    TransposeTo(&transposed, projection);
    fn_826310E0(lbl_8320A898, 4, &transposed, 4, 0x4000000000000000ULL);
}
