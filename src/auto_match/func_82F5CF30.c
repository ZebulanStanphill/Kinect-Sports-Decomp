#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Swipe_82F5CF30 {
    __vector4 origin; /* 0x00 */
    float speed;      /* 0x10 */
    char pad14[0x8];
    int direction; /* 0x1c */
    char pad20[0x14];
    int repeat; /* 0x34 */
} Swipe_82F5CF30;

extern float lbl_83263164;

__vector4 __vsubfp(__vector4 a, __vector4 b);
extern void fn_82F5CC68(Swipe_82F5CF30 *self, int direction);
extern float fn_82F593C8(float a, float b);

static __forceinline void SetDirection(Swipe_82F5CF30 *self, int direction)
{
    int repeat;

    if (self->direction != direction) {
        self->direction = direction;
        repeat = 1;
    } else {
        repeat = self->repeat + 1;
    }
    self->repeat = repeat;
}

void fn_82F5CF30(Swipe_82F5CF30 *self, __vector4 position, float elapsed)
{
    __vector4 delta = __vsubfp(position, self->origin);
    float velocity;

    if (fabs(delta.vector4_f32[0]) < fabs(delta.vector4_f32[1])) {
        velocity = 0.0f;
    } else {
        velocity = delta.vector4_f32[0] / (elapsed * 0.001f);
        if (velocity > 0.0f) {
            SetDirection(self, 3);
        } else if (velocity < 0.0f) {
            SetDirection(self, 2);
        }
    }
    if (self->repeat > 0) {
        float smoothing;
        if (self->repeat == (int)lbl_83263164) {
            fn_82F5CC68(self, self->direction);
        }
        smoothing = fn_82F593C8(3.0f, (float)self->repeat);
        self->speed = (velocity - self->speed) * (1.0f / smoothing) + self->speed;
    }
}
