#include "xdk/vectorintrinsics.h"

extern __vector4 lbl_820D2700;

static __forceinline __vector4 Reciprocal(__vector4 v, __vector4 one)
{
    __vector4 rcp, e, r, mask;

    rcp = __vrefp(v);
    e = __vnmsubfp(v, rcp, one);
    r = __vmaddfp(rcp, e, rcp);
    e = __vnmsubfp(v, r, one);
    mask = __vcmpeqfp(r, r);
    r = __vmaddfp(r, e, r);
    return __vsel(rcp, r, mask);
}

void fn_82A96270(__vector4 *colors)
{
    __vector4 zero, upper, one, v, w, scaled, clamped, result;
    int i;

    zero = __vspltisw(0);
    upper = __vupkd3d(zero, 1);
    one = __vspltw(upper, 3);
    upper = __vupkd3d(zero, 0);
    for (i = 0; i < 16; i++) {
        v = colors[i];
        w = __vspltw(v, 3);
        scaled = __vmulfp(v, Reciprocal(w, one));
        clamped = __vminfp(scaled, upper);
        result = __vsel(clamped, zero, __vcmpeqfp(w, zero));
        colors[i] = __vperm(v, result, lbl_820D2700);
    }
}
