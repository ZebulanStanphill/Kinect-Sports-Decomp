#include "xdk/vectorintrinsics.h"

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
    __vector4 temp;

    outgoing = Normalize3(__vsubfp(next, current));
    incoming = Normalize3(__vsubfp(current, previous));
    dot = __vmsum3fp(outgoing, direction);
    if (dot.vector4_f32[0] < lbl_8207F4EC) {
        smoothed = *fn_82A03D08(&temp, path, previous, current, next, direction);
    } else {
        dot = __vmsum3fp(incoming, outgoing);
        if (dot.vector4_f32[0] > 0.9f) {
            smoothed = *fn_82A03D08(&temp, path, previous, current, next, direction);
        } else {
            smoothed = next;
        }
    }
    *out = smoothed;
    return out;
}
