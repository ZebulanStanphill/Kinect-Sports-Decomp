#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

extern const __vector4 lbl_82196750; /* identity rotation */

typedef struct Self_82313C60 {
    char pad0[0xa0];
    __vector4 position;  /* 0xa0 */
    __vector4 direction; /* 0xb0 */
    char padC0[0x8];
    int moving; /* 0xc8 */
} Self_82313C60;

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

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

void fn_82313C60(Self_82313C60 *self, void *context, const void *from, const void *to, __vector4 *position,
                 int *status, __vector4 *rotation, int *valid)
{
    __vector4 axis;
    float yaw;

    if (self->moving == 0) {
        *position = __vmaddfp(self->direction, Replicate(4.0f), self->position);
        *rotation = lbl_82196750;
        *valid = 1;
        *status = 0;
        return;
    }
    axis = __VMXGetReg(72);
    *position = __vmulfp(self->direction, Replicate(0.25f));
    *status = 1;
    yaw = fn_8255A070(self->direction);
    *rotation = RotationNormal(Normalize3(axis), yaw);
    *valid = 0;
}
