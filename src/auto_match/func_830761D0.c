// XMQuaternionInverse shape: conjugate(q) * reciprocal(lengthsq4(q)), zero when lengthsq <= FLT_EPSILON.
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

__vector4 fn_830761D0(__vector4 q)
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
