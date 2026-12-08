typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vupkd3d(__vector4 v, int type);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);

static __forceinline __vector4 Reciprocal(__vector4 v)
{
    __vector4 one, est, refined, e, nan;

    one = __vspltw(__vupkd3d(__vspltisw(0), 1), 3);
    est = __vrefp(v);
    e = __vnmsubfp(v, est, one);
    refined = __vmaddfp(est, e, est);
    e = __vnmsubfp(v, refined, one);
    nan = __vcmpeqfp(refined, refined);
    refined = __vmaddfp(refined, e, refined);
    return __vsel(est, refined, nan);
}

/* Closest point to p on the segment a-b. */
__vector4 fn_8306B1C0(__vector4 p, __vector4 a, __vector4 b)
{
    __vector4 ab, ap, zero, one, t;

    ab = __vsubfp(b, a);
    zero = __vspltisw(0);
    ap = __vsubfp(p, a);
    one = __vupkd3d(zero, 0);
    t = __vmulfp(__vmsum3fp(ap, ab), Reciprocal(__vmsum3fp(ab, ab)));
    t = __vmaxfp(zero, t);
    t = __vminfp(one, t);
    return __vmaddfp(ab, t, a);
}
