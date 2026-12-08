// Angle of the rotation between two quaternions: q = f(a, b) is stored, rel = inverse(q) * a,
// angle from rel, negated when the rotation axis points away from b.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpgefp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vupkd3d(__vector4 v, int type);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vmrghw(__vector4 a, __vector4 b);

__vector4 fn_83076BE0(__vector4 a, __vector4 b);
float fn_83076238(__vector4 q);
float fn_8306ED98(__vector4 a, __vector4 b);

static __forceinline __vector4 Conjugate(__vector4 q)
{
    __vector4 sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    sign = __vxor(q, sign);
    return __vrlimi(sign, q, 1, 0);
}

static __forceinline __vector4 Reciprocal(__vector4 v)
{
    __vector4 one, rcp, scale, result, refine;

    one = __vupkd3d(__vspltisw(0), 1);
    one = __vspltw(one, 3);
    rcp = __vrefp(v);
    scale = __vnmsubfp(v, rcp, one);
    result = __vmaddfp(rcp, scale, rcp);
    scale = __vnmsubfp(v, result, one);
    refine = __vcmpeqfp(result, result);
    result = __vmaddfp(result, scale, result);
    return __vsel(rcp, result, refine);
}

static __forceinline __vector4 Inverse(__vector4 q)
{
    __vector4 zero, l, conj, eps, control, rcp, result;

    zero = __vspltisw(0);
    l = __vmsum4fp(q, q);
    conj = Conjugate(q);
    eps = __vslw(__vspltisw(13), __vspltisw(-6));
    control = __vcmpgefp(eps, l);
    rcp = Reciprocal(l);
    result = __vmulfp(conj, rcp);
    return __vsel(result, zero, control);
}

static __forceinline __vector4 Multiply(__vector4 q1, __vector4 q2)
{
    __vector4 signMask, q2wzyx, q2zwxy, q2yxwz, negated, nx, ny, nz, nw, x, y, z, w;

    signMask = __vspltisw(-1);
    signMask = __vslw(signMask, signMask);
    q2zwxy = __vpermwi(q2, 177);
    q2yxwz = __vpermwi(q2, 78);
    q2wzyx = __vpermwi(q2, 228);
    negated = __vxor(q1, signMask);
    nx = __vrlimi(negated, q1, 0xb, 0);
    nw = __vrlimi(negated, q1, 0x1, 0);
    ny = __vrlimi(negated, q1, 0xd, 0);
    nz = __vrlimi(negated, q1, 0x7, 0);
    x = __vmsum4fp(nx, q2wzyx);
    w = __vmsum4fp(nw, q2);
    y = __vmsum4fp(ny, q2zwxy);
    z = __vmsum4fp(nz, q2yxwz);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

float fn_83076D10(__vector4 a, const __vector4 *b, __vector4 *out)
{
    __vector4 q, inv, rel;
    float angle;

    q = fn_83076BE0(a, *b);
    *out = q;
    inv = Inverse(q);
    rel = Multiply(a, inv);
    angle = fn_83076238(rel);
    if (fn_8306ED98(rel, *b) * rel.vector4_f32[3] < 0.0f) {
        angle = -angle;
    }
    return angle;
}
