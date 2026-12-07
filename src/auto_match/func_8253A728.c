#include <math.h>
#include "xdk/vectorintrinsics.h"

#pragma intrinsic(sqrtf)

typedef union FloatBits_8253A728 {
    float value;
    unsigned int bits;
} FloatBits_8253A728;

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline float Dot3(__vector4 a, __vector4 b)
{
    __vector4 d = __vmsum3fp(a, b);

    return d.vector4_f32[0];
}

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

int fn_8253A728(const __vector4 *startA, const __vector4 *endA, float radiusA, const __vector4 *startB,
                const __vector4 *endB, float radiusB, float *time, __vector4 *normal)
{
    __vector4 delta;
    __vector4 motion;
    __vector4 closest;
    FloatBits_8253A728 a;
    FloatBits_8253A728 length;
    float radius;
    float radiusSq;
    float c;
    float b;
    float discriminant;
    float t;

    radius = radiusA + radiusB;
    delta = __vsubfp(*startB, *startA);
    radiusSq = radius * radius;
    c = Dot3(delta, delta) - radiusSq;
    if (c <= 0.0f) {
        *time = 0.0f;
        *normal = Normalize3(delta);
        return 1;
    }
    motion = __vsubfp(__vsubfp(*endB, *endA), delta);
    a.value = Dot3(motion, motion);
    if (a.bits != 0) {
        b = Dot3(delta, motion);
        discriminant = b * b - a.value * c;
        if (discriminant >= 0.0f) {
            t = (-b - sqrtf(discriminant)) / a.value;
            t = t >= 0.0f ? t : 0.0f;
            t = t - 1.0f >= 0.0f ? 1.0f : t;
            closest = __vmaddfp(motion, Replicate(t), delta);
            if (Dot3(closest, closest) <= radiusSq + 0.01f) {
                length.value = Length3(closest).vector4_f32[0];
                if (length.bits == 0) {
                    *normal = __VMXGetReg(73);
                } else {
                    *normal = __vmulfp(closest, Replicate(-1.0f / length.value));
                }
                *time = t;
                return 1;
            }
        }
    }
    return 0;
}
