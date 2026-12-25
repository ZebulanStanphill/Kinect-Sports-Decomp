// Clips the segment a->b against the vertical cylinder around `center` with `radius` (x/z plane):
// returns 1 with the entry and exit points (parameters clamped to [0, 1]) when the segment touches
// it, 0 otherwise. A zero-length segment inside the circle gives the centre for both points.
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

static __forceinline __vector4 Replicate(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

int fn_82539610(__vector4 a, __vector4 b, __vector4 center, float radius, __vector4 *enter, __vector4 *exit)
{
    __vector4 ac = __vsubfp(a, center);
    __vector4 d = __vsubfp(__vsubfp(b, center), ac);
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
                __vector4 ab;

                if (t0 < 0.0f) {
                    t0 = 0.0f;
                }
                if (t1 > 1.0f) {
                    t1 = 1.0f;
                }
                ab = __vsubfp(b, a);
                *enter = __vmaddfp(ab, Replicate(&t0), a);
                *exit = __vmaddfp(ab, Replicate(&t1), a);
                return 1;
            }
        }
    } else {
        __vector4 e = __vsubfp(center, a);

        if (e.vector4_f32[0] * e.vector4_f32[0] + e.vector4_f32[2] * e.vector4_f32[2] < radius * radius) {
            *enter = center;
            *exit = center;
            return 1;
        }
    }
    return 0;
}
