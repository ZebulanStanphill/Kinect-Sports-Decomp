#include <math.h>

static __forceinline float Select(float test, float positive, float negative)
{
    return test >= 0.0f ? positive : negative;
}

void fn_8253FE20(float *current, float target, float *speed, float dt)
{
    float step = *speed * dt;
    float remaining = (float)fabs(target - *current) - step;
    float diff = target - *current;
    float move = Select(remaining, step, 0.0f);

    *speed = Select(remaining, *speed, 0.0f);
    *current = Select(diff, Select(diff, move, -move) + *current, target);
}
