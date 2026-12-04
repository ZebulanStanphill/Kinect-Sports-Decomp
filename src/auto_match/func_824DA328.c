/* Solves a throw between two points for the given start and end speeds: the constant acceleration along the
   ground distance, the travel time, and the launch velocity (the start speed along the horizontal
   direction, with the vertical speed that covers the height difference under gravity in that time). */
#include "xdk/vectorintrinsics.h"

extern const __vector4 lbl_8329EA20; /* selects y */

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 ReciprocalLength3(__vector4 v)
{
    __vector4 d, h, rsq, rt, rcp;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    return __vmaddfp(rsq, h, rsq);
}

static __forceinline __vector4 Abs(__vector4 v)
{
    __vector4 sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    return __vandc(v, sign);
}

void fn_824DA328(__vector4 from, __vector4 to, float gravity, float startSpeed, float endSpeed,
                 __vector4 *velocity, float *acceleration, float *time)
{
    __vector4 mask;
    __vector4 flat;
    __vector4 small;
    __vector4 direction;
    __vector4 zero;
    __vector4 epsilon;
    __vector4 none;
    float height;
    float distance;
    float vertical;

    mask = lbl_8329EA20;
    zero = __VMXGetReg(77);
    flat = __vsel(__vsubfp(to, from), zero, mask);
    epsilon = __VMXGetReg(64);
    small = __vcmpgtfp(epsilon, Abs(flat));
    distance = Length3(flat).vector4_f32[0];
    direction = __vmulfp(flat, __vmulfp(Replicate(startSpeed), ReciprocalLength3(flat)));
    none = __VMXGetReg(77);
    direction = __vsel(direction, none, small);
    height = to.vector4_f32[1] - from.vector4_f32[1];
    *acceleration = (endSpeed * endSpeed - startSpeed * startSpeed) / (distance * 2.0f);
    *time = (endSpeed - startSpeed) / *acceleration;
    vertical = (height - *time * *time * gravity * 0.5f) / *time;
    *velocity = __vsel(direction, Replicate(vertical), mask);
}
