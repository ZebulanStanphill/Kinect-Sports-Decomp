extern double __fctid(double);
extern double __fcfid(double);

/* 1 / (2 * pi) as a float, 0.5 (just below) and 2 * pi as doubles */
#define INV_TWO_PI 0.15915494f
#define HALF 0.49999999
#define TWO_PI 6.2831854820251465
#define PI 3.1415927f

/* Maps an angle to [0, 2 pi). */
static __forceinline float WrapPositive(float angle)
{
    double turns = (float)(angle * INV_TWO_PI);

    return (float)((turns - (float)__fcfid(__fctid(turns - HALF))) * TWO_PI);
}

/* Maps an angle to (-2 pi, 2 pi) by dropping whole turns. */
static __forceinline float WrapTurns(float angle)
{
    double turns = (float)(angle * INV_TWO_PI);

    return (float)((turns - (float)__fcfid(__fctid(turns))) * TWO_PI);
}

static __forceinline float Min(float a, float b)
{
    return b - a >= 0.0f ? a : b;
}

/* Turns angle from towards angle to by at most speed * dt (and never more than half a turn). */
float fn_8255A570(float from, float to, float speed, float dt)
{
    float step = Min(PI, speed * dt);
    float diff = WrapTurns(to - from);
    float sign = diff >= 0.0f ? 1.0f : -1.0f;

    return WrapPositive(step - sign * diff >= 0.0f ? to : sign * step + from);
}
