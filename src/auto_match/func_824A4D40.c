#include "xdk/vectorintrinsics.h"

typedef struct Joint_824A4D40 {
    __vector4 position;
    __vector4 velocity;
    char pad20[0x20];
} Joint_824A4D40;

typedef struct Frame_824A4D40 {
    char pad0[0x40];
    Joint_824A4D40 *joints;
} Frame_824A4D40;

typedef struct Track_824A4D40 Track_824A4D40;

typedef struct TrackVt_824A4D40 {
    void (*range)(Track_824A4D40 *, unsigned int *, unsigned int *);
    void (*get)(Track_824A4D40 *, unsigned int, Frame_824A4D40 **);
} TrackVt_824A4D40;

struct Track_824A4D40 {
    TrackVt_824A4D40 *vt;
};

typedef struct Gesture_824A4D40 {
    char pad0[0x3c];
    float speedSquared;
    float depth;
    int delay;
    int window;
    unsigned char triggered;
    unsigned char active;
    char pad4e[2];
    int elapsed;
    char pad54[12];
    __vector4 position;
    __vector4 sum;
    int count;
} Gesture_824A4D40;

extern float lbl_831E5F9C;

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline float Dot3(__vector4 a, __vector4 b)
{
    __vector4 dot = __vmsum3fp(a, b);
    return dot.x;
}

void fn_824A4D40(Gesture_824A4D40 *self, Track_824A4D40 *track)
{
    unsigned int last;
    Frame_824A4D40 *frame;
    unsigned int first;
    Frame_824A4D40 *key;
    unsigned int i;
    __vector4 hand, shoulder, sum, average;
    float count;

    self->active = 1;
    self->triggered = 0;
    self->position = __VMXGetReg(77);
    if (self->elapsed < self->delay) {
        self->elapsed++;
    }
    track->vt->range(track, &first, &last);
    track->vt->get(track, last, &frame);
    hand = frame->joints[10].position;
    shoulder = frame->joints[8].position;
    if (shoulder.z - hand.z < self->depth) {
        self->active = 0;
        self->count = 0;
        self->sum = __VMXGetReg(77);
    } else {
        self->count++;
        self->sum = __vaddfp(self->sum, hand);
    }
    sum = __VMXGetReg(77);
    count = 0.0f;
    if ((int)(last - first) >= self->window) {
        i = last - self->window;
    } else {
        i = first;
    }
    for (; i < last + 1; i++) {
        track->vt->get(track, i, &key);
        count = count + 1.0f;
        sum = __vaddfp(sum, key->joints[10].velocity);
    }
    average = __vmulfp(sum, Replicate(1.0f / count));
    if (self->active && self->elapsed == self->delay && Dot3(average, average) > self->speedSquared &&
        Dot3(average, __VMXGetReg(71)) > lbl_831E5F9C) {
        self->elapsed = self->delay;
        self->position = hand;
        self->triggered = 1;
    }
}
