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

void fn_82A06798(void *self, const __vector4 *items, float *gains, unsigned int count, __vector4 center,
                 float minimum, float maximum)
{
    unsigned int i;
    for (i = 0; i < count; ++i) {
        if (items[i].w > 0.0f && center.w > 0.0f) {
            float distance = Length3(__vsubfp(items[i], center));
            if (distance > maximum) {
                gains[i] = (maximum / distance) * gains[i];
            } else if (distance < minimum) {
                gains[i] = (distance / minimum) * gains[i];
            }
        }
    }
}
