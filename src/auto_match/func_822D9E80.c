#include "xdk/vectorintrinsics.h"

typedef struct Body_822D9E80 Body_822D9E80;

typedef struct Ref_822D9E80 {
    void *object;
    void *control;
} Ref_822D9E80;

typedef struct Animator_822D9E80 {
    char pad000[0x24];
    int locked; /* 0x024 */
    char pad028[0x108 - 0x28];
    float blendStart; /* 0x108 */
    float blendEnd;   /* 0x10c */
} Animator_822D9E80;

typedef struct Self_822D9E80 {
    char pad000[0x24];
    Body_822D9E80 *body; /* 0x024 */
    char pad028[0x50 - 0x28];
    int moving; /* 0x050 */
    char pad054[0x60 - 0x54];
    char timer[0x9c - 0x60]; /* 0x060 */
    Animator_822D9E80 *animator; /* 0x09c */
    char pad0a0[0xb8 - 0xa0];
    int attached; /* 0x0b8 */
    char pad0bc[0xd0 - 0xbc];
    Ref_822D9E80 target; /* 0x0d0 */
    char pad0d8[0x1ac - 0xd8];
    int timerStarted; /* 0x1ac */
} Self_822D9E80;


extern void fn_822C6880(Body_822D9E80 *body, __vector4 velocity);
extern void fn_822C6938(Body_822D9E80 *body, __vector4 force);
extern float fn_822CF9D8(Animator_822D9E80 *animator, int index);
extern Ref_822D9E80 *fn_82365BD8(Ref_822D9E80 *copy, const Ref_822D9E80 *ref);
extern void fn_822C7490(Self_822D9E80 *self, Ref_822D9E80 *ref);
extern void fn_8250EC68(void *timer);
extern void fn_822CF300(Animator_822D9E80 *animator, int idleSet);

/* Stops the body and returns the animator to its resting blend. */
void fn_822D9E80(Self_822D9E80 *self)
{
    Body_822D9E80 *body = self->body;
    Animator_822D9E80 *animator;
    Ref_822D9E80 copy;
    float phase;

    self->moving = 0;
    fn_822C6880(body, __VMXGetReg(77));
    fn_822C6938(body, __VMXGetReg(77));
    animator = self->animator;
    phase = fn_822CF9D8(animator, 0);
    animator->blendEnd = (phase + 1.0f) * 4.0f;
    animator->blendStart = phase * 3.0f + 4.0f;
    if (self->attached != 0) {
        fn_822C7490(self, fn_82365BD8(&copy, &self->target));
        self->attached = 0;
    }
    if (self->timerStarted == 0) {
        fn_8250EC68(self->timer);
        self->timerStarted = 1;
    }
    if (self->animator->locked == 0) {
        fn_822CF300(self->animator, 0);
    }
}
