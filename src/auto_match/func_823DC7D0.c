/* Intersection of the segment a-b with a vertical cylinder (circle in the x/z plane)
   around center: returns 0 (miss), 1 (one point, stored in out0) or 2 (entry and exit
   points in out0/out1). The parameters t of the hits are clamped to [0, 1]. */
#include "xdk/vectorintrinsics.h"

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

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Lerp(__vector4 a, __vector4 b, const float *t)
{
    return __vmaddfp(__vsubfp(b, a), Replicate(t), a);
}

int fn_823DC7D0(const __vector4 *a, const __vector4 *b, const __vector4 *center, float radius,
                __vector4 *out0, __vector4 *out1)
{
    __vector4 ac = __vsubfp(*a, *center);
    __vector4 d = __vsubfp(__vsubfp(*b, *center), ac);
    float lengthSq = d.vector4_f32[0] * d.vector4_f32[0] + d.vector4_f32[2] * d.vector4_f32[2];

    if (lengthSq != 0.0f) {
        __vector4 n = Normalize3(d);
        float bb = n.vector4_f32[0] * ac.vector4_f32[0] + n.vector4_f32[2] * ac.vector4_f32[2];
        float c =
            ac.vector4_f32[0] * ac.vector4_f32[0] + ac.vector4_f32[2] * ac.vector4_f32[2] - radius * radius;
        float t0;
        float t1;

        if ((bb * bb - c) > 0.0f) {
            float s = __fsqrts(bb * bb - c);
            float inv = 1.0f / __fsqrts(lengthSq);

            t1 = (s - bb) * inv;
            t0 = (-bb - s) * inv;
            if ((t0 >= 0.0f || t1 >= 0.0f) && (t0 <= 1.0f || t1 <= 1.0f)) {
                if (t0 < 0.0f) {
                    t0 = 0.0f;
                }
                if (t1 > 1.0f) {
                    t1 = 1.0f;
                }
                if (t0 >= t1 - 0.001f && t0 <= t1 + 0.001f) {
                    *out0 = Lerp(*a, *b, &t0);
                    return 1;
                }
                {
                    __vector4 p0 = Lerp(*a, *b, &t0);
                    __vector4 p1 = Lerp(*a, *b, &t1);
                    *out0 = p0;
                    *out1 = p1;
                }
                return 2;
            }
        }
    }
    return 0;
}
