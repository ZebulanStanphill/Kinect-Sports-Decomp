#include "xdk/vectorintrinsics.h"

typedef struct Joint_824AAF18 {
    __vector4 position;
    __vector4 axes[3];
} Joint_824AAF18;

typedef struct Skeleton_824AAF18 {
    char pad0[0x40];
    Joint_824AAF18 *joints;
} Skeleton_824AAF18;

typedef struct Self_824AAF18 {
    char pad0[0x3c];
    int mirrored;
} Self_824AAF18;

extern __vector4 lbl_8329EA20;
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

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

float fn_824AAF18(Self_824AAF18 *self, Skeleton_824AAF18 *skeleton)
{
    Joint_824AAF18 *joints = skeleton->joints;
    __vector4 hand;
    __vector4 elbow;
    __vector4 shoulder;
    __vector4 reach;
    __vector4 flat;
    __vector4 facing;
    __vector4 up;
    __vector4 zero;
    float upper;
    float lower;
    __vector4 span;
    float total;
    float ratio;

    hand = joints[self->mirrored ? 6 : 10].position;
    elbow = joints[self->mirrored ? 5 : 9].position;
    shoulder = joints[self->mirrored ? 4 : 8].position;
    reach = __vsubfp(hand, shoulder);
    zero = __VMXGetReg(77);
    flat = __vsel(reach, zero, lbl_8329EA20);
    lower = Length3(__vsubfp(shoulder, elbow)).vector4_f32[0];
    upper = Length3(__vsubfp(elbow, hand)).vector4_f32[0];
    span = Length3(flat);
    total = upper + lower;
    if (total > 0.0f) {
        ratio = span.vector4_f32[0] / total;
        ratio = ratio >= 0.0f ? ratio : 0.0f;
        ratio = ratio - 1.0f >= 0.0f ? 1.0f : ratio;
    } else {
        ratio = 0.0f;
    }
    up = __VMXGetReg(72);
    facing = __vmsum3fp(Normalize3(reach), up);
    return fn_82539560(facing.vector4_f32[0], 1.0f, 0.0f, 0.0f, 1.0f) * ratio;
}
