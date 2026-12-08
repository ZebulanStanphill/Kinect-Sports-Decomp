typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
void __stvlx(__vector4 v, void *base, int offset);
void __stvrx(__vector4 v, void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vrfiz(__vector4 v);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Float4_82A10A08 {
    float x, y, z, w;
} Float4_82A10A08;

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v;

    v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline void StoreFloat4(Float4_82A10A08 *dst, __vector4 v)
{
    __stvlx(v, dst, 0);
    __stvrx(v, dst, 16);
}

static __forceinline __vector4 LoadFloat4(const Float4_82A10A08 *src)
{
    __vector4 vl, vr;

    vl = __lvlx(src, 0);
    vr = __lvrx(src, 16);
    return __vor(vl, vr);
}

void fn_82A10A08(__vector4 *v, __vector4 p, __vector4 *out)
{
    __vector4 a, c, z, zero, whole, w, x0, y0, b, r, mask, q;
    Float4_82A10A08 f;

    q = p;
    a = *v;
    z = __vspltw(a, 2);
    zero = __vspltisw(0);
    whole = __vrfiz(z);
    a = __vrlimi(a, __vmulfp(__vsubfp(z, whole), Replicate(10.0f)), 2, 0);
    *v = a;
    w = __vspltw(a, 3);
    c = a;
    StoreFloat4(&f, c);
    y0 = __vspltw(c, 1);
    x0 = __vspltw(c, 0);
    {
        float fx = f.x, fy = f.y, fz = f.z;
        float t = fz * q.vector4_f32[0];
        f.z = fz;
        f.x = fx - t;
        f.y = t + fy;
    }
    b = LoadFloat4(&f);
    r = __vmulfp(__vmulfp(__vsubfp(__vspltw(b, 0), x0), __vsubfp(y0, __vspltw(b, 1))), Replicate(4000.0f));
    r = __vmulfp(__vaddfp(whole, Replicate(1.0f)), r);
    mask = __vcmpeqfp(w, zero);
    *out = __vsel(r, zero, mask);
}
