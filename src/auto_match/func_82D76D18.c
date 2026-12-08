typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);

typedef struct Matrix4_82D76D18 {
    __vector4 col[4];
} Matrix4_82D76D18;

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 a99 = __vpermwi(a, 99);
    __vector4 b135 = __vpermwi(b, 135);
    __vector4 a135 = __vpermwi(a, 135);
    __vector4 b99 = __vpermwi(b, 99);
    return __vsubfp(__vmulfp(a99, b135), __vmulfp(a135, b99));
}

static __forceinline void Swap(float *a, float *b)
{
    float t = *a;
    *a = *b;
    *b = t;
}

static __forceinline void SetZero4(__vector4 *v)
{
    *v = __vxor(*v, *v);
}

void fn_82D76D18(const __vector4 *vertex, const float *weight, Matrix4_82D76D18 *m, __vector4 *normal)
{
    __vector4 e0, e1, e2, n, a, b, c;
    float *f;

    e0 = __vsubfp(vertex[1], vertex[0]);
    e1 = __vsubfp(vertex[2], vertex[1]);
    e2 = __vsubfp(vertex[0], vertex[2]);
    n = __vmulfp(Cross(e1, e2), Replicate(&weight[3]));
    *normal = n;
    a = __vmulfp(e1, Replicate(&weight[0]));
    b = __vmulfp(e2, Replicate(&weight[1]));
    c = __vmulfp(e0, Replicate(&weight[2]));
    m->col[0] = Cross(a, n);
    m->col[1] = Cross(b, n);
    m->col[2] = Cross(c, n);
    f = m->col[0].vector4_f32;
    Swap(&f[4], &f[1]);
    Swap(&f[8], &f[2]);
    Swap(&f[9], &f[6]);
    f[3] = normal->vector4_f32[0];
    f[7] = normal->vector4_f32[1];
    f[11] = normal->vector4_f32[2];
    SetZero4(&m->col[3]);
    f[12] = -(weight[4] * weight[0]);
}
