#include "xdk/vectorintrinsics.h"

typedef struct Game_8241FB38 {
    char pad0[0xa5c];
    int spinEnabled;       /* 0xa5c */
    int spinAlways;        /* 0xa60 */
    float minSpeedSq;      /* 0xa64 */
    float spinHigh;        /* 0xa68 */
    float spinLow;         /* 0xa6c */
    float altSpinHigh;     /* 0xa70 */
    float altSpinLow;      /* 0xa74 */
    float highVelocity[3]; /* 0xa78 */
    float lowVelocity[3];  /* 0xa84 */
    char padA90[0xcb8 - 0xa90];
    int started; /* 0xcb8 */
} Game_8241FB38;

typedef struct Lane_8241FB38 {
    Game_8241FB38 *game; /* 0x0 */
} Lane_8241FB38;

typedef struct Ball_8241FB38 {
    char pad0[0x10];
    __vector4 velocity; /* 0x10 */
    char pad20[0x24 - 0x20];
    int altSpin; /* 0x24 */
    char pad28[0x30 - 0x28];
    int spin; /* 0x30 */
} Ball_8241FB38;

typedef struct Throw_8241FB38 {
    char pad0[0x7c];
    float power; /* 0x7c */
} Throw_8241FB38;

static __forceinline __vector4 Dot3(__vector4 v)
{
    return __vmsum3fp(v, v);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 LoadFloat3(const float *src)
{
    __vector4 lo = __lvlx(src, 0);
    __vector4 hi = __lvrx(src, 12);
    hi = __vsldoi(hi, hi, 4);
    return __vsel(__vor(lo, hi), __VMXGetReg(77), __VMXGetReg(67));
}

static __forceinline float Sign(float x)
{
    return x < 0.0f ? -1.0f : 1.0f;
}

void fn_8241FB38(Lane_8241FB38 *self, Ball_8241FB38 *ball, Throw_8241FB38 *shot)
{
    Game_8241FB38 *game = self->game;
    __vector4 dir;
    const float *velocity;
    float high;
    float low;
    int spin;

    if (game->spinEnabled == 0)
        return;
    if (Dot3(ball->velocity).vector4_f32[0] <= game->minSpeedSq)
        return;
    if (ball->altSpin == 0 && game->spinAlways == 0)
        return;
    if (game->started == 0)
        return;
    dir = Normalize3(ball->velocity);
    high = game->spinHigh;
    low = game->spinLow;
    if (ball->altSpin != 0) {
        high = game->altSpinHigh;
        low = game->altSpinLow;
    }
    if (shot->power > high) {
        velocity = game->highVelocity;
        spin = 2;
    } else if (shot->power > low) {
        velocity = game->lowVelocity;
        spin = 1;
    } else {
        return;
    }
    ball->spin = spin;
    ball->velocity = LoadFloat3(velocity);
    if (Sign(dir.vector4_f32[0]) != Sign(ball->velocity.vector4_f32[0]))
        ball->velocity.vector4_f32[0] *= -1.0f;
}
