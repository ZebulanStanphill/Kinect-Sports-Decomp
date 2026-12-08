#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

/* Value at t of the quadratic through p0 at 0, p1 at mid and p2 at 1 (Lagrange form). */
static __forceinline float Quadratic(float t, float mid, float p0, float p1, float p2)
{
    float a = t - 0.0f;
    float b = t - mid;
    float c = t - 1.0f;
    return b * c / ((0.0f - mid) * (0.0f - 1.0f)) * p0
         + a * c / ((mid - 0.0f) * (mid - 1.0f)) * p1
         + a * b / ((1.0f - 0.0f) * (1.0f - mid)) * p2;}

__vector4 fn_82573310(float t, float mid, __vector4 p0, __vector4 p1, __vector4 p2)
{
    float x = Quadratic(t, mid, p0.x, p1.x, p2.x);
    float y = Quadratic(t, mid, p0.y, p1.y, p2.y);
    float z = Quadratic(t, mid, p0.z, p1.z, p2.z);
    return VectorSet(x, y, z, 0.0f);
}
