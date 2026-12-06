/* Offsets the owner's position by its motion vector scaled by the inverse speed factor and the
   current step. */
#include "xdk/vectorintrinsics.h"

typedef struct Motion_824209C8 {
    __vector4 start;    /* 0x00 */
    __vector4 velocity; /* 0x10 */
    __vector4 end;      /* 0x20 */
    __vector4 extra;    /* 0x30 */
} Motion_824209C8;

typedef struct Body_824209C8 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
    char pad60[0x44];
    float speed; /* 0xa4 */
    char padA8[0x48];
    Motion_824209C8 motion; /* 0xf0 */
    char pad130[0x78c];
    float factor; /* 0x8bc */
} Body_824209C8;

typedef struct Self_824209C8 {
    char pad0[0x10];
    Body_824209C8 *body; /* 0x10 */
    char pad14[0x40];
    float *step; /* 0x54 */
} Self_824209C8;

extern const float lbl_8218E8E8;
extern float __fres(float);

static __forceinline __vector4 Splat(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 GetVelocity(Motion_824209C8 motion)
{
    return motion.velocity;
}

void fn_824209C8(__vector4 *out, Self_824209C8 *self)
{
    Body_824209C8 *body = self->body;
    float rate = body->factor * body->speed;
    __vector4 step = Splat(*self->step * lbl_8218E8E8);
    __vector4 velocity = GetVelocity(body->motion);
    float reciprocal = __fres(rate);
    float fallback = __fres(rate);
    float inverse = -rate - 1.0f >= 0.0f ? (rate - 1.0f >= 0.0f ? 1.0f : reciprocal) : fallback;

    *out = __vmaddfp(__vmulfp(velocity, Splat(inverse)), step, body->position);
}
