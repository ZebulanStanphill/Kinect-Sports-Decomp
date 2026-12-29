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

typedef struct State_82A06090 {
    char pad0[16];
    __vector4 primary;
    __vector4 secondary;
    char pad30[0x34];
    unsigned int mode;
} State_82A06090;

extern const float nearDistance; /* 0.06f */
extern const float zeroLevel;    /* 0.0f */
extern const float levelDivisor; /* 3.0f */
extern const float lbl_8207F510;
extern float fn_82A056D0(State_82A06090 *self, float value);

void fn_82A06090(State_82A06090 *self, const __vector4 *items, float *gains, unsigned int count,
                 __vector4 center, float limit)
{
    unsigned int i, condition;
    if (self->primary.w <= zeroLevel) {
        return;
    }
    condition = 0;
    __vcmpeqfpR(__vpermwi(center, 24), __vpermwi(__vspltisw(0), 24), &condition);
    if (condition & 0x80) {
        if (self->secondary.w > zeroLevel && self->mode <= 1) {
            float distance = Length3(__vsubfp(self->primary, self->secondary));
            if (distance < nearDistance) {
                float first = fn_82A056D0(self, self->primary.z);
                float second = fn_82A056D0(self, self->secondary.z);
                if (first > zeroLevel && second > zeroLevel && self->primary.w > first / levelDivisor &&
                    self->secondary.w > second / levelDivisor) {
                    limit = lbl_8207F510;
                    if (!(distance <= limit)) {
                        limit = (distance - limit) + distance;
                    }
                }
            }
        }
        center = self->primary;
    }
    for (i = 0; i < count; ++i) {
        float distance = Length3(__vsubfp(items[i], center));
        if (distance > limit) {
            gains[i] = (limit / distance) * gains[i];
        }
    }
}
