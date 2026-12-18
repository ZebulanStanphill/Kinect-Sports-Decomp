#include "xdk/vectorintrinsics.h"

typedef struct History_824B0BC8 {
    char pad0[0x40];
    __vector4 direction; /* 0x40 */
    char pad50[0x90 - 0x50];
    float minSpeed; /* 0x90 */
} History_824B0BC8;

typedef struct Self_824B0BC8 {
    char pad0[0x3c];
    History_824B0BC8 *history; /* 0x3c */
} Self_824B0BC8;

extern float fn_828095F8(float x);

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

/* True when the motion is fast enough and within maxAngle degrees of the recorded direction; no
   motion at all also counts. */
int fn_824B0BC8(Self_824B0BC8 *self, float maxAngle, __vector4 motion)
{
    __vector4 length;
    __vector4 dot;
    float speed;
    float degrees;

    length = Length3(motion);
    speed = length.vector4_f32[0];
    if (speed == 0.0f) {
        return 1;
    }
    dot = __vmsum3fp(Normalize3(motion), Normalize3(self->history->direction));
    degrees = fn_828095F8(dot.vector4_f32[0]) * 57.295776f;
    if (speed >= self->history->minSpeed && degrees < maxAngle) {
        return 1;
    }
    return 0;
}
