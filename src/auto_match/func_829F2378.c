#include "xdk/vectorintrinsics.h"

typedef struct Average_829F2378 {
    float value;
    unsigned int count;
} Average_829F2378;

typedef struct Pose_829F2378 {
    __vector4 pad00, right, up, forward, pad40;
    __vector4 joints[6];
    __vector4 offset;
    char padc0[0x40];
    Average_829F2378 leftArm, rightArm, torso, head, shoulders;
} Pose_829F2378;

extern float lbl_82079F60;
extern void fn_829F19C0(Average_829F2378 *, float);

static __forceinline __vector4 scaleByInverseRoot(__vector4 v, __vector4 d)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(d);
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, error, inv);
    return __vsel(__vmulfp(v, inv), d, __vcmpeqfp(d, __vspltisw(0)));
}

static __forceinline __vector4 normalize(__vector4 v)
{
    return scaleByInverseRoot(v, __vmsum3fp(v, v));
}

static __forceinline float length(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 result = scaleByInverseRoot(d, d);
    return result.x;
}

static __forceinline __vector4 splat(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

void fn_829F2378(__vector4 *joints, Pose_829F2378 *pose)
{
    __vector4 left = __vsubfp(joints[7], joints[4]);
    __vector4 across = __vsubfp(joints[8], joints[4]);
    __vector4 right = __vsubfp(joints[11], joints[8]);
    __vector4 center = __vmulfp(__vaddfp(joints[8], joints[4]), splat(0.5f));
    __vector4 leftDot = __vmsum3fp(normalize(left), pose->up);
    __vector4 rightDot = __vmsum3fp(normalize(right), pose->up);
    __vector4 acrossDot = __vmsum3fp(normalize(across), pose->right);
    __vector4 *out = pose->joints;
    __vector4 offset, halfWidth;

    if (leftDot.x < (-0.9f))
        fn_829F19C0(&pose->leftArm, length(__vsubfp(joints[7], joints[4])));
    if (rightDot.x < (-0.9f))
        fn_829F19C0(&pose->rightArm, length(__vsubfp(joints[11], joints[8])));
    if (acrossDot.x > 0.9f) {
        __vector4 head = __vsubfp(joints[3], center);
        __vector4 torso = __vsubfp(joints[2], joints[0]);
        __vector4 diff, depth, height;
        fn_829F19C0(&pose->shoulders, length(across));
        fn_829F19C0(&pose->head, length(head));
        fn_829F19C0(&pose->torso, length(torso));
        diff = __vsubfp(center, out[4]);
        depth = __vmsum3fp(pose->forward, diff);
        height = __vmsum3fp(pose->up, diff);
        offset = __vspltisw(0);
        offset.y = height.x;
        offset.z = depth.x;
        if (pose->offset.z == 0.0f)
            pose->offset = offset;
        else
            pose->offset = __vmulfp(__vmaddfp(pose->offset, splat(20.0f), offset), splat(lbl_82079F60));
    }
    offset = __vmulfp(pose->forward, splat(pose->offset.z));
    offset = __vmaddfp(pose->up, splat(pose->offset.y), offset);
    center = __vaddfp(out[4], offset);
    halfWidth = __vmulfp(pose->right, splat(pose->shoulders.value * 0.5f));
    out[3] = __vaddfp(center, halfWidth);
    out[2] = __vsubfp(center, halfWidth);
}
