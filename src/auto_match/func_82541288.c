#include "xdk/vectorintrinsics.h"

typedef struct Vec3_82541288 {
    float x;
    float y;
    float z;
} Vec3_82541288;

typedef struct Vec4_82541288 {
    float x;
    float y;
    float z;
    float w;
} Vec4_82541288;

typedef struct State_82541288 {
    unsigned __int64 dirty; /* 0x000 */
    char pad008[0x988];
    Vec3_82541288 position; /* 0x990 */
    float range;            /* 0x99c */
    char pad9a0[0x10];
    Vec4_82541288 color; /* 0x9b0 */
} State_82541288;

typedef struct Owner_82541288 {
    State_82541288 *state;
} Owner_82541288;

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline float Clamp01(float v)
{
    v = v >= 0.0f ? v : 0.0f;
    return v - 1.0f >= 0.0f ? 1.0f : v;
}

static __forceinline void SetPosition(State_82541288 *s, __vector4 p)
{
    s->position.x = p.x;
    s->position.y = p.y;
    s->position.z = p.z;
}

static __forceinline void SetColor(State_82541288 *s, __vector4 c)
{
    s->color.x = c.x;
    s->color.y = c.y;
    s->color.z = c.z;
    s->color.w = c.w;
}

void fn_82541288(Owner_82541288 *self, float level, __vector4 position)
{
    State_82541288 *s = self->state;
    float *range = &s->range;

    SetPosition(s, position);
    *range = Clamp01(level * 0.16666667f) * 0.05f;
    s->dirty |= 0x80000000000000ULL;
    SetColor(self->state, VectorSet(3.0f, 0.0f, 0.0f, 0.0f));
    self->state->dirty |= 0x80000000000000ULL;
}
