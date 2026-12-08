#include "xdk/vectorintrinsics.h"

typedef struct Ball_82379730 {
    char pad00[0x20];
    __vector4 position; /* 0x20 */
} Ball_82379730;

typedef struct Point_82379730 {
    __vector4 v;
} Point_82379730;

extern float fn_82379A60(Ball_82379730 *ball);

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline float GetX(__vector4 v)
{
    return v.vector4_f32[0];
}

static __forceinline float GetY(__vector4 v)
{
    return v.vector4_f32[1];
}

static __forceinline float GetZ(__vector4 v)
{
    return v.vector4_f32[2];
}

/* Predicts where the ball reaches the top of its arc; zero when it is already falling. */
Point_82379730 fn_82379730(Ball_82379730 *ball, __vector4 velocity)
{
    float gravity = fn_82379A60(ball);
    float time = -GetY(velocity) / gravity;
    __vector4 right;
    __vector4 up;
    __vector4 forward;
    Point_82379730 result;
    float drift;
    float x;
    float y;
    float z;

    if (time < 0.0f) {
        result.v = __VMXGetReg(77);
        return result;
    }
    drift = time * 0.0f;
    y = (gravity * time * 0.5f + GetY(velocity)) * time;
    z = (drift + GetZ(velocity)) * time;
    x = (drift + GetX(velocity)) * time;
    right = __VMXGetReg(73);
    up = __VMXGetReg(72);
    forward = __VMXGetReg(71);
    result.v = __vmaddfp(forward, Replicate(z), __vmaddfp(up, Replicate(y), __vmaddfp(right, Replicate(x), ball->position)));
    return result;
}
