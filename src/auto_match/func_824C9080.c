typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Target_824C9080 {
    char pad0[0x50];
    __vector4 position;         /* 0x50 */
} Target_824C9080;

typedef struct Self_824C9080 {
    Target_824C9080 *target;    /* 0x00 */
    char pad4[0x1c];
    __vector4 *points;          /* 0x20 */
    char pad24[0x10];
    int first;                  /* 0x34 */
    int second;                 /* 0x38 */
} Self_824C9080;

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

int fn_824C9080(Self_824C9080 *self, float range)
{
    __vector4 l, la, lb, d;
    const __vector4 *pts = self->points;

    l = Length3(__vsubfp(pts[self->first], self->target->position));
    if (l.vector4_f32[0] <= range)
        return 1;
    la = Length3(__vsubfp(self->target->position, pts[self->first]));
    lb = Length3(__vsubfp(self->target->position, pts[self->second]));
    if (la.vector4_f32[0] >= lb.vector4_f32[0])
        return 0;
    d = __vmsum3fp(Normalize3(__vsubfp(pts[self->first], self->target->position)), Normalize3(__vsubfp(pts[self->second], self->target->position)));
    if (d.vector4_f32[0] > 0.0f)
        return 1;
    return 0;
}
