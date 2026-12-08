// Closest points between segments p0-p1 and q0-q1 (Ericson-style clamped parameters, with the
// reciprocals of XMVectorReciprocal), written to pointOnP and pointOnQ.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vupkd3d(__vector4 v, int type);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vandc(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);

static __forceinline __vector4 Reciprocal(__vector4 v)
{
    __vector4 one, r0, r1, r2, scale, mask;

    one = __vspltw(__vupkd3d(__vspltisw(0), 1), 3);
    r0 = __vrefp(v);
    scale = __vnmsubfp(v, r0, one);
    r1 = __vmaddfp(r0, scale, r0);
    scale = __vnmsubfp(v, r1, one);
    r2 = __vmaddfp(r1, scale, r1);
    mask = __vcmpeqfp(r1, r1);
    return __vsel(r0, r2, mask);
}

static __forceinline __vector4 Negate(__vector4 v)
{
    __vector4 sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    return __vxor(v, sign);
}

static __forceinline __vector4 Abs(__vector4 v)
{
    __vector4 sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    return __vandc(v, sign);
}

void fn_8306B218(__vector4 *pointOnP, __vector4 *pointOnQ, __vector4 p0, __vector4 p1, __vector4 q0,
                 __vector4 q1)
{
    __vector4 zero, one, d1, d2, r, a, e, b, c, denom, invA, invE, invDenom;
    __vector4 s, t, sLow, sHigh, tooLow, tooHigh;

    d1 = __vsubfp(p1, p0);
    zero = __vspltisw(0);
    d2 = __vsubfp(q1, q0);
    r = __vsubfp(p0, q0);
    one = __vupkd3d(zero, 0);
    a = __vmsum3fp(d1, d1);
    e = __vmsum3fp(d2, d2);
    b = __vmsum3fp(d1, d2);
    c = __vmsum3fp(d1, r);
    denom = __vsubfp(__vmulfp(a, e), __vmulfp(b, b));
    invA = Reciprocal(a);
    invE = Reciprocal(e);
    invDenom = Reciprocal(denom);
    s = __vmulfp(__vsubfp(__vmulfp(b, c), __vmulfp(c, e)), invDenom);
    s = __vminfp(one, __vmaxfp(zero, s));
    s = __vsel(zero, s, __vcmpgtfp(Abs(denom), zero));
    t = __vmulfp(__vmaddfp(b, s, c), invE);
    sLow = __vminfp(zero, __vmaxfp(zero, __vmulfp(Negate(c), invA)));
    sHigh = __vminfp(zero, __vmaxfp(zero, __vmulfp(__vaddfp(b, Negate(c)), invA)));
    tooLow = __vcmpgtfp(zero, t);
    tooHigh = __vcmpgtfp(t, zero);
    s = __vsel(__vsel(s, sLow, tooLow), sHigh, tooHigh);
    t = __vminfp(zero, __vmaxfp(zero, t));
    *pointOnP = __vmaddfp(d1, s, p0);
    *pointOnQ = __vmaddfp(d2, t, q0);
}
