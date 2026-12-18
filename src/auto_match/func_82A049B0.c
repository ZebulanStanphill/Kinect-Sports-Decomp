#include "xdk/vectorintrinsics.h"

typedef struct Segment {
    __vector4 origin;
    __vector4 direction;
    float length;
} Segment;

typedef struct JointRecord {
    __vector4 position;
    __vector4 previousPosition;
    char reserved20[0x10];
    __vector4 correction;
    __vector4 originalPosition;
    char reserved50[0x10];
    unsigned int flags;
    unsigned int correctionCount;
    char reserved68[0x7c];
    unsigned int historyId;
    int alternateId;
    char reservedec[4];
    __vector4 history[16];
} JointRecord;

typedef struct Pose {
    char reserved0000[0x490];
    JointRecord joint[31];
    char reserved40a0[0x28];
    float scale;
} Pose;

typedef struct JointRelation {
    unsigned int relatedJoint;
    char reserved[28];
} JointRelation;

extern int fn_82A02410(Segment *, __vector4, __vector4);
extern float fn_82A024A8(const Segment *, const Segment *);
extern const float lbl_8207F4FC;
extern const JointRelation lbl_8315C958[];

static __forceinline int HasPosition(__vector4 point)
{
    return point.vector4_f32[0] != 0 || point.vector4_f32[1] != 0 || point.vector4_f32[2] != 0;
}

static __forceinline __vector4 Length3(__vector4 delta)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 square = __vmsum3fp(delta, delta);
    __vector4 reciprocal = __vrsqrtefp(square);
    __vector4 factor = __vnmsubfp(__vmulfp(square, half), __vmulfp(reciprocal, reciprocal), half);

    reciprocal = __vmaddfp(reciprocal, factor, reciprocal);
    return __vsel(__vmulfp(square, reciprocal), square, __vcmpeqfp(square, __vspltisw(0)));
}

int fn_82A049B0(Pose *pose, unsigned int jointA, unsigned int anchorA, unsigned int jointB,
                unsigned int anchorB, int *historyA, int *historyB)
{
    Segment segmentA, previousA, segmentB, previousB;
    __vector4 positionA, positionB, fixedA, fixedB;
    __vector4 beforeA, beforeB, beforeFixedA, beforeFixedB;
    __vector4 selected;
    __vector4 lengthA, lengthB;
    float originalDistance;
    float candidateDistance;
    float scale = pose->scale;
    float minimumDistance;
    int alternate;
    unsigned int relatedA;
    JointRecord *movingA;
    JointRecord *movingB;

    if (scale == 0.0f)
        return 31;

    movingA = &pose->joint[jointA];
    positionA = movingA->position;
    if (!HasPosition(positionA))
        return 31;
    fixedA = pose->joint[anchorA].position;
    if (!HasPosition(fixedA))
        return 31;
    movingB = &pose->joint[jointB];
    positionB = movingB->position;
    if (!HasPosition(positionB))
        return 31;
    fixedB = pose->joint[anchorB].position;
    if (!HasPosition(fixedB))
        return 31;

    beforeA = pose->joint[jointA].previousPosition;
    if (!HasPosition(beforeA))
        return 31;
    beforeB = pose->joint[jointB].previousPosition;
    if (!HasPosition(beforeB))
        return 31;
    beforeFixedA = pose->joint[anchorA].previousPosition;
    if (!HasPosition(beforeFixedA))
        return 31;
    beforeFixedB = pose->joint[anchorB].previousPosition;
    if (!HasPosition(beforeFixedB))
        return 31;

    minimumDistance = scale * 2.0f < 0.9f ? 0.05f : 0.0f;
    if (!fn_82A02410(&segmentA, fixedA, positionA))
        return 31;
    if (!fn_82A02410(&segmentB, fixedB, positionB))
        return 31;
    originalDistance = fn_82A024A8(&segmentA, &segmentB);
    if (!(originalDistance <= lbl_8207F4FC) || !fn_82A02410(&previousA, beforeFixedA, beforeA))
        return 31;
    if (!fn_82A02410(&previousB, beforeFixedB, beforeB))
        return 31;
    if (fn_82A024A8(&previousA, &previousB) <= minimumDistance)
        return 31;

    lengthA = Length3(__vsubfp(positionA, beforeA));
    lengthB = Length3(__vsubfp(positionB, beforeB));
    relatedA = lbl_8315C958[jointA].relatedJoint;
    if (lengthA.vector4_f32[0] < lengthB.vector4_f32[0]) {
        selected =
            __vaddfp(pose->joint[lbl_8315C958[jointB].relatedJoint].position, pose->joint[jointB].correction);
        if (!fn_82A02410(&segmentB, fixedB, selected))
            return 31;
        candidateDistance = fn_82A024A8(&segmentA, &segmentB);
        if (!(candidateDistance > originalDistance))
            return 31;

        if (historyB && *historyB != -1 && *historyB == pose->joint[jointB].historyId) {
            alternate = pose->joint[jointB].alternateId;
            if (alternate != -1 &&
                pose->joint[9].position.vector4_f32[2] > pose->joint[8].position.vector4_f32[2] &&
                pose->joint[5].position.vector4_f32[2] > pose->joint[4].position.vector4_f32[2]) {
                __vector4 saved = pose->joint[jointB].history[alternate];
                float base;
                float height;

                if (!fn_82A02410(&previousA, fixedB, saved))
                    return 31;
                if (fn_82A024A8(&segmentA, &previousA) > candidateDistance) {
                    base = pose->joint[jointA].position.vector4_f32[2];
                    height = saved.vector4_f32[2];
                    if (base + scale * 0.4f < height && height - base < scale) {
                        *historyB = alternate;
                        selected = saved;
                        goto updateB;
                    }
                }
            }
        }
        movingB->correctionCount++;
        movingB->flags |= 1;
        movingB->originalPosition = positionB;

    updateB:
        movingB->position = __vrlimi(selected, __lvlx(&pose->joint[jointB].position.vector4_f32[3], 0), 1, 1);
        return jointB;
    }

    selected = __vaddfp(pose->joint[relatedA].position, pose->joint[jointA].correction);
    if (!fn_82A02410(&segmentA, fixedA, selected))
        return 31;
    candidateDistance = fn_82A024A8(&segmentA, &segmentB);
    if (!(candidateDistance > originalDistance))
        return 31;

    if (historyA && *historyA != -1 && *historyA == pose->joint[jointA].historyId) {
        alternate = pose->joint[jointA].alternateId;
        if (alternate != -1 &&
            pose->joint[8].position.vector4_f32[2] > pose->joint[9].position.vector4_f32[2] &&
            pose->joint[4].position.vector4_f32[2] > pose->joint[5].position.vector4_f32[2]) {
            __vector4 saved = pose->joint[jointA].history[alternate];
            float base;
            float height;

            if (!fn_82A02410(&previousA, fixedA, saved))
                return 31;
            if (fn_82A024A8(&previousA, &segmentB) > candidateDistance) {
                base = pose->joint[jointB].position.vector4_f32[2];
                height = saved.vector4_f32[2];
                if (base + scale * 0.4f < height && height - base < scale) {
                    *historyA = alternate;
                    selected = saved;
                    goto updateA;
                }
            }
        }
    }
    movingA->correctionCount++;
    movingA->flags |= 1;
    movingA->originalPosition = positionA;

updateA:
    movingA->position = __vrlimi(selected, __lvlx(&pose->joint[jointA].position.vector4_f32[3], 0), 1, 1);
    return jointA;
}
