// 6x6 block matrix times a 6-vector (two 3-vectors): out[0] = m[1] * in[1] + m[0] * in[0],
// out[1] = m[3] * in[1] + m[2] * in[0], each block a rotation-style 3x3 (three columns).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Matrix3_830B50C8 {
    __vector4 col[3];
} Matrix3_830B50C8;

static __forceinline void SetRotatedDir(__vector4 *self, const Matrix3_830B50C8 *r, const __vector4 *b)
{
    __vector4 b0 = __vspltw(*b, 0);
    __vector4 r0 = __vmulfp(r->col[0], b0);
    __vector4 b1 = __vspltw(*b, 1);
    __vector4 b2 = __vspltw(*b, 2);
    __vector4 r1 = __vmaddfp(r->col[1], b1, r0);
    *self = __vmaddfp(r->col[2], b2, r1);
}

static __forceinline void Add4(__vector4 *self, const __vector4 *a)
{
    *self = __vaddfp(*self, *a);
}

void fn_830B50C8(__vector4 *out, const Matrix3_830B50C8 *m, const __vector4 *in)
{
    __vector4 a, b, a2, b2;

    SetRotatedDir(&a, &m[1], &in[1]);
    SetRotatedDir(&b, &m[0], &in[0]);
    out[0] = a;
    SetRotatedDir(&a2, &m[3], &in[1]);
    SetRotatedDir(&b2, &m[2], &in[0]);
    Add4(&out[0], &b);
    out[1] = a2;
    Add4(&out[1], &b2);
}
