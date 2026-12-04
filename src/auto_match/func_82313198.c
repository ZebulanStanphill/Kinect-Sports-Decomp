#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

extern const __vector4 lbl_8329EA20; /* select mask: x, y, z from the first operand */

typedef struct Body_82313198 {
    char pad0[0x80];
    __vector4 position; /* 0x80 */
} Body_82313198;

typedef struct Self_82313198 {
    char pad0[0x10];
    __vector4 position; /* 0x10 */
} Self_82313198;

extern float fn_8255A070(__vector4 v);
extern void fn_8253FDC8(float angle, float *s, float *c);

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

static __forceinline __vector4 RotationNormal(__vector4 normal, float angle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(0.5f * angle, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

void fn_82313198(Self_82313198 *self, void *context, const Body_82313198 *from, const Body_82313198 *to,
                 __vector4 *position, int *status, __vector4 *rotation, int *valid)
{
    __vector4 d, zero, mask, axis;
    float yaw;

    d = __vsubfp(to->position, from->position);
    zero = __VMXGetReg(77);
    mask = lbl_8329EA20;
    d = __vsel(d, zero, mask);
    axis = __VMXGetReg(72);
    yaw = fn_8255A070(Normalize3(d));
    *rotation = RotationNormal(Normalize3(axis), yaw);
    *position = self->position;
    *valid = 0;
    *status = 0;
}
