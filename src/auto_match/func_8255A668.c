extern double __fctid(double);
extern double __fcfid(double);

/* 1 / (2 * pi) as a float, 0.5 (just below) and 2 * pi as doubles */
#define INV_TWO_PI 0.15915494f
#define HALF 0.49999999
#define TWO_PI 6.2831854820251465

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

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

/* Turns angle from towards angle to at a speed proportional to the remaining arc,
 * clamped to [minSpeed, maxSpeed]. */
float fn_8255A668(float from, float to, float minSpeed, float maxSpeed, float scale, float dt)
{
    float diff = WrapTurns(to - from);
    float dir = diff * scale;
    float sign = dir >= 0.0f ? 1.0f : -1.0f;
    float speed = Min(maxSpeed, Max(sign * dir, minSpeed)) * dt;

    return WrapPositive(Min(sign * diff, speed) * sign + from);
}
