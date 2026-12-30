#include "xdk/vectorintrinsics.h"

/* Pose checks on a tracked skeleton: distance of the shoulder centre from the sensor, how far the
   shoulders and hips are turned, and whether an arm crosses the spine in screen space. */

enum {
    JOINT_HIP_CENTER = 0,
    JOINT_SHOULDER_CENTER = 2,
    JOINT_SHOULDER_LEFT = 4,
    JOINT_ELBOW_LEFT = 5,
    JOINT_WRIST_LEFT = 6,
    JOINT_HAND_LEFT = 7,
    JOINT_SHOULDER_RIGHT = 8,
    JOINT_ELBOW_RIGHT = 9,
    JOINT_WRIST_RIGHT = 10,
    JOINT_HAND_RIGHT = 11,
    JOINT_HIP_LEFT = 12,
    JOINT_HIP_RIGHT = 16,
    JOINT_COUNT = 20
};

typedef struct Skeleton_829DBF98 {
    char pad00[0x20];
    __vector4 joints[JOINT_COUNT]; /* 0x20 */
    int tracking[JOINT_COUNT];     /* 0x160 */
} Skeleton_829DBF98;

typedef struct Limits_829DBF98 {
    float minDepth;    /* 0x00 */
    float maxDepth;    /* 0x04 */
    float nearDepth;   /* 0x08 */
    float farDepth;    /* 0x0c */
    float turnWarning; /* 0x10 */
    float turnError;   /* 0x14 */
    float pad18;       /* 0x18 */
    float armCrossing; /* 0x1c */
} Limits_829DBF98;

typedef struct Tuning_829DBF98 {
    char pad00[0x8f0e0];
    Limits_829DBF98 pose; /* 0x8f0e0 */
} Tuning_829DBF98;

extern Tuning_829DBF98 *lbl_832179FC;

extern __vector4 fn_829DBF20(__vector4 point);

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 d = __vmsum3fp(v, v);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 rt = __vmulfp(d, half);
    __vector4 rcp = __vmulfp(rsq, rsq);
    __vector4 zero;
    __vector4 isZero;

    half = __vnmsubfp(rt, rcp, half);
    rsq = __vmaddfp(rsq, half, rsq);
    zero = __vspltisw(0);
    isZero = __vcmpeqfp(d, zero);
    return __vsel(__vmulfp(v, rsq), d, isZero);
}

static __forceinline __vector4 Abs(__vector4 v)
{
    __vector4 ones = __vspltisw(-1);

    return __vandc(v, __vslw(ones, ones));
}

static __forceinline __vector4 Dot2(__vector4 a, __vector4 b)
{
    __vector4 zero = __vspltisw(0);

    return __vmsum4fp(__vsldoi(zero, a, 8), __vsldoi(zero, b, 8));
}

static __forceinline __vector4 Length2(__vector4 v)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 d = Dot2(v, v);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 rt = __vmulfp(d, half);
    __vector4 rcp = __vmulfp(rsq, rsq);
    __vector4 zero;
    __vector4 isZero;

    half = __vnmsubfp(rt, rcp, half);
    rsq = __vmaddfp(rsq, half, rsq);
    zero = __vspltisw(0);
    isZero = __vcmpeqfp(d, zero);
    return __vsel(__vmulfp(d, rsq), d, isZero);
}

static __forceinline __vector4 Reciprocal(__vector4 v)
{
    __vector4 one = __vspltw(__vupkd3d(__vspltisw(0), 1), 3);
    __vector4 rcp = __vrefp(v);
    __vector4 e = __vnmsubfp(v, rcp, one);
    __vector4 r = __vmaddfp(rcp, e, rcp);
    __vector4 mask;

    e = __vnmsubfp(v, r, one);
    mask = __vcmpeqfp(r, r);
    r = __vmaddfp(r, e, r);
    return __vsel(rcp, r, mask);
}

/* Distance (x and y only) from `v` to the line through the origin along `axis`. */
static __forceinline __vector4 LineDistance2(__vector4 v, __vector4 axis)
{
    __vector4 zero = __vspltisw(0);
    __vector4 axisXY = __vsldoi(zero, axis, 8);
    __vector4 lengthSq = __vmsum4fp(axisXY, axisXY);
    __vector4 scale = __vmulfp(__vmsum4fp(__vsldoi(zero, v, 8), axisXY), Reciprocal(lengthSq));

    return Length2(__vsubfp(v, __vmulfp(axis, scale)));
}

static __forceinline float GetX(__vector4 v)
{
    return v.vector4_f32[0];
}

void fn_829DBF98(Skeleton_829DBF98 *skeleton, unsigned int *warnings, unsigned int *errors)
{
    __vector4 *joints = skeleton->joints;
    float depth;
    __vector4 shoulderTurn;
    __vector4 hipTurn;
    __vector4 turn;

    *warnings = 0;
    *errors = 0;
    depth = joints[JOINT_SHOULDER_CENTER].vector4_f32[2];
    if (depth > lbl_832179FC->pose.farDepth) {
        *warnings |= 0x20;
    }
    if (depth < lbl_832179FC->pose.nearDepth) {
        *warnings |= 0x40;
    }
    if (depth > lbl_832179FC->pose.maxDepth || depth < lbl_832179FC->pose.minDepth) {
        *errors |= 3;
    }
    shoulderTurn = Abs(Normalize3(__vsubfp(joints[JOINT_SHOULDER_RIGHT], joints[JOINT_SHOULDER_LEFT])));
    hipTurn = Abs(Normalize3(__vsubfp(joints[JOINT_HIP_RIGHT], joints[JOINT_HIP_LEFT])));
    turn = __vmaxfp(shoulderTurn, hipTurn);
    if (turn.vector4_f32[2] > lbl_832179FC->pose.turnWarning) {
        *warnings |= 2;
        if (turn.vector4_f32[2] > lbl_832179FC->pose.turnError) {
            *errors |= 2;
        }
    }
    {
        int armJoints[6] = {JOINT_ELBOW_RIGHT, JOINT_WRIST_RIGHT, JOINT_HAND_RIGHT,
                            JOINT_ELBOW_LEFT,  JOINT_WRIST_LEFT,  JOINT_HAND_LEFT};
        const Tuning_829DBF98 *tuning = lbl_832179FC;
        __vector4 shoulder = fn_829DBF20(joints[JOINT_SHOULDER_CENTER]);
        __vector4 spine = __vsubfp(fn_829DBF20(joints[JOINT_HIP_CENTER]), shoulder);
        __vector4 shoulders =
            __vsubfp(fn_829DBF20(joints[JOINT_SHOULDER_LEFT]), fn_829DBF20(joints[JOINT_SHOULDER_RIGHT]));
        float reach;
        int i;

        reach = tuning->pose.armCrossing * GetX(Length2(shoulders));
        for (i = 0; i < 6; i++) {
            int joint = armJoints[i];
            __vector4 point = fn_829DBF20(joints[joint]);

            if (skeleton->tracking[joint] == 2) {
                __vector4 offset = __vsubfp(point, shoulder);

                if (GetX(LineDistance2(offset, spine)) < reach) {
                    if (GetX(Dot2(spine, offset)) < 0.0f) {
                        *warnings |= 8;
                        *errors |= 1;
                    } else {
                        *warnings |= 0x10;
                        *errors |= 2;
                    }
                }
            }
        }
    }
}
