/* Solves a throw under gravity from a point towards another one: the launch speed that reaches the ground
   distance, the launch velocity along the horizontal direction, and the earliest positive time at which the
   resulting motion covers the distance (zero when there is none). */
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

void fn_824DA078(__vector4 from, __vector4 to, float gravity, __vector4 *velocity, float *time)
{
    __vector4 mask;
    __vector4 flat;
    __vector4 small;
    __vector4 direction;
    __vector4 zeroFrom;
    __vector4 zeroTo;
    __vector4 epsilon;
    __vector4 none;
    float scaled;
    float speed;
    float discriminant;
    float root;
    float inverse;
    float early;
    float late;

    mask = lbl_8329EA20;
    zeroFrom = __VMXGetReg(77);
    zeroTo = __VMXGetReg(77);
    flat = __vsubfp(__vsel(to, zeroTo, mask), __vsel(from, zeroFrom, mask));
    epsilon = __VMXGetReg(64);
    small = __vcmpgtfp(epsilon, Abs(flat));
    scaled = Length3(flat).vector4_f32[0] * gravity;
    speed = sqrtf(scaled * -2.0f);
    direction = __vmulfp(flat, __vmulfp(Replicate(speed), ReciprocalLength3(flat)));
    none = __VMXGetReg(77);
    *velocity = __vsel(direction, none, small);
    discriminant = speed * speed + scaled * 2.0f;
    if (discriminant > -1e-05f) {
        root = sqrtf(discriminant >= 0.0f ? discriminant : 0.0f);
        inverse = 1.0f / gravity;
        early = (root - speed) * inverse;
        late = (-speed - root) * inverse;
        if (early >= late) {
            early = late;
        }
        if (early > 0.0f) {
            *time = early;
            return;
        }
    }
    *time = 0.0f;
}
