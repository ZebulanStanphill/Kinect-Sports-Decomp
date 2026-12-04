#include <math.h>
#include "xdk/vectorintrinsics.h"

static __forceinline float Sign(float value)
{
    return value >= 0.0f ? 1.0f : -1.0f;
}

float fn_8231E558(__vector4 from, __vector4 to, float drag, float height, float gravity, __vector4 *velocity)
{
    __vector4 delta;
    float rise;
    float lift;
    float time;
    float inverse;

    delta = __vsubfp(to, from);
    if (drag > 0.00001f) {
        rise = delta.vector4_f32[1] - (height - from.vector4_f32[1]) / drag;
    } else {
        rise = delta.vector4_f32[1];
    }
    if (Sign(gravity) * rise <= 0.00001f) {
        return -1.0f;
    }
    lift = 1.0f - drag;
    time = (sqrtf(lift / gravity * rise * 8.0f) * 0.5f) / lift;
    inverse = 1.0f / time;
    *velocity = __vmulfp(delta, __vspltw(__lvlx(&inverse, 0), 0));
    velocity->vector4_f32[1] = velocity->vector4_f32[1] - time * gravity * 0.5f;
    return time;
}
