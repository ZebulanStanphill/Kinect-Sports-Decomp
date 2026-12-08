#include "xdk/vectorintrinsics.h"

extern const __vector4 lbl_8329EA20; /* select mask for the y lane */
extern double fn_82F655D8(double x, double y);
double __fsel(double test, double nonnegative, double negative);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_824FFE68(float height, float gravity, __vector4 position, __vector4 velocity,
                 __vector4 *outPosition, __vector4 *outVelocity, float *outTime)
{
    float speed = velocity.y;
    float landingSpeed;
    float time;
    __vector4 mask;

    landingSpeed = -(float)fn_82F655D8((height - position.y) * gravity * 2.0f + speed * speed, 0.5);
    mask = lbl_8329EA20;
    *outVelocity = __vsel(velocity, Replicate(landingSpeed), mask);
    time = (landingSpeed - speed) / gravity;
    time = (float)__fsel(time, time, 0.0f);
    *outTime = (float)__fsel(time - 99999.0f, 99999.0f, time);
    *outPosition = __vsel(__vmaddfp(Replicate(*outTime), velocity, position), Replicate(height), mask);
}
