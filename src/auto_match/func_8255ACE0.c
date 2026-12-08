#include "xdk/vectorintrinsics.h"

typedef struct Vec3_8255ACE0 {
    float x;
    float y;
    float z;
} Vec3_8255ACE0;

typedef struct Matrix_8255ACE0 {
    __vector4 r[4];
} Matrix_8255ACE0;

extern void fn_8253FDC8(float angle, float *s, float *c); /* sin and cos */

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

static __forceinline __vector4 Transform(__vector4 v, Matrix_8255ACE0 m)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __vector4 r;

    r = __vmaddfp(m.r[2], z, m.r[3]);
    r = __vmaddfp(y, m.r[1], r);
    return __vmaddfp(x, m.r[0], r);
}

/* Rotates v by the pitch (x), yaw (y) and roll (z) angles; w of the result is 0. */
__vector4 fn_8255ACE0(const Vec3_8255ACE0 *angles, __vector4 v)
{
    Vec3_8255ACE0 a = *angles;
    float sp, cp, sy, cy, sr, cr;
    Matrix_8255ACE0 m;
    __vector4 mask;
    __vector4 zero;

    fn_8253FDC8(a.x, &sp, &cp);
    fn_8253FDC8(a.y, &sy, &cy);
    fn_8253FDC8(a.z, &sr, &cr);
    m.r[0] = VectorSet(sy * sp * sr + cr * cy, sr * cp, sr * cy * sp - cr * sy, 0.0f);
    m.r[1] = VectorSet(cr * (sy * sp) - sr * cy, cr * cp, sr * sy + cr * cy * sp, 0.0f);
    m.r[2] = VectorSet(sy * cp, -sp, cy * cp, 0.0f);
    m.r[3] = __VMXGetReg(76);
    mask = __VMXGetReg(67);
    zero = __VMXGetReg(77);
    return __vsel(Transform(v, m), zero, mask);
}
