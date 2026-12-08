#include "xdk/vectorintrinsics.h"

typedef struct Projectile_823B06A0 {
    char pad0[0x10];
    __vector4 position; /* 0x10 */
    __vector4 velocity; /* 0x20 */
    char pad30[0x98];
    float gravityUp;   /* 0xc8 */
    float gravityDown; /* 0xcc */
    char padD0[0x7c];
    float gravityScale; /* 0x14c */
    char pad150[0x10];
    float gravityBias; /* 0x160 */
} Projectile_823B06A0;

extern __vector4 lbl_8329EA20; /* select mask: y */

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

void fn_823B06A0(Projectile_823B06A0 *self, __vector4 target, float time)
{
    __vector4 delta;
    __vector4 flat;
    __vector4 velocity;
    float gravity;
    float inverse;
    float rise;
    float bias;

    bias = self->gravityBias;
    delta = __vsubfp(target, self->position);
    flat = __vsel(delta, __VMXGetReg(77), lbl_8329EA20);
    if (self->gravityScale < 0.0f)
        gravity = self->gravityDown * self->gravityScale;
    else
        gravity = self->gravityUp * self->gravityScale;
    gravity = gravity + bias;
    inverse = 1.0f / time;
    velocity = __vmulfp(flat, Replicate(inverse));
    rise = (delta.vector4_f32[1] - gravity * time * time * 0.5f) * inverse;
    velocity = __vsel(velocity, Replicate(rise), lbl_8329EA20);
    self->velocity = __vsel(velocity, __VMXGetReg(77), __VMXGetReg(67));
}
