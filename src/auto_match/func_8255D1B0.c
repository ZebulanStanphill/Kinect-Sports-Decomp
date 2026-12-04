#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8255D1B0 {
    __vector4 r[4];
} Matrix_8255D1B0;

typedef struct Bounds_8255D1B0 {
    char pad00[0x50];
    __vector4 center; /* 0x50 */
    float radius;     /* 0x60 */
} Bounds_8255D1B0;

typedef struct Body_8255D1B0 {
    char pad000[0xa0];
    float scale[3]; /* 0x0a0 */
    char pad0ac[0x44];
    Matrix_8255D1B0 world; /* 0x0f0 */
    char pad130[0x120];
    Bounds_8255D1B0 bounds; /* 0x250 */
    char pad2c0[0x5fc];
    float radiusScale; /* 0x8bc */
} Body_8255D1B0;

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline __vector4 Transform(__vector4 v, Matrix_8255D1B0 m)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __vector4 r;

    r = __vmaddfp(m.r[2], z, m.r[3]);
    r = __vmaddfp(y, m.r[1], r);
    return __vmaddfp(x, m.r[0], r);
}

void fn_8255D1B0(Body_8255D1B0 *self, __vector4 *center, float *radius)
{
    __vector4 mask = __VMXGetReg(67);
    __vector4 zero = __VMXGetReg(77);

    Bounds_8255D1B0 *bounds = &self->bounds;

    *center = __vsel(Transform(bounds->center, self->world), zero, mask);
    *radius = Max(self->scale[0], Max(self->scale[1], self->scale[2])) * self->radiusScale * bounds->radius;
}
