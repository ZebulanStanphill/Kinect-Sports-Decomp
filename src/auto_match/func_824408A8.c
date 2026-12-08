extern float lbl_831E4E38;
extern float fn_82809950(float angle); /* sine */

static __forceinline float Min(float a, float b)
{
    return b - a >= 0.0f ? a : b;
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

float fn_824408A8(float value, float scale, float range)
{
    float factor = lbl_831E4E38;
    float inverse = 1.0f / range;
    float numerator = fn_82809950(Min(range, value) * inverse * factor);
    float denominator = Max(0.001f, fn_82809950(factor * (inverse * scale)));
    float ratio = 1.0f / denominator;

    return ratio * numerator * scale;
}
