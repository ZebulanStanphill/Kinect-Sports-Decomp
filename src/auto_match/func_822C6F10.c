#include "xdk/vectorintrinsics.h"

typedef struct Mover_822C6F10 {
    char pad0[0x48];
    float maxSpeed;     /* 0x48 */
    float acceleration; /* 0x4c */
} Mover_822C6F10;

#include <math.h>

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

float fn_822C6F10(const __vector4 *from, __vector4 to, const Mover_822C6F10 *mover)
{
    __vector4 len;
    float acceleration;
    float maxSpeed;
    float rampTime;
    float rampDistance;
    float distance;
    float halfDistance;

    len = Length3(__vsubfp(to, *from));
    acceleration = mover->acceleration;
    maxSpeed = mover->maxSpeed;
    rampTime = maxSpeed / acceleration;
    rampDistance = rampTime * rampTime * acceleration * 0.5f;
    distance = len.vector4_f32[0];
    halfDistance = distance * 0.5f;
    if (halfDistance < rampDistance)
        return sqrtf(halfDistance / (acceleration * 0.5f)) * 2.0f;
    return rampTime * 2.0f + (distance - rampDistance * 2.0f) / maxSpeed;
}
