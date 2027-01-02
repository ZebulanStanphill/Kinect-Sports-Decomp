#include "xdk/vectorintrinsics.h"

typedef struct Owner_82488570 {
    char pad0[0x8c8];
    void *player;
} Owner_82488570;

typedef struct Crowd_82488570 {
    char pad0[0x28];
    Owner_82488570 *owner;
    float level;
    int state;
    float dt;
    int clapping;
    float raisedTime, timer, elapsed;
    unsigned char active;
    char pad49[3];
    float clapTimer;
    int claps, streak;
    char pad58[4];
    unsigned char closed;
    char pad5d[0x78 - 0x5d];
    float targetVolume, volumeRate, fadeTime, fading;
} Crowd_82488570;

typedef struct Tuning_82488570 {
    char pad0[0xc];
    float raiseDelay;
    char pad10[8];
    float gain;
    char pad1c[8];
    float closeDistance, openDistance;
    char pad2c[4];
    float timeout, threshold, step, pitch, duration;
} Tuning_82488570;

extern Tuning_82488570 lbl_832657F8;
extern void *fn_82F4EBC0(int);
extern void fn_82F50108(void *, int, int, __vector4 *, int, int, int);
extern void fn_8254EDB0(void *, int, float, float);
extern int fn_8254F110(void *, int, float, float);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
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

void fn_82488570(Crowd_82488570 *self)
{
    __vector4 left, right, head;
    float distance;
    void *tracker = fn_82F4EBC0(0);
    fn_82F50108(tracker, 10, 2, &left, 0, 0, 0);
    fn_82F50108(tracker, 15, 2, &right, 0, 0, 0);
    fn_82F50108(tracker, 6, 2, &head, 0, 0, 0);
    if (left.y > head.y && right.y > head.y)
        self->raisedTime = self->dt + self->raisedTime;
    else
        self->raisedTime = 0.0f;
    if (self->raisedTime > lbl_832657F8.raiseDelay) {
        self->clapping = 0;
        self->timer = 0.0f;
        self->elapsed = 0.0f;
        self->state = 1;
        fn_8254EDB0(self->owner->player, 4, lbl_832657F8.gain, lbl_832657F8.gain);
    }
    /* Separate close and open thresholds keep one clap from registering twice. */
    distance = Length3(__vsubfp(left, right)).x;
    if (self->active) {
        self->clapTimer = self->dt + self->clapTimer;
        if (self->clapTimer > lbl_832657F8.timeout)
            self->active = 0;
        else if (self->closed) {
            if (distance > lbl_832657F8.openDistance)
                self->closed = 0;
        } else if (distance < lbl_832657F8.closeDistance) {
            self->closed = 1;
            self->clapTimer = 0.0f;
            ++self->claps;
            if (self->claps >= lbl_832657F8.threshold) {
                float level;
                self->clapping = 1;
                self->elapsed = 0.0f;
                self->claps = 0;
                self->state = 1;
                ++self->streak;
                level = self->streak * lbl_832657F8.step;
                fn_8254F110(self->owner->player, (int)level, lbl_832657F8.pitch, lbl_832657F8.pitch);
                if (self->fading == 0.0f) {
                    float prev = (self->streak - 1) * lbl_832657F8.step;
                    self->fadeTime = lbl_832657F8.duration;
                    self->targetVolume = level;
                    self->fading = 1.0f;
                    self->volumeRate = (level - prev) / self->fadeTime;
                }
            }
        }
    } else if (distance < lbl_832657F8.closeDistance) {
        self->active = 1;
        self->clapTimer = 0.0f;
    }
}
