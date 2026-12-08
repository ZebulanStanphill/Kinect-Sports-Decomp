// Scales a vector to the given length (XMVector3ClampLength-like): returns it unchanged when its
// 3D length is below the epsilon lbl_82196080, else v * (length / |v|).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

extern const float lbl_82196080;

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Replicate(float f)
{
    __vector4 v;

    v.vector4_f32[3] = f;
    v.vector4_f32[2] = f;
    v.vector4_f32[1] = f;
    v.vector4_f32[0] = f;
    return v;
}

__vector4 fn_8306EF40(__vector4 v, float length)
{
    __vector4 l = Length3(v);
    float current = l.vector4_f32[0];

    if (lbl_82196080 > current)
        return v;
    return __vmulfp(v, Replicate(length / current));
}
