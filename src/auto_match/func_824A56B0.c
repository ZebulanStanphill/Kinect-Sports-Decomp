#include "xdk/vectorintrinsics.h"

typedef struct Bounds_824A56B0 {
    int left;
    int top;
    int right;
    int bottom;
} Bounds_824A56B0;

typedef struct Screen_824A56B0 {
    char pad0[0xec];
    Bounds_824A56B0 *bounds; /* 0xec */
} Screen_824A56B0;

typedef struct Skeleton_824A56B0 {
    char pad0[0x40];
    __vector4 *joints; /* 0x40 */
} Skeleton_824A56B0;

typedef struct Source_824A56B0 Source_824A56B0;
typedef struct SourceVtbl_824A56B0 {
    void (*getUser)(Source_824A56B0 *self, int *index, int *user);
    void (*getSkeleton)(Source_824A56B0 *self, int user, Skeleton_824A56B0 **skeleton);
} SourceVtbl_824A56B0;

struct Source_824A56B0 {
    SourceVtbl_824A56B0 *vtbl;
};

typedef struct Tuning_824A56B0 {
    float blend;
    char pad4[0x10];
    float maximum; /* 0x14 */
} Tuning_824A56B0;

typedef struct Detector_824A56B0 {
    char pad0[0x3c];
    Tuning_824A56B0 tuning; /* 0x3c */
    int onScreen;   /* 0x54 */
    float timer;    /* 0x58 */
    int triggered;  /* 0x5c */
} Detector_824A56B0;

extern float lbl_8327F880[8];

extern int fn_824A5B50(Detector_824A56B0 *self, Skeleton_824A56B0 *skeleton);
extern Screen_824A56B0 *fn_8249ABC0(void);
extern int fn_8249F490(Bounds_824A56B0 *bounds, __vector4 point);
extern int fn_824A58C8(Detector_824A56B0 *self, Skeleton_824A56B0 *skeleton);
extern int fn_824A59C8(Detector_824A56B0 *self, Skeleton_824A56B0 *skeleton);

void fn_824A56B0(Detector_824A56B0 *self, Source_824A56B0 *source)
{
    Skeleton_824A56B0 *skeleton;
    int user;
    int index;
    Bounds_824A56B0 bounds;
    __vector4 point;
    __vector4 head;
    __vector4 hand;
    __vector4 level;
    __vector4 *joints;
    Tuning_824A56B0 *tuning;
    float next;
    float maximum;

    tuning = &self->tuning;
    source->vtbl->getUser(source, &index, &user);
    source->vtbl->getSkeleton(source, user, &skeleton);
    if (fn_824A5B50(self, skeleton) != 0) {
        if (self->onScreen != 0) {
            point = *skeleton->joints;
            bounds = *fn_8249ABC0()->bounds;
            if (fn_8249F490(&bounds, point) == 0) {
                goto missed;
            }
        }
        if (fn_824A58C8(self, skeleton) != 0 && fn_824A59C8(self, skeleton) != 0) {
            joints = skeleton->joints;
            level = __vmaddfp(__vsubfp(joints[12], joints[8]), __vspltw(__lvlx(&tuning->blend, 0), 0), joints[8]);
            head = joints[24];
            hand = joints[40];
            if (head.y > level.y || hand.y > level.y) {
                self->timer -= lbl_8327F880[5];
                if (self->timer <= 0.0f) {
                    self->triggered = 1;
                    self->timer = 0.0f;
                }
                return;
            }
        }
    }
missed:
    next = self->timer + lbl_8327F880[5];
    maximum = tuning->maximum;
    self->timer = maximum - next >= 0.0f ? next : maximum;
}
