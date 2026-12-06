#include "xdk/vectorintrinsics.h"

typedef struct Ball_82379660 {
    char pad0[0x20];
    __vector4 position; /* 0x20 */
    __vector4 velocity; /* 0x30 */
} Ball_82379660;

extern float fn_82379A60(Ball_82379660 *ball);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

__vector4 *fn_82379660(__vector4 *out, Ball_82379660 *ball, float time)
{
    __vector4 velocity;
    float x;
    float y;
    float z;
    __vector4 axisX;
    __vector4 axisY;
    __vector4 axisZ;
    __vector4 result;

    axisX = __VMXGetReg(73);
    velocity = ball->velocity;
    x = (0.0f * time * 0.5f + velocity.vector4_f32[0]) * time;
    result = __vmaddfp(axisX, Replicate(x), ball->position);
    axisY = __VMXGetReg(72);
    y = (fn_82379A60(ball) * time * 0.5f + velocity.vector4_f32[1]) * time;
    result = __vmaddfp(axisY, Replicate(y), result);
    axisZ = __VMXGetReg(71);
    z = (0.0f * time * 0.5f + velocity.vector4_f32[2]) * time;
    result = __vmaddfp(axisZ, Replicate(z), result);
    *out = result;
    return out;
}
