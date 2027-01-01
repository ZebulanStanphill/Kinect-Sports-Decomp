__declspec(selectany) const float lbl_82175388 = 2.3283064365386963e-10f;
extern int fn_82FDF6F0(const void *, const void *);
extern void fn_82F65FE0(void *, unsigned int, unsigned int, int (*)(const void *, const void *));

void fn_82FDF728(float centerPercent, float spreadPercent, unsigned int count, const float *params,
                 float *out)
{
    float center = (params[1] - params[0]) * centerPercent * 0.01f + params[0];
    float ratio = (params[4] - params[3]) * spreadPercent * 0.01f + params[3];
    float low = ratio * center;
    float high = (center - low) + center;
    unsigned int seed = 0x6b4cc7, i;
    for (i = 0; i < count; i++) {
        float jitter = params[2] * 0.01f;
        float r, delta;
        float value = (float)i * (high - low) / (float)(count - 1) + low;
        seed = seed * 0xbb38435 + 0x3619636b;
        r = (float)seed * lbl_82175388;
        delta = r * jitter;
        delta *= value;
        out[i] = value + delta;
    }
    fn_82F65FE0(out, count, 4, fn_82FDF6F0);
}
