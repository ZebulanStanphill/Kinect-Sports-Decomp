// Moves a vector towards a target: when its x is at most 0.01 it is set to the target, else
// v = target + (v - target) * (rate / divisor) (XMVectorReciprocal of the divisor).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vupkd3d(__vector4 v, int type);
__vector4 __vrefp(__vector4 v);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

static __forceinline __vector4 Reciprocal(__vector4 v)
{
    __vector4 reciprocal, scale, refine, refine2, mask;

    reciprocal = __vrefp(v);
    scale = __vupkd3d(__vspltisw(0), 1);
    scale = __vspltw(scale, 3);
    refine = __vnmsubfp(v, reciprocal, scale);
    refine = __vmaddfp(reciprocal, refine, reciprocal);
    mask = __vcmpeqfp(refine, refine);
    refine2 = __vnmsubfp(v, refine, scale);
    refine2 = __vmaddfp(refine, refine2, refine);
    return __vsel(reciprocal, refine2, mask);
}

void fn_82F5C220(__vector4 *v, __vector4 target, __vector4 rate, __vector4 divisor)
{
    __vector4 cur = *v;

    if (cur.vector4_f32[0] <= 0.01f) {
        *v = target;
    } else {
        *v = __vmaddfp(__vmulfp(rate, Reciprocal(divisor)), __vsubfp(cur, target), target);
    }
}
