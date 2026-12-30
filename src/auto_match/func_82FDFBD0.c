extern void fn_82F65FE0(void *base, unsigned int count, unsigned int size,
                        int (*cmp)(const void *, const void *));
extern int fn_82FDF6F0(const void *a, const void *b);

__declspec(selectany) const float lbl_82175388 = 2.3283064365386963e-10f;

typedef struct Params_82FDFBD0 {
    unsigned char pad00[0x14];
    float decay;
    float init;
    float jitter;
} Params_82FDFBD0;

void fn_82FDFBD0(unsigned int count, Params_82FDFBD0 *params, float *out)
{
    unsigned int seed = 0x2ee007u;
    float cur = params->init;
    unsigned int i;

    for (i = 0; i < count; i++) {
        float prev = cur;
        float j = params->jitter * 0.01f;
        float r;
        float delta;
        cur = cur * params->decay * 0.01f;
        seed = seed * 0xbb38435u + 0x3619636bu;
        r = (float)seed * lbl_82175388;
        delta = r * j;
        delta *= prev;
        out[i] = prev + delta;
    }

    fn_82F65FE0(out, count, 4, fn_82FDF6F0);
}
