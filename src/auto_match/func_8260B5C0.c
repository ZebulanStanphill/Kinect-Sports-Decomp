#include <math.h>
#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8260B5C0 {
    __vector4 r[4];
} Matrix_8260B5C0;

typedef struct Target_8260B5C0 {
    char pad0[0x20];
    int level; /* 0x20 */
} Target_8260B5C0;

static __forceinline __vector4 TransformCoord(__vector4 v, Matrix_8260B5C0 m)
{
    __vector4 r, zero, mask;

    r = __vmaddfp(m.r[2], __vspltw(v, 2), m.r[3]);
    r = __vmaddfp(__vspltw(v, 1), m.r[1], r);
    r = __vmaddfp(__vspltw(v, 0), m.r[0], r);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(r, zero, mask);
}

static __forceinline float Clamp01(float value)
{
    value = value >= 0.0f ? value : 0.0f;
    return value - 1.0f >= 0.0f ? 1.0f : value;
}

void fn_8260B5C0(Target_8260B5C0 *target, const Matrix_8260B5C0 *view, const Matrix_8260B5C0 *world,
                 float range)
{
    __vector4 origin = __VMXGetReg(77);
    __vector4 position = TransformCoord(origin, *world);
    __vector4 viewPosition = TransformCoord(position, *view);
    float t = Clamp01(fabsf(viewPosition.vector4_f32[2]) / range);

    target->level = (int)((1.0f - t) * 12.0f);
}
