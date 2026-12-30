typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);
void *memcpy(void *dst, const void *src, unsigned int n);

typedef struct Matrix_82621930 {
    __vector4 r[4];
} Matrix_82621930;

typedef struct Float4x4_82621930 {
    float m[4][4];
} Float4x4_82621930;

typedef union TransformUnion_82621930 {
    Matrix_82621930 v;
    Float4x4_82621930 f;
} TransformUnion_82621930;

typedef struct Renderer_82621930 {
    char pad0[0x80];
    Float4x4_82621930 transform;
} Renderer_82621930;

int fn_82621FB8(const __vector4 *in, int count, __vector4 *out);
void fn_82621E40(__vector4 *in, int count, __vector4 *out);
void fn_826220A0(Renderer_82621930 *self, __vector4 *a, __vector4 *b, __vector4 *c);

static __forceinline __vector4 Transform3(__vector4 v, Matrix_82621930 m)
{
    __vector4 mask;
    __vector4 z;
    __vector4 y;
    __vector4 x;
    __vector4 zero;
    __vector4 r;

    mask = __VMXGetReg(67);
    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    zero = __VMXGetReg(77);
    r = __vmaddfp(z, m.r[2], m.r[3]);
    r = __vmaddfp(y, m.r[1], r);
    r = __vmaddfp(x, m.r[0], r);
    return __vsel(r, zero, mask);
}

void fn_82621930(Renderer_82621930 *self, const __vector4 *corners)
{
    int indices[36] = {
        0, 1, 2, 2, 1, 4, 1, 5, 4, 4, 5, 7, 5, 3, 7, 7, 3, 6,
        3, 0, 6, 6, 0, 2, 2, 4, 6, 6, 4, 7, 1, 0, 5, 5, 0, 3,
    };
    __vector4 points[8];
    __vector4 polygon[5];
    int i;
    int j;
    int n;

    {
        TransformUnion_82621930 m;
        m.f = self->transform;
        for (i = 0; i < 8; i++)
            points[i] = Transform3(corners[i], m.v);
    }
    for (i = 0; i < 12; i++) {
        __vector4 triangle[3];
        triangle[0] = points[indices[i * 3]];
        triangle[1] = points[indices[i * 3 + 1]];
        triangle[2] = points[indices[i * 3 + 2]];
        n = fn_82621FB8(triangle, 3, polygon);
        fn_82621E40(polygon, n, polygon);
        for (j = 0; j < n - 2; j++)
            fn_826220A0(self, &polygon[j + 2], &polygon[j + 1], &polygon[0]);
    }
}
