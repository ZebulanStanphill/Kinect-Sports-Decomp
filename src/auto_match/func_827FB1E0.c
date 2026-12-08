typedef struct MixPass_827FB1E0 {
    unsigned int pass;    /* 0x00 */
    float *first;         /* 0x04 */
    float *second;        /* 0x08 */
    float *out;           /* 0x0c */
    unsigned int count1;  /* 0x10 */
    unsigned int count2;  /* 0x14 */
    unsigned int count;   /* 0x18 */
} MixPass_827FB1E0;

extern void fn_827FAF20(void *a, void *b, void *c, MixPass_827FB1E0 *mix);

void fn_827FB1E0(void *a, void *b, void *c, float gain1, float gain2, int copyOnly)
{
    MixPass_827FB1E0 mix;
    unsigned int pass;
    unsigned int i;
    unsigned int count;
    float x;
    float y;

    for (pass = 0; pass < 2; pass++) {
        mix.pass = pass;
        fn_827FAF20(a, b, c, &mix);
        count = mix.count;
        if (copyOnly != 0) {
            for (i = 0; i < count; i++) {
                mix.out[i] = mix.first[i];
            }
        } else {
            for (i = 0; i < count; i++) {
                if (i < mix.count1) {
                    x = mix.first[i] * gain1;
                } else {
                    x = 0.0f;
                }
                if (i < mix.count2) {
                    y = mix.second[i] * gain2;
                } else {
                    y = 0.0f;
                }
                mix.out[i] = y + x;
            }
        }
    }
}
