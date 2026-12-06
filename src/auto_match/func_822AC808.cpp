#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

struct Object_822AC808 {
    int id;               /* 0x00 */
    void *resource;       /* 0x04 */
    int state;            /* 0x08 */
    unsigned char active; /* 0x0c */
    char pad0d[0x83];
    __vector4 rotation; /* 0x90 */
};

extern "C" {
void fn_8253FDC8(float angle, float *s, float *c);
void *fn_8251F720(int *key, int flags);
extern const __vector4 lbl_821962E0;
}

static __forceinline int IsValid(int *key)
{
    if (key == 0) {
        return 0;
    }
    return *key != 0;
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

extern "C" Object_822AC808 *fn_822AC808(Object_822AC808 *self, int *key, int id, float angle)
{
    self->id = id;
    self->state = 0;
    self->resource = 0;
    self->active = 0;
    self->rotation = RotationNormal(Normalize3(lbl_821962E0), angle);
    if (IsValid(key)) {
        self->resource = fn_8251F720(key, 0);
    }
    return self;
}
