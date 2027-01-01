#include "xdk/vectorintrinsics.h"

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

typedef struct Config_824CF1A8 {
    char pad[0x1ac];
    int calculateAngle;
    char pad1b0[0x21c - 0x1b0];
    float still;
    char pad220[0x25c - 0x220];
    float depth;
    char pad260[0x20];
    int useConfidence, useHand;
    char pad288[8];
    float limit, threshold;
    char pad298[12];
    int allowHigh;
    char pad2a8[0x10];
    float delay;
    char pad2bc[0x30c - 0x2bc];
    int checkSpeed;
    float interval;
    char pad314[0x37c - 0x314];
    int requireRelease;
    char pad380[12];
    int flatten;
    char pad390[0x3bc - 0x390];
    float duration;
} Config_824CF1A8;

typedef struct Sample_824CF1A8 {
    float time, confidence;
    __vector4 direction, position;
    float progress;
} Sample_824CF1A8;

typedef struct Side_824CF1A8 {
    char pad0[0x190];
    int hand, shoulder, elbow, first, second;
    __vector4 handPos, handVelocity, localHand, localHandVelocity;
    __vector4 shoulderPos, localShoulder, shoulderVelocity, localShoulderVelocity;
    __vector4 firstPos, secondPos, elbowPos, localElbow;
    __vector4 startDirection, direction, startPosition, position, spare, endPosition;
    __vector4 velocity, scaledVelocity;
    char pad2f0[0x320 - 0x2f0];
    __vector4 releaseFrom, releaseTo;
    float pad340, recovery, progress, releaseProgress, depth, power;
    int high;
    char pad35c[0x380 - 0x35c];
    float elapsed, pad384, speed;
    int held;
    float duration;
    int active;
    float lift, timeout, followTime;
    int pad3a4, armed, pad3ac, aboveCenter, aboveElbow, extended;
    char pad3bc[0x470 - 0x3bc];
    float interval;
    int measured, ready;
    float delay, angle;
    char pad484[0x1c10 - 0x484];
} Side_824CF1A8;

typedef struct Ring_824CF1A8 {
    char pad[0x490];
    Sample_824CF1A8 samples[100];
    unsigned int cursor, count;
} Ring_824CF1A8;

typedef struct Tracker_824CF1A8 {
    union {
        Side_824CF1A8 sides[2];

        struct {
            char pad[0x20];
            void *skeleton;
            char pad24[0xfc - 0x24];
            void *input;
            char pad100[0x20];
            __vector4 root, velocity;
            char pad140[0x28];
            float still;
            int idle;
            float idleTime;
            __vector4 center;
        };
    };

    char pad3820[0x3a00 - 0x3820];
    Config_824CF1A8 *config;
    void *settings, *overrides;
} Tracker_824CF1A8;

extern int lbl_83297740;
extern const __vector4 lbl_82196310;
extern double fabs(double);
extern int fn_824CD030(Tracker_824CF1A8 *);
extern __vector4 *fn_82F512E8(__vector4 *, void *, int, int);
extern __vector4 *fn_82F50DA8(__vector4 *, void *, int, int);
extern int fn_824CCFC8(Tracker_824CF1A8 *);
extern int fn_82F51368(void *, int);
extern float fn_82F52348(void *, int);
extern float fn_824D0530(Tracker_824CF1A8 *, int, __vector4);
extern float fn_824A6D90(void *);
extern float fn_824A6E70(void *);
extern float fn_82809868(float);
extern unsigned char fn_824D08C0(Tracker_824CF1A8 *, int, float, float, __vector4);
extern int fn_824D2888(Tracker_824CF1A8 *, int);
extern void fn_824D01B8(Tracker_824CF1A8 *, int);
extern unsigned char fn_824D0D10(Tracker_824CF1A8 *, int, float);
extern void fn_824D0C28(Tracker_824CF1A8 *, int);
extern int fn_824D2980(Tracker_824CF1A8 *, int);
extern void fn_824D1578(Tracker_824CF1A8 *, int);
extern float fn_824D0740(Tracker_824CF1A8 *, int);
extern unsigned char fn_824D07E0(Tracker_824CF1A8 *, int);
extern void fn_824D2070(Tracker_824CF1A8 *, int);
extern float fn_824D1D20(Tracker_824CF1A8 *, int, float);
extern void fn_824CEC28(Tracker_824CF1A8 *);
extern void fn_824CCAE8(Tracker_824CF1A8 *, float);

static __forceinline float Countdown(float value, float dt)
{
    float remaining = value - dt;
    return -remaining >= 0.0f ? 0.0f : remaining;
}

void fn_824CF1A8(Tracker_824CF1A8 *self, float dt)
{
    if (self->config && self->settings && self->overrides && fn_824CD030(self)) {
        void *skeleton = self->skeleton;
        int i;
        __vector4 tmp;
        self->root = *fn_82F512E8(&tmp, skeleton, 1, 1);
        self->velocity = *fn_82F50DA8(&tmp, skeleton, 1, 1);
        if (fn_824CCFC8(self))
            self->still = Countdown(self->still, dt);
        else
            self->still = self->config->still;
        if (self->idle)
            self->idleTime += dt;
        else
            self->idleTime = 0.0f;
        self->sides[0].followTime = Countdown(self->sides[0].followTime, dt);
        self->sides[1].followTime = Countdown(self->sides[1].followTime, dt);
        self->center = *fn_82F512E8(&tmp, skeleton, 6, 0);
        for (i = 0; i < 2; i++) {
            Side_824CF1A8 *side = &self->sides[i];
            int hand = side->hand, shoulder = side->shoulder, elbow = side->elbow, first = side->first,
                second = side->second;
            __vector4 handWorld, handMotion, handLocal, handLocalMotion, shoulderWorld, shoulderLocal,
                shoulderMotion, shoulderLocalMotion, firstWorld, secondWorld, elbowWorld, elbowLocal, axis,
                direction;
            float shoulderState, handState, shoulderConfidence, handConfidence, power;
            Sample_824CF1A8 *sample;
            int active;
            Ring_824CF1A8 *ring = (Ring_824CF1A8 *)((char *)self + i * 0x1c10);
            side->timeout = Countdown(side->timeout, dt);
            side->handPos = *fn_82F512E8(&handWorld, skeleton, hand, 1);
            side->handVelocity = *fn_82F50DA8(&handMotion, skeleton, hand, 1);
            side->localHand = *fn_82F512E8(&handLocal, skeleton, hand, 0);
            side->localHandVelocity = *fn_82F50DA8(&handLocalMotion, skeleton, hand, 0);
            side->shoulderPos = *fn_82F512E8(&shoulderWorld, self->skeleton, shoulder, 1);
            side->localShoulder = *fn_82F512E8(&shoulderLocal, self->skeleton, shoulder, 0);
            side->shoulderVelocity = *fn_82F50DA8(&shoulderMotion, self->skeleton, shoulder, 1);
            side->localShoulderVelocity = *fn_82F50DA8(&shoulderLocalMotion, self->skeleton, shoulder, 0);
            side->firstPos = *fn_82F512E8(&firstWorld, skeleton, first, 1);
            side->secondPos = *fn_82F512E8(&secondWorld, skeleton, second, 1);
            side->elbowPos = *fn_82F512E8(&elbowWorld, skeleton, elbow, 1);
            side->localElbow = *fn_82F512E8(&elbowLocal, skeleton, elbow, 0);

            shoulderState = (float)fn_82F51368(skeleton, shoulder);
            handState = (float)fn_82F51368(skeleton, hand);
            shoulderConfidence = fn_82F52348(skeleton, shoulder);
            handConfidence = fn_82F52348(skeleton, hand);
            side->aboveCenter = side->localHand.y > self->center.y;
            side->aboveElbow = side->localHand.y > side->localElbow.y;
            axis = Normalize3(__vsubfp(side->localShoulder, side->localElbow));
            direction = axis;
            if (self->config->flatten) {
                direction.x = 0.0f;
                direction = Normalize3(direction);
            }
            tmp = __vmsum3fp(direction, lbl_82196310);
            side->direction = direction;
            side->position = side->shoulderPos;
            side->endPosition = side->handPos;
            side->progress = 1.0f - (float)fabs(tmp.x);
            if (self->config->calculateAngle)
                side->progress = fn_824D0530(self, i, axis);
            if (direction.z > 0.0f)
                side->progress = -side->progress;
            if (side->armed) {
                int below = 0;
                float limit;
                if (self->input) {
                    float value = i == 0 ? fn_824A6D90(self->input) : fn_824A6E70(self->input);
                    below = value < self->config->threshold;
                }
                limit = lbl_83297740 ? -(1.0f - fn_82809868(self->config->limit))
                                     : 1.0f - fn_82809868(self->config->limit);
                if (side->progress < limit && below && (!side->aboveElbow || !self->config->allowHigh))
                    side->armed = 0;
            }
            if (self->config->useHand)
                power = self->config->useConfidence ? handConfidence : handState;
            else
                power = self->config->useConfidence ? shoulderConfidence : shoulderState;
            if (side->active && fn_824D08C0(self, i, power, dt, axis)) {
                side->recovery = side->progress;
                side->depth = self->config->depth;
                side->power = power;
                side->high = side->aboveElbow;
                side->startDirection = direction;
                side->startPosition = side->shoulderPos;
                side->endPosition = side->handPos;
                if (fn_824D2888(self, i) || !self->config->requireRelease)
                    fn_824D01B8(self, i);
            }
            if (side->depth > 0.0f) {
                side->depth -= dt;
                if (side->depth <= 0.0f)
                    side->recovery = 0.0f;
            }
            sample = (Sample_824CF1A8 *)((char *)self + i * 0x1c10 + ring->cursor * sizeof(*sample) + 0x490);
            {
                Sample_824CF1A8 record;
                record.time = dt;
                record.confidence = shoulderConfidence;
                record.progress = side->progress;
                record.position = side->position;
                record.direction = side->direction;
                sample->time = record.time;
                sample->confidence = record.confidence;
                sample->direction = record.direction;
                sample->position = record.position;
                sample->progress = record.progress;
            }
            active = side->active;
            ring->cursor = (ring->cursor + 1) % 100;
            ring->count++;
            if (active && !side->ready && side->delay == 0.0f && fn_824D0D10(self, i, power)) {
                fn_824D0C28(self, i);
                side->duration = self->config->duration - side->elapsed;
                side->interval = self->config->interval;
                side->releaseProgress = side->recovery;
                side->releaseFrom = side->position;
                side->releaseTo = side->endPosition;
                side->extended = fn_824D2980(self, i);
                fn_824D1578(self, i);
                side->ready = 0;
                if (self->config->delay > 0.0f) {
                    side->angle = fn_824D0740(self, i);
                    side->delay = self->config->delay;
                } else
                    side->ready = 1;
            }
            if (side->delay > 0.0f) {
                float remaining = side->delay - dt;
                side->delay = remaining >= 0.0f ? remaining : 0.0f;
                if (side->delay == 0.0f && !fn_824D07E0(self, i))
                    side->ready = 1;
            }
            if (!side->held && side->duration > 0.0f) {
                side->duration -= dt;
                if (side->duration <= 0.0f) {
                    fn_824D2070(self, i);
                    side->extended = 0;
                }
            }
            if (self->config->checkSpeed && !side->measured && side->interval > 0.0f) {
                side->interval -= dt;
                if (side->interval <= 0.0f) {
                    float speed =
                        fn_824D1D20(self, i, self->config->depth - side->depth + self->config->interval);
                    side->speed = speed;
                    side->measured = 1;
                    side->scaledVelocity = __vmulfp(side->velocity, __vspltw(__lvlx(&speed, 0), 0));
                }
            }
        }
    }
    fn_824CEC28(self);
    fn_824CCAE8(self, dt);
}
