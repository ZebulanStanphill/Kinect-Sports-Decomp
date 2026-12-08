#include "xdk/vectorintrinsics.h"

typedef struct Joint_824B5980 {
    __vector4 position; /* 0x0 */
    char pad10[0x40 - 0x10];
} Joint_824B5980;

typedef struct Pose_824B5980 {
    char pad0[0x40];
    Joint_824B5980 *joints; /* 0x40 */
} Pose_824B5980;

typedef struct Source_824B5980 Source_824B5980;

typedef struct SourceVtbl_824B5980 {
    void *pad0;
    int (*GetPose)(Source_824B5980 *self, int player, Pose_824B5980 **pose); /* 0x4 */
} SourceVtbl_824B5980;

struct Source_824B5980 {
    SourceVtbl_824B5980 *vt; /* 0x0 */
};

typedef struct Gesture_824B5980 {
    char pad0[0x3c];
    int mirrored; /* 0x3c */
} Gesture_824B5980;

extern const float lbl_8218E8E8;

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

float fn_824B5980(Gesture_824B5980 *self, Source_824B5980 *source, int player)
{
    int mirrored = self->mirrored;
    Pose_824B5980 *first;
    Pose_824B5980 *second;
    __vector4 shoulder;
    __vector4 elbow;
    __vector4 upper;
    __vector4 lower;
    __vector4 axis;
    __vector4 dot;
    float upperDot;
    float lowerDot;

    source->vt->GetPose(source, player, &first);
    shoulder = first->joints[mirrored ? 5 : 9].position;
    elbow = first->joints[mirrored ? 6 : 10].position;
    source->vt->GetPose(source, player, &second);
    upper = Normalize3(__vsubfp(elbow, shoulder));
    lower = Normalize3(__vsubfp(second->joints[mirrored ? 5 : 9].position,
                                second->joints[mirrored ? 4 : 8].position));
    axis = __VMXGetReg(72);
    dot = __vmsum3fp(axis, upper);
    upperDot = dot.vector4_f32[0];
    dot = __vmsum3fp(axis, lower);
    lowerDot = dot.vector4_f32[0];
    return (lowerDot + upperDot) * lbl_8218E8E8;
}
