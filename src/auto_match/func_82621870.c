extern double __fctid(double);
extern double __fcfid(double);
extern float fn_82587C30(float a, float b);

static __forceinline float WrapAngle(float angle)
{
    double turns = (float)(angle * 0.15915494f);

    return (float)((turns - (float)__fcfid(__fctid(turns))) * (double)6.2831855f);
}

float fn_82621870(float from, float to, float t, float rate)
{
    float delta;
    float weight;

    if (t == 0.0f) {
        return from;
    }
    delta = WrapAngle(to - from);
    weight = 1.0f - fn_82587C30(1.0f - t, rate * 300.0f);
    return WrapAngle(weight * delta + from);
}
