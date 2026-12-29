#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 position;
    char pad10[0xb0 - 0x10];
    int id;
    char padB4[0xd0 - 0xb4];
} Entry_8262BDB0;

typedef struct {
    char pad[0x48];
    float value, previous;
    int mode;
    float elapsed;
    int dirty;
} Blend_8262BDB0;

typedef struct {
    char pad[0x20];
    Blend_8262BDB0 blend;
} Visual_8262BDB0;

typedef struct {
    char pad[0x78];
    char queue[0x820 - 0x78];
    float dt;
    char pad824[0x14];
    float pause;
} Animation_8262BDB0;

typedef struct {
    char pad[0x4c];
    Animation_8262BDB0 *animation;
    char pad50[0x380 - 0x50];
    Entry_8262BDB0 *begin, *end;
    char pad388[0x8c0 - 0x388];
    Visual_8262BDB0 *visual;
    char pad8C4[0xb10 - 0x8c4];
    void *attachment;
    char padB14[0xb64 - 0xb14];
    int visible;
    char padB68[12];
    int enabled, padB78, waiting, tint, entryId, track, padB8C, detach, check, pending;
    int checkPeak;
    float peakLimit;
    int checkValue;
    float valueLimit;
    int checkSum;
    float sumLimit, decay, sum, duration, threshold, value, remaining;
    int count, padBD0, padBD4, event;
    float timeout;
    unsigned char finished;
    char padBE1[3];
    int repeats;
} Character_8262BDB0;

typedef struct {
    int kind, size;
    Character_8262BDB0 *source;
    Animation_8262BDB0 *animation;
    int event;
} Message_8262BDB0;

typedef struct {
    unsigned int flags;
    float position[3];
} Hit_8262BDB0;

extern const unsigned int lbl_821961EC;
extern unsigned int lbl_83297A40;
extern Hit_8262BDB0 lbl_832978C8;
extern float lbl_8327F880[];
extern void fn_82552F88(unsigned int, float *);
extern void fn_8252CBF8(Character_8262BDB0 *, float *, float, int);
extern float fn_8262F3A0(Character_8262BDB0 *, int, float, float *);
extern void fn_82564458(Character_8262BDB0 *, int, void *);
extern void fn_825A14E8(void *);
extern void *XMemSet(void *, int, unsigned int);
extern void fn_8257C8F0(Animation_8262BDB0 *, Message_8262BDB0 *);
extern void fn_8257CB40(void *, Message_8262BDB0 *, int);
extern void fn_82529320(Character_8262BDB0 *, int);
extern void fn_8262C1D8(Character_8262BDB0 *);

void fn_8262BDB0(Character_8262BDB0 *self)
{
    if (self->enabled) {
        float color[4];
        int finished = 0;
        float *remaining = &self->remaining;
        if (*remaining >= 0.0f) {
            float one = 1.0f;
            if (self->tint) {

                float amount;
                Blend_8262BDB0 *blend;
                fn_82552F88(lbl_821961EC, color);
                fn_8252CBF8(self, color, one - *remaining, 1);
                amount = one - *remaining;
                amount = amount >= 0.0f ? amount : 0.0f;
                amount = amount - one >= 0.0f ? one : amount;
                blend = &self->visual->blend;
                if (blend->value == 0.0f)
                    blend->previous = 0.0f;
                blend->value = amount;
                blend->mode = 0;
                blend->elapsed = 0.0f;
                blend->dirty = 1;
            }
            if (self->track > -1) {
                float peak = 0.0f;
                self->value = fn_8262F3A0(self, self->track, self->threshold, &peak);
                if (self->value > self->threshold) {
                    fn_82564458(self, 74, 0);
                    if (self->duration > 0.0f && *remaining > 0.0f) {
                        float delta = self->value / self->duration;
                        *remaining -= delta;
                        if (*remaining <= 0.001f) {
                            *remaining = 0.0f;
                            finished = 1;
                        }
                    }
                }
                {
                    float value = self->value;
                    if (self->check &&
                        ((self->checkPeak && peak > self->peakLimit) ||
                         (self->checkValue && value > self->valueLimit) ||
                         (self->checkSum &&
                          (self->sum = (self->sum + value) * (one - self->decay)) > self->sumLimit))) {
                        self->sum = 0.0f;
                        self->pending = 0;
                        self->count = 0;
                        if (self->detach && self->visible && self->attachment)
                            fn_825A14E8(self->attachment);
                        fn_82564458(self, 85, 0);
                    }
                }
            }
            if (self->entryId > -1) {
                Entry_8262BDB0 *it = self->begin, *end = self->end;
                for (; it < end; it++) {
                    if (it->id == self->entryId) {
                        __vector4 point;
                        *remaining = 0.0f;
                        finished = 1;
                        if (!(lbl_83297A40 & 1))
                            lbl_83297A40 |= 1;
                        lbl_832978C8.flags = 0;
                        point = it->position;
                        __stvewx(__vspltw(point, 0), lbl_832978C8.position, 0);
                        __stvewx(__vspltw(point, 1), lbl_832978C8.position, 4);
                        __stvewx(__vspltw(point, 2), lbl_832978C8.position, 8);
                        lbl_832978C8.flags |= 1;
                        fn_82564458(self, 74, &lbl_832978C8);
                        break;
                    }
                }
            }
            if (finished) {
                if (self->repeats)
                    fn_82564458(self, 9, 0);
                self->finished = 1;
                fn_82564458(self, 37, 0);
            }
        }
        if (*remaining == 0.0f && self->timeout >= 0.0f && !self->waiting) {
            Animation_8262BDB0 *animation = self->animation;
            self->timeout -= animation->pause > 0.0f ? 0.0f : animation->dt * lbl_8327F880[5];
            if (self->timeout < 0.0f) {
                Message_8262BDB0 message;
                int i;
                fn_82564458(self, 36, 0);
                XMemSet(&message.source, 0, 12);
                message.kind = 86;
                message.size = sizeof(message);
                message.source = self;
                message.animation = animation;
                message.event = self->event;
                fn_8257C8F0(animation, &message);
                fn_8257CB40(animation->queue, &message, 1);
                fn_82529320(self, 0);
                for (i = 0; i < self->repeats; ++i)
                    fn_8262C1D8(self);
            }
        }
    } else {
        self->value = 0.0f;
    }
}
