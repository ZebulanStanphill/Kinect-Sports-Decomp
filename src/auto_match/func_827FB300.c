typedef struct Channels_827FB300 {
    unsigned int pass;
    float *a;
    float *b;
    float *out;
    unsigned int countA;
    unsigned int countB;
    unsigned int count;
} Channels_827FB300;

extern void fn_827F6990(void *anim, void **mask);
extern void fn_827FAF20(void *a, void *b, void *target, Channels_827FB300 *channels);
extern int fn_828116B8(void *mask, unsigned int index);

void fn_827FB300(void *a, void *b, void *target, float t, int copy)
{
    void *maskA;
    void *maskB;
    Channels_827FB300 ch;
    unsigned int offA;
    unsigned int offB;
    unsigned int pass;
    unsigned int i;

    fn_827F6990(a, &maskA);
    fn_827F6990(b, &maskB);
    offA = 0;
    offB = 0;
    for (pass = 0; pass < 2; pass++) {
        unsigned int countA;
        unsigned int countB;

        ch.pass = pass;
        fn_827FAF20(a, b, target, &ch);
        countB = ch.countB;
        countA = ch.countA;
        if (copy) {
            unsigned int count = ch.count;

            for (i = 0; i < count; i++)
                ch.out[i] = ch.a[i];
        } else {
            unsigned int count = ch.count;
            float *srcB = ch.b;
            float *srcA = ch.a;
            float *out = ch.out;

            for (i = 0; i < count; i++) {
                float wB = t;
                float wA = 1.0f - t;
                if (i >= countB || !fn_828116B8(maskB, offB + i)) {
                    wB = 0.0f;
                    wA = 1.0f;
                }
                if (i >= countA || !fn_828116B8(maskA, offA + i))
                    wA = 0.0f;
                if (i < countA) {
                    if (i >= countB)
                        wB = 0.0f;
                } else {
                    wA = 0.0f;
                    if (i >= countB)
                        wB = 0.0f;
                }
                if (wA != 0.0f)
                    wA = srcA[i] * wA;
                if (wB != 0.0f)
                    wB = srcB[i] * wB;
                out[i] = wB + wA;
            }
        }
        offA += countA;
        offB += countB;
    }
}
