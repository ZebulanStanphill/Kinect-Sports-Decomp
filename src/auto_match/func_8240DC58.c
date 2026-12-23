#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

typedef struct Body_8240DC58 {
    char pad0[0x5b0];
    int context; /* 0x5b0 */
    char pad5b4[0x730 - 0x5b4];
    __vector4 push; /* 0x730 */
} Body_8240DC58;

typedef struct Pair_8240DC58 Pair_8240DC58;

typedef struct PairVtbl_8240DC58 {
    void *slot0;
    Body_8240DC58 *(*GetFirst)(Pair_8240DC58 *self);
    Body_8240DC58 *(*GetSecond)(Pair_8240DC58 *self);
} PairVtbl_8240DC58;

struct Pair_8240DC58 {
    const PairVtbl_8240DC58 *vt;
};

typedef struct Separator_8240DC58 {
    char pad0[0x24];
    Pair_8240DC58 *pair; /* 0x24 */
} Separator_8240DC58;

extern float fn_8255A070(__vector4 dir);
extern void fn_8253FDC8(float angle, float *s, float *c); /* sin and cos */
extern void fn_822B6D20(Body_8240DC58 *body, __vector4 position, __vector4 orientation);
extern __vector4 *fn_82321D30(__vector4 *out, int context, Body_8240DC58 *body, __vector4 v);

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

static __forceinline __vector4 RotationNormal(__vector4 normal, float halfAngle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(halfAngle, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

static __forceinline void Push(Body_8240DC58 *b, __vector4 v)
{
    __vector4 tmp;
    b->push = *fn_82321D30(&tmp, b->context, b, v);
}

void fn_8240DC58(Separator_8240DC58 *self, __vector4 first, __vector4 second)
{
    float heading = fn_8255A070(__vsubfp(second, first));
    Body_8240DC58 *a = self->pair->vt->GetFirst(self->pair);
    Body_8240DC58 *b = self->pair->vt->GetSecond(self->pair);

    __vector4 rotation;
    heading *= 0.5f;
    rotation = RotationNormal(Normalize3(__VMXGetReg(72)), heading);
    fn_822B6D20(a, first, rotation);
    fn_822B6D20(b, second, RotationNormal(Normalize3(__VMXGetReg(72)), heading + 1.57079637f));
    Push(a, first);
    Push(b, second);
}
