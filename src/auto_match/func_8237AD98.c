#include "xdk/vectorintrinsics.h"

typedef struct Ball_8237AD98 {
    char pad00[0x20];
    __vector4 position; /* 0x20 */
} Ball_8237AD98;

extern float fn_82379A60(Ball_8237AD98 *ball);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline __vector4 MakeVector(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

/* Launch velocity reaching target at the given horizontal speed; returns the flight time. */
float fn_8237AD98(Ball_8237AD98 *ball, __vector4 target, float speed, __vector4 *velocity)
{
    __vector4 delta = __vsubfp(target, ball->position);
    __vector4 flat = delta;
    __vector4 drop;
    float time;
    float gravity;

    flat.vector4_f32[1] = 0.0f;
    time = Length3(flat).vector4_f32[0] / speed;
    gravity = fn_82379A60(ball);
    drop = __vmulfp(Replicate(time * time), MakeVector(0.0f, gravity * 0.5f, 0.0f, 0.0f));
    *velocity = __vmulfp(__vsubfp(delta, drop), Replicate(1.0f / time));
    return time;
}
