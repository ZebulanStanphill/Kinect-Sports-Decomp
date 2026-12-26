#include "xdk/vectorintrinsics.h"

typedef struct Target_824C9080 {
    char pad0[0x50];
    __vector4 position;
} Target_824C9080;

typedef struct Self_824C9080 {
    Target_824C9080 *target;
    char pad4[0x1c];
    __vector4 *points;
    char pad24[0x10];
    int first;
    int second;
} Self_824C9080;

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d;
    __vector4 h;
    __vector4 rsq;
    __vector4 rt;
    __vector4 mask;
    __vector4 rcp;
    __vector4 zero;
    __vector4 result;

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

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d;
    __vector4 h;
    __vector4 rsq;
    __vector4 rt;
    __vector4 mask;
    __vector4 rcp;
    __vector4 zero;
    __vector4 result;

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

int fn_824C9080(Self_824C9080 *self, float range)
{
    __vector4 l;
    __vector4 la;
    __vector4 lb;
    __vector4 d;
    const __vector4 *pts = self->points;
    __vector4 firstPoint = pts[self->first];

    l = Length3(__vsubfp(firstPoint, self->target->position));
    if (l.vector4_f32[0] <= range) {
        return 1;
    }
    la = Length3(__vsubfp(self->target->position, firstPoint));
    lb = Length3(__vsubfp(self->target->position, pts[self->second]));
    if (la.vector4_f32[0] >= lb.vector4_f32[0]) {
        return 0;
    }
    d = __vmsum3fp(Normalize3(__vsubfp(firstPoint, self->target->position)),
                   Normalize3(__vsubfp(pts[self->second], self->target->position)));
    if (d.vector4_f32[0] > 0.0f) {
        return 1;
    }
    return 0;
}
