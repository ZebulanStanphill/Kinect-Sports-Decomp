#include "xdk/vectorintrinsics.h"

typedef struct Clip_822A54F8 {
    char pad0[0xc];
    float duration; /* 0x0c */
    char *track;    /* 0x10 */
} Clip_822A54F8;

typedef struct Fader_822A54F8 {
    unsigned int state;       /* 0x00 */
    int target;               /* 0x04 */
    Clip_822A54F8 *openClip;  /* 0x08 */
    Clip_822A54F8 *closeClip; /* 0x0c */
    Clip_822A54F8 *clip;      /* 0x10 */
    float time;               /* 0x14 */
    char pad18[0x8];
    __vector4 position; /* 0x20 */
    __vector4 rotation; /* 0x30 */
    float level;        /* 0x40 */
    char pad44[0x3c];
    __vector4 offset; /* 0x80 */
} Fader_822A54F8;

typedef struct Tuning_822A54F8 {
    int interpolate;  /* 0x00 */
    float openLevel;  /* 0x04 */
    float closeLevel; /* 0x08 */
} Tuning_822A54F8;

extern Tuning_822A54F8 lbl_831D1334;
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_822A5680(Fader_822A54F8 *self, float dt);
extern void fn_82559D80(void *track, float t, __vector4 *out, int interpolate);
extern void fn_82559E70(void *track, float t, __vector4 *out, int interpolate);

void fn_822A54F8(Fader_822A54F8 *self, float dt)
{
    int done;
    void *track;

    switch (self->state) {
    case 0:
        self->level = lbl_831D1334.closeLevel;
        if (self->target == 1) {
            self->clip = self->closeClip;
            self->state = 3;
            self->time = 0.0f;
        }
        break;
    case 1:
        self->level = lbl_831D1334.openLevel;
        if (self->target == 0) {
            self->clip = self->openClip;
            self->state = 2;
            self->time = 0.0f;
        }
        break;
    case 2:
        self->time += dt;
        done = self->time >= self->clip->duration;
        self->level = fn_82539560(self->time, 0.0f, self->clip->duration, lbl_831D1334.openLevel,
                                  lbl_831D1334.closeLevel);
        if (done) {
            self->state = 0;
            self->time = self->clip->duration;
        }
        break;
    case 3:
        self->time += dt;
        done = self->time >= self->clip->duration;
        self->level = fn_82539560(self->time, 0.0f, self->clip->duration, lbl_831D1334.closeLevel,
                                  lbl_831D1334.openLevel);
        if (done) {
            self->state = 1;
            self->time = self->clip->duration;
        }
        break;
    }
    fn_822A5680(self, dt);
    track = self->clip->track + 4;
    fn_82559D80(track, self->time, &self->position, lbl_831D1334.interpolate);
    fn_82559E70(track, self->time, &self->rotation, lbl_831D1334.interpolate);
    self->position = __vaddfp(self->position, self->offset);
}
