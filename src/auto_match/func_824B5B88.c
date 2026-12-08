#include "xdk/vectorintrinsics.h"

typedef struct History_824B5B88 History_824B5B88;

typedef struct Blender_824B5B88 {
    void *vt;
} Blender_824B5B88;

typedef struct Value_824B5B88 {
    __vector4 v;
} Value_824B5B88;

typedef struct Tuning_824B5B88 {
    float liftWeight;   /* 0x00 */
    float liftMin;      /* 0x04 */
    float liftMax;      /* 0x08 */
    float bendWeight;   /* 0x0c */
    float bendMin;      /* 0x10 */
    float bendMax;      /* 0x14 */
    float speedWeight;  /* 0x18 */
    int window;         /* 0x1c */
    float speedMin;     /* 0x20 */
    float speedMax;     /* 0x24 */
    int useLatest;      /* 0x28 */
} Tuning_824B5B88;

typedef struct Gesture_824B5B88 {
    char pad0[0x3c];
    int mirrored; /* 0x3c */
    char pad40[0x48 - 0x40];
    float speed;  /* 0x48 */
    float bend;   /* 0x4c */
    float lift;   /* 0x50 */
} Gesture_824B5B88;

extern Tuning_824B5B88 lbl_831C4558;
extern void *lbl_821C04B4;
extern float fn_824B5CF0(History_824B5B88 *history, int from, int to, float inMin, float inMax);
extern __vector4 *fn_824B44C8(__vector4 *result, History_824B5B88 *history, int window, int joint);
extern Value_824B5B88 fn_824B43C0(History_824B5B88 *history, int window, Blender_824B5B88 *blender, int joint);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

float fn_824B5B88(Gesture_824B5B88 *self, History_824B5B88 *history)
{
    Tuning_824B5B88 *tuning = &lbl_831C4558;
    int mirrored = self->mirrored;
    int shoulder = mirrored ? 5 : 9;
    Value_824B5B88 sample;
    __vector4 velocity;
    Blender_824B5B88 blender;
    float score;

    self->lift = fn_824B5CF0(history, shoulder, mirrored ? 4 : 8, tuning->liftMin, tuning->liftMax);
    self->bend = fn_824B5CF0(history, mirrored ? 6 : 10, shoulder, tuning->bendMin, tuning->bendMax);
    if (tuning->useLatest != 0) {
        fn_824B44C8(&sample.v, history, tuning->window, self->mirrored ? 6 : 10);
    } else {
        blender.vt = &lbl_821C04B4;
        sample = fn_824B43C0(history, tuning->window, &blender, self->mirrored ? 6 : 10);
    }
    velocity = sample.v;
    self->speed = fn_82539560(velocity.vector4_f32[1], tuning->speedMin, tuning->speedMax, 0.0f, 1.0f);
    score = self->lift * tuning->liftWeight + tuning->bendWeight * self->bend
            + self->speed * tuning->speedWeight;
    return score - 1.0f >= 0.0f ? 1.0f : score;
}
