// Projects homogeneous points to screen space and clamps their depth.
#include "xdk/vectorintrinsics.h"

extern "C" double __fsel(double a, double b, double c);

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

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

extern "C" void fn_82621E40(const __vector4 *points, int count, __vector4 *out)
{
    static const __vector4 scale = VectorSet(96.0f, -48.0f, 256.0f, 1.0f);
    static const __vector4 offset = VectorSet(96.0f, 48.0f, 0.0f, 0.0f);
    int i;

    for (i = 0; i < count; i++) {
        __vector4 inverse = Replicate(1.0f / points[i].w);
        out[i] = __vmaddfp(__vmulfp(points[i], inverse), scale, offset);
    }
    for (i = 0; i < count; i++) {
        float z = (float)__fsel(out[i].z, out[i].z, 0.0f);
        out[i].z = (float)__fsel(z - 256.0f, 256.0f, z);
    }
}
