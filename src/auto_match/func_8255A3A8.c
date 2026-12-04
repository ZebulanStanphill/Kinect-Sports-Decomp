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

/* Returns 1 when angle lies inside the arc that runs from low to high (both wrapped to [0, 2 pi)). */
int fn_8255A3A8(float angle, float low, float high)
{
    float span = WrapPositive(high - low);
    float offset = WrapPositive(angle - low);
    float d = offset - span;

    return (int)(offset >= 0.0f ? (d >= 0.0f ? 0.0f : 1.0f) : 0.0f);
}
