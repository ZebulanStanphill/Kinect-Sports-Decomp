/* Solves a lob between two points over the given apex height: the time to rise to the apex and fall to the
   target under gravity, and the launch velocity (the vertical speed that reaches the apex, with the
   horizontal speed that covers the ground distance in that time against the given deceleration). */
#include <math.h>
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

static __forceinline float SpeedForHeight(float height, float gravity)
{
    return sqrtf(fabsf(gravity) * height * 2.0f);
}

static __forceinline float TimeForSpeed(float speed, float gravity)
{
    return speed / fabsf(gravity);
}

void fn_824DA1C8(__vector4 from, __vector4 to, float gravity, float drag, float apex, __vector4 *velocity,
                 float *time)
{
    __vector4 mask;
    __vector4 flat;
    __vector4 small;
    __vector4 rise;
    __vector4 zeroFrom;
    __vector4 zeroTo;
    __vector4 epsilon;
    __vector4 none;
    float top;
    float climb;
    float distance;
    float up;
    float down;
    float duration;
    float forward;

    mask = lbl_8329EA20;
    zeroFrom = __VMXGetReg(77);
    zeroTo = __VMXGetReg(77);
    flat = __vsubfp(__vsel(to, zeroTo, mask), __vsel(from, zeroFrom, mask));
    distance = Length3(flat).vector4_f32[0];
    top = apex > from.vector4_f32[1] ? apex : from.vector4_f32[1];
    climb = top - from.vector4_f32[1];
    climb = climb > 0.0f ? climb : 0.0f;
    up = SpeedForHeight(climb, gravity);
    down = SpeedForHeight(top - to.vector4_f32[1], gravity);
    rise = Replicate(up);
    duration = TimeForSpeed(down, gravity) + TimeForSpeed(up, gravity);
    *time = duration;
    forward = -(duration * drag * 0.5f - distance / duration);
    epsilon = __VMXGetReg(64);
    small = __vcmpgtfp(epsilon, Abs(flat));
    none = __VMXGetReg(77);
    *velocity =
        __vsel(__vsel(__vmulfp(flat, __vmulfp(Replicate(forward), ReciprocalLength3(flat))), none, small),
               rise, mask);
}
