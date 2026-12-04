#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

struct Path_823128B8 {
    char pad00[0xc];
    void *track; /* 0x0c */
    int mode;    /* 0x10 */
    char pad14[0xcc];
    __vector4 position; /* 0xe0 */
    __vector4 rotation; /* 0xf0 */
    char pad100[0x4];
    int previous; /* 0x104 */
    int current;  /* 0x108 */
};

struct Vec_823128B8 {
    __vector4 v;

    __forceinline Vec_823128B8()
    {
    }
};

extern "C" {
Vec_823128B8 fn_822C40E8(void *track, int mode, int flag, __vector4 position);
float fn_8255A070(__vector4 v);
void fn_8253FDC8(float angle, float *s, float *c);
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

static __forceinline __vector4 RotationNormal(__vector4 normal, float angle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(0.5f * angle, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

extern "C" void fn_823128B8(Path_823128B8 *self)
{
    __vector4 axis;
    float yaw;

    self->previous = self->current;
    if (self->current != 0) {
        {
            Vec_823128B8 direction = fn_822C40E8(self->track, self->mode, 1, self->position);
            axis = __VMXGetReg(72);
            yaw = fn_8255A070(direction.v);
        }
        self->rotation = RotationNormal(Normalize3(axis), yaw);
    }
}
