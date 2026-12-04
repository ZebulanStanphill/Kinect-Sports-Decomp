#include <math.h>
#include "xdk/vectorintrinsics.h"

extern const __vector4 lbl_8329EA20; /* select mask: x, y, z from the first operand */

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 ScaleToLength(__vector4 v, float length)
{
    __vector4 zero, sign, eps, len, d, h, rsq, rt, rcp, abs, near, result;

    zero = __VMXGetReg(77);
    len = __vspltw(__lvlx(&length, 0), 0);
    sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    d = __vmsum3fp(v, v);
    abs = __vandc(v, sign);
    eps = __VMXGetReg(64);
    near = __vcmpgtfp(eps, abs);
    h = __vspltisw(1);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    rsq = __vmulfp(len, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, zero, near);
}

static __forceinline float LengthXZ(__vector4 v)
{
    return sqrtf(v.vector4_f32[0] * v.vector4_f32[0] + v.vector4_f32[2] * v.vector4_f32[2]);
}

/* Launch velocity from start to target, keeping at least the minimum ground speed when asked. */
void fn_8231D080(__vector4 *velocity, __vector4 start, __vector4 target, float time, float gravity,
                 int minimumSpeed)
{
    __vector4 delta;
    __vector4 result;
    __vector4 zero;
    __vector4 mask;
    __vector4 speed;

    delta = __vsubfp(target, start);
    zero = __VMXGetReg(77);
    result = __vmulfp(delta, Replicate(1.0f / time));
    mask = lbl_8329EA20;
    result = __vsel(result, zero, mask);
    if (minimumSpeed != 0) {
        speed = Length3(result);
        if (speed.vector4_f32[0] < 10.0f) {
            result = ScaleToLength(result, 10.0f);
            time = LengthXZ(delta) * 0.1f;
        }
    }
    result.vector4_f32[1] = (delta.vector4_f32[1] - time * time * gravity * 0.5f) / time;
    *velocity = result;
}
