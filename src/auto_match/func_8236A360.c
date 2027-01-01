#include "xdk/vectorintrinsics.h"

static __forceinline float length3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(d);
    __vector4 zero = __vcmpeqfp(d, __vspltisw(0));
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, error, inv);
    v = __vsel(__vmulfp(d, inv), d, zero);
    return v.x;
}

typedef struct {
    unsigned int id;
    float weight;
} Effect_8236A360;

typedef struct {
    char pad[0x4c];
    void *effects;
    __vector4 position;
    char gap60[0x40];
    float scaleX, scaleY, scaleZ;
    char gapAC[0x280 - 0xac];
    float radius;
    char gap284[0x8bc - 0x284];
    float scale;
    char gap8C0[0xb88 - 0x8c0];
    float ground;
    char gapB8C[0xc4c - 0xb8c];
    Effect_8236A360 low, high, fastLow, fastHigh, extra;
    unsigned int hit, bounce, catchId;
} Ball_8236A360;

typedef struct {
    char pad[0xe10];
    Ball_8236A360 *ball;
} Game_8236A360;

extern __vector4 lbl_8329EA20;
extern float lbl_831D18A8[];
extern void *fn_82560100(void *, unsigned int *, const __vector4 *, float, const __vector4 *, int, int, int);

static __forceinline void play(void *system, unsigned int *id, __vector4 position)
{
    int hasEffect;
    hasEffect = id && *id;
    if (hasEffect)
        fn_82560100(system, id, &position, 0.0f, 0, 0, 0, 0);
}

static __forceinline void weighted(void *system, Effect_8236A360 *effect, __vector4 position, float weight)
{
    int enabled;
    enabled = effect && effect->id && weight > 0.0f;
    if (enabled)
        fn_82560100(system, &effect->id, &position, weight, 0, 0, 0, 0);
}

static __forceinline __vector4 grounded(Ball_8236A360 *ball)
{
    return __vsel(ball->position, __vspltw(__lvlx(ball, 0xb88), 0), lbl_8329EA20);
}

static __forceinline int above(Ball_8236A360 *ball)
{
    float z = ball->scaleZ * ball->scale;
    float x = ball->scaleX * ball->scale;
    float radius = (x - z >= 0.0f ? x : z) * ball->radius;
    __vector4 pos = ball->position;
    return pos.y - radius - ball->ground > lbl_831D18A8[40];
}

void fn_8236A360(Game_8236A360 *game, int mode, __vector4 position, __vector4 velocity)
{
    float speed = length3(velocity);
    Ball_8236A360 *b;
    void *system;
    switch (mode) {
    case 1:
        if (speed > lbl_831D18A8[38]) {
            b = game->ball;
            system = b->effects;
            play(system, &b->hit, b->position);
        }
        break;
    case 2:
        if (speed > lbl_831D18A8[38]) {
            b = game->ball;
            system = b->effects;
            if (above(b))
                weighted(system, &b->high, b->position, b->high.weight);
            else
                weighted(system, &b->low, grounded(b), b->low.weight);
        }
        if (speed > lbl_831D18A8[39]) {
            b = game->ball;
            system = b->effects;
            if (above(b))
                weighted(system, &b->fastHigh, b->position, b->fastHigh.weight);
            else
                weighted(system, &b->fastLow, grounded(b), b->fastLow.weight);
            b = game->ball;
            system = b->effects;
            weighted(system, &b->extra, grounded(b), b->extra.weight);
        }
        break;
    case 5:
        if (speed > lbl_831D18A8[38]) {
            b = game->ball;
            system = b->effects;
            play(system, &b->hit, position);
        }
        break;
    case 6:
        if (speed > lbl_831D18A8[38]) {
            b = game->ball;
            system = b->effects;
            play(system, &b->bounce, b->position);
        }
        break;
    case 8:
        b = game->ball;
        system = b->effects;
        play(system, &b->catchId, b->position);
        break;
    }
}
