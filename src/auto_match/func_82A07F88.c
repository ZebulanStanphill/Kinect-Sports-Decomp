#include "xdk/vectorintrinsics.h"

typedef struct JointRecord_82A07F88 {
    __vector4 position;
    __vector4 previousPosition;
    char pad20[0x40];
    unsigned int flags;
    char pad64[0x18c];
} JointRecord_82A07F88;

typedef struct Pose_82A07F88 {
    __vector4 out[40];
    __vector4 prevOut[33];
    JointRecord_82A07F88 joint[31];
    float maxDist;
} Pose_82A07F88;

extern float fn_82A056D0(void *joint, float z);
extern const float lbl_8207F520;

static __forceinline __vector4 Length3(__vector4 delta)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 square = __vmsum3fp(delta, delta);
    __vector4 reciprocal = __vrsqrtefp(square);
    __vector4 factor = __vnmsubfp(__vmulfp(square, half), __vmulfp(reciprocal, reciprocal), half);

    reciprocal = __vmaddfp(reciprocal, factor, reciprocal);
    return __vsel(__vmulfp(square, reciprocal), square, __vcmpeqfp(square, __vspltisw(0)));
}

static __forceinline __vector4 Replicate(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

void fn_82A07F88(Pose_82A07F88 *pose, unsigned int joint)
{
    unsigned int jA = 27;
    unsigned int jMid = 23;
    unsigned int jOut1 = 7;
    unsigned int jOut2 = 6;
    unsigned int jOut3 = 5;
    float thresh;
    JointRecord_82A07F88 *recA;
    JointRecord_82A07F88 *recB;
    __vector4 posA, posB;
    float levelA, levelB;
    float dA1, dB1, dA2, dB2;
    float wB;

    if (joint == 14) {
        jA = 28;
        jMid = 24;
        jOut1 = 11;
        jOut2 = 10;
        jOut3 = 9;
    }

    thresh = lbl_8207F520;
    if (pose->maxDist != 0.0f) {
        thresh = pose->maxDist;
    }

    posA = pose->joint[jA].position;
    posB = pose->joint[joint].position;

    if (!(Length3(__vsubfp(posA, posB)).vector4_f32[0] > thresh))
        return;

    levelA = fn_82A056D0(&pose->joint[jA].position, pose->joint[jA].position.vector4_f32[2]);
    levelB = fn_82A056D0(&pose->joint[joint].position, pose->joint[joint].position.vector4_f32[2]);

    dA1 = Length3(__vsubfp(posA, pose->joint[jA].previousPosition)).vector4_f32[0];
    dB1 = Length3(__vsubfp(posB, pose->joint[joint].previousPosition)).vector4_f32[0];
    dA2 = Length3(__vsubfp(posA, pose->prevOut[jOut2])).vector4_f32[0];
    dB2 = Length3(__vsubfp(posB, pose->prevOut[jOut1])).vector4_f32[0];

    if (!(dA1 > dA2)) {
        dA1 = dA2;
    }
    wB = pose->joint[joint].position.vector4_f32[3];
    if (wB < levelB) {
        if (!(dB1 > dB2)) {
            dB1 = dB2;
        }
    }

    if (dA1 < dB1) {
        if ((pose->joint[jA].flags & 1) == 0) {
            int bFlag = pose->joint[joint].flags & 1;
            if ((bFlag && pose->joint[jA].position.vector4_f32[3] > levelA * 0.9f && wB < levelB / 3.0f) ||
                (!bFlag && pose->joint[jA].position.vector4_f32[3] / levelA > wB / levelB)) {
                __vector4 midPos = pose->joint[jMid].position;
                __vector4 s1 = Replicate(4.0f);
                __vector4 s2 = Replicate(1.0f / 3.0f);
                __vector4 v = __vmaddfp(__vmulfp(__vsubfp(posA, midPos), s1), s2, midPos);
                pose->joint[joint].position = v;
                pose->joint[joint].position.vector4_f32[3] = wB;
                {
                    __vector4 p3 = pose->out[jOut3];
                    __vector4 p2 = pose->out[jOut2];
                    pose->out[jOut1] = __vmaddfp(__vmulfp(__vsubfp(p2, p3), s1), s2, p3);
                    pose->out[jOut1].vector4_f32[3] = wB;
                }
                return;
            }
        }
    } else {
        if ((pose->joint[joint].flags & 1) == 0) {
            int aFlag = pose->joint[jA].flags & 1;
            if ((aFlag && wB > levelB * 0.9f && pose->joint[jA].position.vector4_f32[3] < levelA / 3.0f) ||
                (!aFlag && wB / levelB > pose->joint[jA].position.vector4_f32[3] / levelA)) {
                float wA = pose->joint[jA].position.vector4_f32[3];
                __vector4 midPos = pose->joint[jMid].position;
                __vector4 s1 = Replicate(2.0f);
                __vector4 s2 = Replicate(1.0f / 3.0f);
                __vector4 v = __vmaddfp(__vmulfp(__vsubfp(posB, midPos), s1), s2, midPos);
                pose->joint[jA].position = v;
                pose->joint[jA].position.vector4_f32[3] = wA;
                {
                    __vector4 p3 = pose->out[jOut3];
                    __vector4 p1 = pose->out[jOut1];
                    pose->out[jOut2] = __vmaddfp(__vmulfp(__vsubfp(p1, p3), s1), s2, p3);
                    pose->out[jOut2].vector4_f32[3] = wA;
                }
            }
        }
    }
}
