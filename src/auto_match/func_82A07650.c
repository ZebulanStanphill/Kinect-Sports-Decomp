#include "xdk/vectorintrinsics.h"

extern int fn_82A03570(__vector4 point, float distance, __vector4 origin, __vector4 center, __vector4 *out);
extern unsigned int fn_82A07430(__vector4 start, const void *context, __vector4 end, const void *geometry,
                                unsigned int *count);

void fn_82A07650(float distance, const void *context, const __vector4 *points, float *weights,
                 unsigned int count, const void *geometry, __vector4 origin, float threshold)
{
    if (!(origin.vector4_f32[3] <= 0.0f) && count != 0) {
        const __vector4 *in = points;
        float *out = weights;
        unsigned int remaining = count;
        do {
            if (!(in->vector4_f32[3] <= 0.0f)) {
                __vector4 point = *in;
                __vector4 adjusted = point;
                unsigned int hits;
                unsigned int passed;

                if (distance > 0.0f && fn_82A03570(adjusted, distance, origin, origin, &adjusted)) {
                    passed = fn_82A07430(origin, context, adjusted, geometry, &hits);
                    if (hits == 0 || (float)passed / (float)hits < threshold) {
                        adjusted = point;
                    }
                }

                passed = fn_82A07430(origin, context, adjusted, geometry, &hits);
                if (hits != 0) {
                    if (passed >= hits) {
                        passed = hits - 1;
                    }
                    *out = (1.0f - (float)passed / (float)hits) * *out;
                }
            }
            ++in;
            ++out;
        } while (--remaining != 0);
    }
}
