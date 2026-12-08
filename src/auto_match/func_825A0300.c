// Draws a full-screen-style triangle: uploads the transposed scaling matrix (scale lbl_821CEA00, last row
// lbl_821CE9F0) as vertex shader constants 0-3, then writes three vertices (position, texture
// coordinate from the uvMin/uvMax corners) through BeginVertices and closes them (EndVertices).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);

typedef struct Matrix_825A0300 {
    __vector4 r[4];
} Matrix_825A0300;

typedef struct Device_825A0300 {
    char pad0[0x30];
    unsigned int pending;       /* 0x30 */
    char pad34[0x3520];
    unsigned int ringPosition;  /* 0x3554 */
} Device_825A0300;

typedef struct Vertex_825A0300 {
    float x, y;
    float u, v;
} Vertex_825A0300;

extern const __vector4 lbl_821CEA00;   /* scale */
extern const __vector4 lbl_821CE9F0;   /* identity row 3 */
extern float lbl_821916FC;

void fn_826310E0(Device_825A0300 *device, unsigned int start, const Matrix_825A0300 *data, unsigned int count,
                 unsigned __int64 dirtyMask);
void *fn_8263FB88(Device_825A0300 *device, unsigned int primitiveType, unsigned int vertexCount, unsigned int stride);

static __forceinline Matrix_825A0300 Transpose(Matrix_825A0300 m)
{
    Matrix_825A0300 p, mt;

    p.r[0] = __vmrghw(m.r[0], m.r[2]);
    p.r[1] = __vmrghw(m.r[1], m.r[3]);
    p.r[2] = __vmrglw(m.r[0], m.r[2]);
    p.r[3] = __vmrglw(m.r[1], m.r[3]);
    mt.r[0] = __vmrghw(p.r[0], p.r[1]);
    mt.r[1] = __vmrglw(p.r[0], p.r[1]);
    mt.r[2] = __vmrghw(p.r[2], p.r[3]);
    mt.r[3] = __vmrglw(p.r[2], p.r[3]);
    return mt;
}

static __forceinline Matrix_825A0300 ScalingFromVector(__vector4 scale)
{
    Matrix_825A0300 m;
    __vector4 zero = __vspltisw(0);

    m.r[0] = __vrlimi(zero, scale, 0x8, 0);
    m.r[1] = __vrlimi(zero, scale, 0x4, 0);
    m.r[2] = __vrlimi(zero, scale, 0x2, 0);
    m.r[3] = lbl_821CE9F0;
    return m;
}

static __forceinline int BeginVertices(Device_825A0300 *device, unsigned int primitiveType, unsigned int vertexCount,
                                       unsigned int stride, void **data)
{
    void *p = fn_8263FB88(device, primitiveType, vertexCount, stride);
    *data = p;
    return p != 0 ? 0 : 0x8007000E;
}

void fn_825A0300(const float *uvMin, const float *uvMax, Device_825A0300 *device)
{
    Matrix_825A0300 m;
    Vertex_825A0300 *v;

    {
        __vector4 zero = __vspltisw(0);
        const __vector4 scale = {{2.0f, -2.0f, -0.005f, 0.0f}};
        __vector4 r0 = __vrlimi(zero, scale, 0x8, 0);
        __vector4 r2 = __vrlimi(zero, scale, 0x2, 0);
        __vector4 r1 = __vrlimi(zero, scale, 0x4, 0);
        const __vector4 r3 = {{-1.0f, 1.0f, 0.5f, 1.0f}};
        __vector4 p3 = __vmrglw(r1, r3);
        __vector4 p2 = __vmrglw(r0, r2);
        __vector4 p1 = __vmrghw(r1, r3);
        __vector4 p0 = __vmrghw(r0, r2);
    m.r[0] = __vmrghw(p0, p1);
    m.r[2] = __vmrghw(p2, p3);
    m.r[1] = __vmrglw(p0, p1);
    m.r[3] = __vmrglw(p2, p3);
    }
    fn_826310E0(device, 0, &m, 4, 0x8000000000000000ULL);
    if (BeginVertices(device, 4, 3, sizeof(Vertex_825A0300), (void **)&v) >= 0) {
        float two = 2.0f;
        float u0 = uvMin[0];
        float v0 = uvMin[1];
        float u1 = uvMax[0];
        float v1 = uvMax[1];
        v[0].x = 0.0f;
        v[0].y = 0.0f;
        v[0].u = u0;
        v[0].v = v0;
        v[1].x = two;
        v[1].y = 0.0f;
        v[1].u = u1;
        v[1].v = v0;
        v[2].x = 0.0f;
        v[2].y = two;
        v[2].u = u0;
        v[2].v = v1;
        device->pending = device->ringPosition;
    }
}
