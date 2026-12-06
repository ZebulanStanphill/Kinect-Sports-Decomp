#include "xdk/vectorintrinsics.h"

typedef struct Matrix_825B5640 {
    __vector4 rows[4];
} Matrix_825B5640;

typedef struct Bounds_825B5640 {
    __vector4 min;    /* 0x00 */
    __vector4 max;    /* 0x10 */
    __vector4 center; /* 0x20 */
    float radius;     /* 0x30 */
    char pad34[0xc];
} Bounds_825B5640;

typedef struct BoundsSet_825B5640 {
    int count;
    Bounds_825B5640 *bounds; /* 0x4 */
} BoundsSet_825B5640;

typedef struct Obj_825B5640 {
    char pad0[0x10];
    BoundsSet_825B5640 *set; /* 0x10 */
} Obj_825B5640;

extern void fn_8253B818(Matrix_825B5640 matrix, __vector4 min, __vector4 max, __vector4 *outMin,
                        __vector4 *outMax);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Length3(__vector4 v)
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
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_825B5640(Obj_825B5640 *self, int index, const Matrix_825B5640 *transform)
{
    Bounds_825B5640 *bounds = &self->set->bounds[index];
    __vector4 length;

    fn_8253B818(*transform, bounds->min, bounds->max, &bounds->min, &bounds->max);
    bounds->center = __vmulfp(__vaddfp(bounds->min, bounds->max), Replicate(0.5f));
    length = Length3(__vsubfp(bounds->max, bounds->min));
    bounds->radius = length.vector4_f32[0] * 0.5f;
}
