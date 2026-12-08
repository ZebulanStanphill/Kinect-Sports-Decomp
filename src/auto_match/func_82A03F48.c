typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Path_82A03F48 Path_82A03F48;

extern float lbl_8207F4EC;
extern __vector4 *fn_82A03D08(__vector4 *out, Path_82A03F48 *path, __vector4 previous, __vector4 current,
                              __vector4 next, __vector4 direction);

static __forceinline __vector4 Normalize3(__vector4 v)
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
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

__vector4 *fn_82A03F48(__vector4 *out, Path_82A03F48 *path, __vector4 previous, __vector4 current,
                       __vector4 next, __vector4 direction)
{
    __vector4 outgoing;
    __vector4 incoming;
    __vector4 dot;
    __vector4 smoothed;

    outgoing = Normalize3(__vsubfp(next, current));
    incoming = Normalize3(__vsubfp(current, previous));
    dot = __vmsum3fp(outgoing, direction);
    if (dot.vector4_f32[0] < lbl_8207F4EC) {
        *out = *fn_82A03D08(&smoothed, path, previous, current, next, direction);
        return out;
    }
    dot = __vmsum3fp(incoming, outgoing);
    if (dot.vector4_f32[0] > 0.9f) {
        *out = *fn_82A03D08(&smoothed, path, previous, current, next, direction);
        return out;
    }
    *out = next;
    return out;
}
