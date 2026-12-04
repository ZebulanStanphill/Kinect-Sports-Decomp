#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1
#define VPACK_FLOAT16_4 5

typedef struct Half4_8255EAC0 {
    unsigned short x, y, z, w;
} Half4_8255EAC0;

typedef struct AxisAngle_8255EAC0 {
    Half4_8255EAC0 axis; /* 0x0 */
    float angle;         /* 0x8 */
} AxisAngle_8255EAC0;

extern void fn_8253FDC8(float angle, float *s, float *c); /* sin and cos */

static __forceinline __vector4 LoadHalf4(const Half4_8255EAC0 *src)
{
    __vector4 v0 = *(const __vector4 *)src;
    __vector4 v1 = *(const __vector4 *)((const char *)src + 7);
    __vector4 permute = __lvsl(src, 0);

    permute = __vsldoi(permute, permute, 1 << 3);
    return __vupkd3d(__vperm(v0, v1, permute), VPACK_FLOAT16_4);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 RotationNormal(__vector4 normal, float angle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(0.5f * angle, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

typedef struct Quaternion_8255EAC0 {
    __vector4 q;
} Quaternion_8255EAC0;

/* Unit quaternion for a rotation of angle about the (half-float) axis. */
Quaternion_8255EAC0 fn_8255EAC0(const AxisAngle_8255EAC0 *rotation)
{
    AxisAngle_8255EAC0 r = *rotation;
    __vector4 axis;
    __vector4 q;
    Quaternion_8255EAC0 result;

    axis = LoadHalf4(&r.axis);
    axis = Normalize3(axis);
    q = RotationNormal(axis, r.angle);
    result.q = Normalize4(q);
    return result;
}
