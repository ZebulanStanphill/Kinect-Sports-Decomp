#include "xdk/vectorintrinsics.h"

static __forceinline float Length3(__vector4 delta)
{
    __vector4 squared = __vmsum3fp(delta, delta);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(squared);
    __vector4 mask = __vcmpeqfp(squared, __vspltisw(0));
    __vector4 correction = __vnmsubfp(__vmulfp(squared, half), __vmulfp(inv, inv), half);
    __vector4 length;
    inv = __vmaddfp(inv, correction, inv);
    length = __vsel(__vmulfp(squared, inv), squared, mask);
    return length.x;
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 squared = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(squared);
    __vector4 mask = __vcmpeqfp(squared, __vspltisw(0));
    __vector4 correction = __vnmsubfp(__vmulfp(squared, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vsel(__vmulfp(v, inv), squared, mask);
}

static __forceinline float Dot3(__vector4 a, __vector4 b)
{
    __vector4 dot = __vmsum3fp(a, b);
    return dot.x;
}

#define MAX_VAL(a, b) ((a) > (b) ? (a) : (b))

void fn_82A06D08(void *self, const __vector4 *items, float *gains, unsigned int count, __vector4 center,
                 const __vector4 *occluders, unsigned int occluderCount, __vector4 extra)
{
    unsigned int i;

    if (center.w <= 0.0f)
        return;

    for (i = 0; i < count; ++i) {
        if (items[i].w > 0.0f) {
            float gain = 0.0f;
            unsigned int j;

            for (j = 0; j < occluderCount; ++j) {
                if (Length3(__vsubfp(items[i], center)) + 0.025f < Length3(__vsubfp(occluders[j], center))) {
                    gain = MAX_VAL(gain, (Dot3(Normalize3(__vsubfp(occluders[j], center)),
                                               Normalize3(__vsubfp(items[i], center))) +
                                          1.0f) *
                                             0.5f);
                }
            }

            if (extra.w > 0.0f) {
                if (Length3(__vsubfp(items[i], center)) + 0.025f < Length3(__vsubfp(extra, center))) {
                    gain = MAX_VAL(gain, (Dot3(Normalize3(__vsubfp(extra, center)),
                                               Normalize3(__vsubfp(items[i], center))) +
                                          1.0f) *
                                             0.5f);
                }
            }

            if (gain < 0.01f) {
                gain = 0.01f;
            }
            gains[i] *= gain;
        }
    }
}
