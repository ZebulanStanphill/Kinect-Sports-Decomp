#include "xdk/vectorintrinsics.h"

typedef struct Model_823412E8 {
    char pad0[0x20];
    void *instance;
} Model_823412E8;

typedef struct Track_823412E8 {
    char pad0[0x1c];
    int active;
} Track_823412E8;

typedef struct Actor_823412E8 {
    char pad0[0x24];
    Model_823412E8 *model;
    char pad28[0x1a0 - 0x28];
    Track_823412E8 *track;
} Actor_823412E8;

typedef struct State_823412E8 {
    Actor_823412E8 *actor;
    int ready;
    char pad8[0xc - 8];
    int step;
    int phase;
    float timer;
    int count;
    float delay;
    float elapsed;
    float blend;
    int target;
    int queued;
    char pad30[0x38 - 0x30];
    float offset;
    char pad3c[0x4c - 0x3c];
    float speed;
    char pad50[0x54 - 0x50];
    int enabled;
    float x;
    float y;
    float z;
    float scale;
} State_823412E8;

typedef struct Self_823412E8 {
    char pad0[0xc];
    State_823412E8 *state;
} Self_823412E8;

extern unsigned int lbl_83265A28;
extern void fn_82F50D88(void *instance, __vector4 color, float a, float b, float c, int flags);
extern void fn_823414A0(Self_823412E8 *self);
extern void fn_82338F48(Actor_823412E8 *actor, int flag);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 1664525 + 1013904223;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

void fn_823412E8(Self_823412E8 *self)
{
    Model_823412E8 *model;
    State_823412E8 *state;

    self->state->phase = 2;
    self->state->timer = 0.0f;
    self->state->ready = 1;
    model = self->state->actor->model;
    if (model != 0) {
        fn_82F50D88(model->instance, VectorSet(1.0f, 1.0f, 1.0f, 0.0f), 1.0f, 1.0f, 1.0f, 0);
        fn_823414A0(self);
    }
    state = self->state;
    state->count = 0;
    state->delay = RandomUnit() * 4.0f + 2.0f;
    self->state->step = 0;
    self->state->blend = 0.0f;
    self->state->target = 0;
    self->state->elapsed = 0.0f;
    self->state->queued = 0;
    self->state->speed = 0.0f;
    self->state->offset = 0.0f;
    state = self->state;
    state->x = 0.0f;
    state->y = 0.0f;
    state->enabled = 1;
    state->z = 0.0f;
    state->scale = 0.75f;
    self->state->actor->track->active = 0;
    fn_82338F48(self->state->actor, 1);
}
