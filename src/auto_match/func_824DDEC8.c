#include "xdk/vectorintrinsics.h"

typedef struct Pose_824DDEC8 {
    float aboveHead;
    float belowHead;
    float depth;
    float handSpacing;
} Pose_824DDEC8;

typedef struct Gesture_824DDEC8 {
    int busy;
} Gesture_824DDEC8;

extern Pose_824DDEC8 lbl_831C3AF0;
extern const float lbl_8218E8E8[5];

extern __vector4 *fn_82F512E8(__vector4 *out, void *skeleton, int joint, int space);

static __forceinline __vector4 Length3_824DDEC8(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_824DDEC8(Gesture_824DDEC8 *self, void *skeleton, float scale)
{
    __vector4 left;
    __vector4 right;
    __vector4 head;
    __vector4 neck;
    __vector4 spacing;
    __vector4 center;
    float above;
    float below;
    float depth;
    float reach;
    int raised;
    int lowered;
    int leftNear;
    int rightNear;
    int together;

    fn_82F512E8(&left, skeleton, 0xf, 1);
    fn_82F512E8(&right, skeleton, 0xa, 1);
    fn_82F512E8(&head, skeleton, 0xd, 1);
    fn_82F512E8(&neck, skeleton, 8, 1);
    center = __vmulfp(__vaddfp(head, neck), __vspltw(__lvlx(&lbl_8218E8E8[0], 0), 0));
    above = lbl_831C3AF0.aboveHead * scale;
    below = lbl_831C3AF0.belowHead * scale;
    depth = lbl_831C3AF0.depth * scale;
    reach = lbl_831C3AF0.handSpacing * scale;
    raised = left.y > center.y + above && right.y > center.y + above;
    lowered = left.y < center.y + below && right.y < center.y + below;
    leftNear = left.z - center.z < depth;
    rightNear = right.z - center.z < depth;
    spacing = Length3_824DDEC8(__vsubfp(left, right));
    together = spacing.x < reach;
    return raised && leftNear && rightNear && together && lowered && self->busy == 0;
}
