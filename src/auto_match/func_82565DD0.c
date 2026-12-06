extern double __fctid(double);
extern double __fcfid(double);

static __forceinline double Round(float value)
{
    return (float)__fcfid(__fctid(value));
}

static __forceinline double RoundDown(float value)
{
    return (float)__fcfid(__fctid(value - 0.49999999));
}

static __forceinline float Select(float test, float a, float b)
{
    return test >= 0.0f ? a : b;
}

/* Turns an angle into the range [-pi, pi). */
static __forceinline float WrapSigned(float angle)
{
    return (float)((angle * 0.15915494f - Round(angle * 0.15915494f)) * 6.2831854820251465);
}

/* Moves an angle towards a target angle by at most a limited step, taking the short way round. */
float fn_82565DD0(float from, float to, float maxStep, float rate, float scale)
{
    float turns;
    float wrappedFrom;
    float wrappedTo;
    float delta;
    float step;
    float sign;
    float move;
    int fromNegative;
    int toNegative;

    wrappedFrom = WrapSigned(from);
    wrappedTo = WrapSigned(to);
    fromNegative = wrappedFrom < 0.0f;
    toNegative = wrappedTo < 0.0f;
    delta = WrapSigned(to - from);
    step = delta * rate;
    if (fromNegative == toNegative) {
        sign = Select(step, 1.0f, -1.0f);
    } else {
        sign = Select(wrappedTo, 1.0f, -1.0f);
    }
    move = Select(sign * step, sign * step, 0.0f);
    move = Select(move - maxStep, maxStep, move);
    move = move * scale;
    move = Select(move - sign * delta, sign * delta, move);
    turns = move * sign * 0.15915494f + from * 0.15915494f;
    return (float)((turns - RoundDown(turns)) * 6.2831854820251465);
}
