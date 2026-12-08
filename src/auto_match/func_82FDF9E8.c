typedef struct ReverbParams_82FDF9E8 {
    char pad0[0x24];
    float delay;
    float spread;
} ReverbParams_82FDF9E8;

extern float lbl_82175388;

void fn_82FDF9E8(unsigned int count, const ReverbParams_82FDF9E8 *params, float *times)
{
    unsigned int seed = 0x01BC0F99;
    unsigned int i;

    for (i = 0; i < count; i++) {
        float base;

        seed = seed * 0x0BB38435 + 0x3619636B;
        base = params->delay * (1.0f / (float)count);
        times[i] = (float)seed * lbl_82175388 * (params->spread * 0.01f) * base +
                   params->delay * (1.0f / (float)count);
    }
}
