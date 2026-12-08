// Draws a full-screen-style triangle (the six-float vertex variant of func_825A0300): uploads the
// transposed scaling matrix (scale lbl_821CEA00, last row lbl_821CE9F0) as vertex shader constants 0-3,
// sets the global device state at 0x2ed8 (dirty bit 0x80000) and the pixel shader lbl_8327F8B0[5], then
// writes three vertices (position, texture coordinate from the uvMin/uvMax corners, position again).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);

typedef struct Matrix_825A0430 {
    __vector4 r[4];
} Matrix_825A0430;

typedef struct Device_825A0430 {
    char pad0[0x10];
    unsigned __int64 dirty;     /* 0x10 */
    char pad18[0x18];
    unsigned int pending;       /* 0x30 */
    char pad34[0x2ea4];
    unsigned int state2ed8;     /* 0x2ed8 */
    char pad2edc[0x678];
    unsigned int ringPosition;  /* 0x3554 */
} Device_825A0430;

typedef struct Vertex_825A0430 {
    float x, y;
    float u, v;
    float x2, y2;
} Vertex_825A0430;

extern Device_825A0430 *lbl_8320A898;
extern unsigned int lbl_831C1CE8[];
extern unsigned int lbl_8327F8B0[];

void fn_826310E0(Device_825A0430 *device, unsigned int start, const Matrix_825A0430 *data, unsigned int count,
                 unsigned __int64 dirtyMask);
void fn_82631920(Device_825A0430 *device, unsigned int shader);
void *fn_8263FB88(Device_825A0430 *device, unsigned int primitiveType, unsigned int vertexCount, unsigned int stride);

static __forceinline int BeginVertices(Device_825A0430 *device, unsigned int primitiveType, unsigned int vertexCount,
                                       unsigned int stride, void **data)
{
    void *p = fn_8263FB88(device, primitiveType, vertexCount, stride);
    *data = p;
    return p != 0 ? 0 : 0x8007000E;
}

void fn_825A0430(const float *uvMin, const float *uvMax, Device_825A0430 *device)
{
    Matrix_825A0430 m;
    Vertex_825A0430 *v;
    Device_825A0430 *d;

    {
        __vector4 zero = __vspltisw(0);
        const __vector4 scale = {{2.0f, -2.0f, -0.005f, 0.0f}};
        __vector4 r0 = __vrlimi(zero, scale, 0x8, 0);
        __vector4 r1 = __vrlimi(zero, scale, 0x4, 0);
        __vector4 r2 = __vrlimi(zero, scale, 0x2, 0);
        const __vector4 r3 = {{-1.0f, 1.0f, 0.5f, 1.0f}};
        __vector4 p0 = __vmrghw(r0, r2);
        __vector4 p2 = __vmrglw(r0, r2);
        __vector4 p1 = __vmrghw(r1, r3);
        __vector4 p3 = __vmrglw(r1, r3);
        m.r[0] = __vmrghw(p0, p1);
        m.r[2] = __vmrghw(p2, p3);
        m.r[1] = __vmrglw(p0, p1);
        m.r[3] = __vmrglw(p2, p3);
    }
    fn_826310E0(device, 0, &m, 4, 0x8000000000000000ULL);
    d = lbl_8320A898;
    d->state2ed8 = lbl_831C1CE8[0x54 / 4];
    d->dirty |= 0x80000;
    fn_82631920(lbl_8320A898, lbl_8327F8B0[5]);
    if (BeginVertices(device, 4, 3, sizeof(Vertex_825A0430), (void **)&v) >= 0) {
        float u0 = uvMin[0];
        float two;
        float v0, u1, v1;
        v[0].u = u0;
        v0 = uvMin[1];
        u1 = uvMax[0];
        v1 = uvMax[1];
        two = 2.0f;
        v[0].x = 0.0f;
        v[0].y = 0.0f;
        v[0].v = v0;
        v[0].x2 = 0.0f;
        v[0].y2 = 0.0f;
        v[1].x = two;
        v[1].y = 0.0f;
        v[1].u = u1;
        v[1].v = v0;
        v[1].x2 = two;
        v[1].y2 = 0.0f;
        v[2].x = 0.0f;
        v[2].y = two;
        v[2].u = u0;
        v[2].v = v1;
        v[2].x2 = 0.0f;
        v[2].y2 = two;
        device->pending = device->ringPosition;
    }
}
