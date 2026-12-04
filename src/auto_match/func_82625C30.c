#include "xdk/vectorintrinsics.h"

/* the random number generator's state */
extern unsigned int lbl_83265A28;

extern float fn_825C2F80(float from, float to);
extern __vector4 fn_8255A1C8(__vector4 origin, float yaw, float pitch, float radius);

/* Returns a pseudo-random number in [0, 1). */
static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

void fn_82625C30(__vector4 *out, int fixedRadius, const __vector4 *scale, float yawMin, float yawMax,
                 float pitchMin, float pitchMax)
{
    float yaw;
    float pitch;
    float radius;
    __vector4 zero;
    __vector4 offset;

    yaw = fn_825C2F80(yawMin, yawMax);
    pitch = fn_825C2F80(pitchMin, pitchMax);
    if (fixedRadius != 0) {
        radius = 1.0f;
    } else {
        radius = RandomUnit();
    }
    zero = __VMXGetReg(77);
    offset = fn_8255A1C8(zero, yaw, pitch, radius);
    *out = __vmulfp(offset, *scale);
}
