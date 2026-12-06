#include "xdk/vectorintrinsics.h"

typedef struct Obj_825F6B28 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Obj_825F6B28;

extern const float lbl_8218E8E8[5];
extern float fn_8255DA40(Obj_825F6B28 *obj);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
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

int fn_825F6B28(Obj_825F6B28 *obj, const __vector4 *start, const __vector4 *end, float margin)
{
    __vector4 middle;
    __vector4 len;
    __vector4 dist;
    float radius;

    middle = __vmaddfp(__vsubfp(*end, *start), Replicate(lbl_8218E8E8[0]), *start);
    len = Length3(__vsubfp(*start, middle));
    radius = fn_8255DA40(obj) + (len.vector4_f32[0] + margin);
    dist = __vmsum3fp(__vsubfp(obj->position, middle), __vsubfp(obj->position, middle));
    return dist.vector4_f32[0] > radius * radius;
}
