// Fills the shared sound parameter block (lbl_832978C8, a function-local static with the guard
// bit lbl_83297A40, as in func_825F7968) for an object: position, velocity (fn_82529D38) and its
// motion direction scaled by the inverse of its speed, and returns the block.

#include "xdk/vectorintrinsics.h"

typedef struct SoundParams_82612600 {
    unsigned int flags; // 0x00
    float position[3];  // 0x04
    float velocity[3];  // 0x10
    float direction[3]; // 0x1c
    char pad28[0x20];
} SoundParams_82612600; // 0x48

typedef struct Float3_82612600 {
    float x, y, z;
} Float3_82612600;

typedef struct Motion_82612600 {
    __vector4 start;     // 0x00
    __vector4 velocity;  // 0x10
    __vector4 direction; // 0x20
    __vector4 extra;     // 0x30
} Motion_82612600;

typedef struct Object_82612600 {
    char pad000[0x50];
    __vector4 position; // 0x50
    char pad060[0x48];
    float speed; // 0xa8
    char pad0ac[0x44];
    Motion_82612600 motion; // 0xf0
    char pad130[0x78c];
    float speedScale; // 0x8bc
} Object_82612600;

extern unsigned int lbl_83297A40;
extern SoundParams_82612600 lbl_832978C8;
extern void fn_82529D38(Object_82612600 *self, Float3_82612600 *velocity);
extern float __fres(float);

static __forceinline void StoreFloat3(float *p, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __stvewx(x, p, 0);
    __stvewx(y, p, 4);
    __stvewx(z, p, 8);
}

static __forceinline __vector4 Splat(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 GetDirection(Motion_82612600 motion)
{
    return motion.direction;
}

SoundParams_82612600 *fn_82612600(Object_82612600 *self)
{
    Float3_82612600 velocity;
    __vector4 direction;
    float rate;
    float reciprocal;
    float fallback;
    float inverse;

    if ((lbl_83297A40 & 1) == 0) {
        lbl_83297A40 |= 1;
    }
    lbl_832978C8.flags = 0;
    StoreFloat3(lbl_832978C8.position, self->position);
    lbl_832978C8.flags |= 1;
    fn_82529D38(self, &velocity);
    lbl_832978C8.velocity[0] = velocity.x;
    lbl_832978C8.velocity[1] = velocity.y;
    lbl_832978C8.velocity[2] = velocity.z;
    lbl_832978C8.flags |= 4;
    rate = self->speedScale * self->speed;
    direction = GetDirection(self->motion);
    reciprocal = __fres(rate);
    fallback = __fres(rate);
    inverse = -rate - 1.0f >= 0.0f ? (rate - 1.0f >= 0.0f ? 1.0f : reciprocal) : fallback;
    StoreFloat3(lbl_832978C8.direction, __vmulfp(direction, Splat(inverse)));
    lbl_832978C8.flags |= 0x20;
    return &lbl_832978C8;
}
