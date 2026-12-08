extern float fn_82587C30(float a, float b);

static __forceinline double Clamp(double value, double low, double high)
{
    if (value < low) {
        return low;
    }
    if (value > high) {
        return high;
    }
    return value;
}

int fn_825B7128(int level, float gamma, float offset, float gain)
{
    double curve = fn_82587C30((float)(level * 0.00390625), 1.0f / gamma);

    return (int)Clamp(curve * (gain * 65535.0f) + (offset - 1.0f) * 65535.0f, 0.0, 65535.0);
}
