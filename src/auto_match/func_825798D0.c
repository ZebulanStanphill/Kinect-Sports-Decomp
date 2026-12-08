#include <math.h>
#include "xdk/vectorintrinsics.h"

#pragma intrinsic(sqrtf)

typedef struct Frame_825798D0 {
    float minNear;
    float minFar;
    char pad08[0x14 - 0x08];
    float distance;
    float extent;
    float a;
    float b;
    float c;
    float e;
} Frame_825798D0;

extern float fn_82579808(float fovX, float fovY, float distance, float clip, float *out);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Extent(float fovX, float fovY, float d)
{
    float a;
    float b;
    float c;
    float e;

    a = (float)tan(fovX);
    b = (float)tan(fovX);
    c = (float)tan(fovY);
    e = (float)tan(fovY);
    return sqrtf((b * d) * (a * d) + (e * d) * (c * d)) + 0.00001f;
}

void fn_825798D0(Frame_825798D0 *self, float offset, float fovX, float fovY, __vector4 *nearPoint,
                 float *nearClip, __vector4 *farPoint, float *farClip)
{
    float distance;
    float extent;
    float a;
    float b;
    float c;
    float e;
    float depth;
    float farDistance;
    float nearValue;
    float farValue;
    float nearDepth;
    float farDepth;

    distance = self->distance + offset;
    extent = Extent(fovX, fovY, distance);
    nearValue = Max(self->minNear, extent);
    depth = 0.0f;
    nearDepth = fn_82579808(fovX, fovY, distance, nearValue, &depth);
    a = (float)tan(fovX);
    b = (float)tan(fovX);
    c = (float)tan(fovY);
    e = (float)tan(fovY);
    farDistance = depth;
    extent = sqrtf((b * farDistance) * (a * farDistance) + (e * farDistance) * (c * farDistance)) + 0.00001f;
    farValue = Max(self->minFar, extent);
    farDepth = fn_82579808(fovX, fovY, farDistance, farValue, &depth);
    *nearClip = nearValue;
    *farClip = farValue;
    *farPoint = VectorSet(0.0f, 0.0f, -farDepth - farDistance, 0.0f);
    *nearPoint = VectorSet(0.0f, 0.0f, -nearDepth - distance, 0.0f);
}
