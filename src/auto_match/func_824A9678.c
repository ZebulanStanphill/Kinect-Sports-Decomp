#include "xdk/vectorintrinsics.h"

typedef struct Joint_824A9678 {
    __vector4 position;
    __vector4 velocity;
    char pad20[0x20];
} Joint_824A9678;

typedef struct Frame_824A9678 {
    char pad0[0x40];
    Joint_824A9678 *joints;
} Frame_824A9678;

typedef struct Track_824A9678 Track_824A9678;

typedef struct TrackVt_824A9678 {
    void (*range)(Track_824A9678 *, unsigned int *, unsigned int *);
    void (*get)(Track_824A9678 *, unsigned int, Frame_824A9678 **);
} TrackVt_824A9678;

struct Track_824A9678 {
    TrackVt_824A9678 *vt;
};

typedef struct Gesture_824A9678 {
    char pad0[0x30];
    float score;
    char pad34[4];
    unsigned char side;
    char pad39[3];
    float speed;
    float alignment;
    float bend;
    float pad48;
    float vertical;
} Gesture_824A9678;

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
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

static __forceinline float Dot3(__vector4 a, __vector4 b)
{
    __vector4 dot = __vmsum3fp(a, b);
    return dot.x;
}

void fn_824A9678(Gesture_824A9678 *self, Track_824A9678 *track)
{
    unsigned int last;
    Frame_824A9678 *frame;
    unsigned int first;
    Joint_824A9678 *hand, *elbow, *shoulder;
    __vector4 velocity, inward, forearm, upper;
    int fast, aligned, bent, raised;

    track->vt->range(track, &first, &last);
    track->vt->get(track, last, &frame);
    hand = &frame->joints[self->side ? 15 : 10];
    elbow = &frame->joints[self->side ? 14 : 9];
    shoulder = &frame->joints[self->side ? 13 : 8];
    velocity = hand->velocity;
    fast = Length3(velocity).x >= self->speed;
    velocity = Normalize3(hand->velocity);
    inward = Normalize3(__vsubfp(shoulder->position, hand->position));
    aligned = Dot3(inward, velocity) >= self->alignment;
    forearm = Normalize3(__vsubfp(hand->position, elbow->position));
    upper = Normalize3(__vsubfp(shoulder->position, elbow->position));
    bent = Dot3(upper, forearm) >= self->bend;
    raised = Dot3(forearm, __VMXGetReg(72)) >= self->vertical;
    self->score = fast && aligned && bent && raised ? 1.0f : 0.0f;
}
