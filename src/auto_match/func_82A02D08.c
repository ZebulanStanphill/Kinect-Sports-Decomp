#include "xdk/vectorintrinsics.h"
#include <math.h>

typedef struct Frustum_82A02D08 {
    char pad[0x3D0];
    __vector4 planes[4];
} Frustum_82A02D08;

static __forceinline float PlaneDistance(__vector4 plane, __vector4 point)
{
    return (point.y * plane.y + point.x * plane.x + point.z * plane.z + plane.w) /
           sqrtf(plane.y * plane.y + plane.x * plane.x + plane.z * plane.z);
}

unsigned int fn_82A02D08(Frustum_82A02D08 *frustum, __vector4 point, float radius, float *outDistance)
{
    unsigned int flags = 0;
    float d0 = PlaneDistance(frustum->planes[0], point);
    float d1 = PlaneDistance(frustum->planes[1], point);
    float d2 = PlaneDistance(frustum->planes[2], point);
    float d3 = PlaneDistance(frustum->planes[3], point);

    if (d0 < radius) {
        flags = 4;
    } else if (d1 < radius) {
        flags = 8;
    }
    if (d2 < radius) {
        flags |= 2;
    } else if (d3 < radius) {
        flags |= 1;
    }
    if (outDistance != 0) {
        *outDistance = d1;
    }
    return flags;
}
