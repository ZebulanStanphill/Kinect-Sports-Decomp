/* Distance from a point to an axis-aligned box given by its corners: returns 1 when the point lies inside.
   A point farther from the centre in y than the half height reports that vertical offset; otherwise the
   reported distance is the ground-plane distance to the box outline. */
#include <math.h>
#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline __vector4 VectorLerp(__vector4 a, __vector4 b, float t)
{
    return __vmaddfp(__vsubfp(b, a), Replicate(t), a);
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Positive(float v)
{
    return v >= 0.0f ? v : 0.0f;
}

int fn_8253A978(const __vector4 *point, const __vector4 *lo, const __vector4 *hi, float *distance)
{
    __vector4 offset;
    float halfX;
    float halfY;
    float halfZ;
    float height;
    float outX;
    float outZ;
    float belowX;
    float aboveX;
    float belowZ;
    float aboveZ;

    offset = __vsubfp(*point, VectorLerp(*lo, *hi, 0.5f));
    halfX = (hi->vector4_f32[0] - lo->vector4_f32[0]) * 0.5f;
    halfY = (hi->vector4_f32[1] - lo->vector4_f32[1]) * 0.5f;
    halfZ = (hi->vector4_f32[2] - lo->vector4_f32[2]) * 0.5f;
    height = fabsf(offset.vector4_f32[1]);
    if (height > halfY) {
        *distance = height;
        return 0;
    }
    belowX = -halfX - offset.vector4_f32[0];
    aboveX = offset.vector4_f32[0] - halfX;
    belowZ = -halfZ - offset.vector4_f32[2];
    aboveZ = offset.vector4_f32[2] - halfZ;
    if (belowX <= 0.0f && aboveX <= 0.0f && belowZ <= 0.0f && aboveZ <= 0.0f) {
        return 1;
    }
    outX = Max(aboveX, Positive(belowX));
    outZ = Max(aboveZ, Positive(belowZ));
    *distance = sqrtf(outX * outX + outZ * outZ);
    return 0;
}
