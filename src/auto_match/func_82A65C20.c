#pragma pack(push, 1)
typedef struct ResampleParams_82A65C20 {
    const short *source;        /* 0x00 */
    float *destination;         /* 0x04 */
    float *history;             /* 0x08 */
    float phase;                /* 0x0C */
    float step;                 /* 0x10 */
    unsigned int format;        /* 0x14 */
    unsigned int sourceSamples; /* 0x18 */
    unsigned int destSamples;   /* 0x1C */
    unsigned int channels;      /* 0x20 */
    int sourceIndex;            /* 0x24 */
} ResampleParams_82A65C20;
#pragma pack(pop)

void fn_82A65C20(ResampleParams_82A65C20 *params)
{
    const short *source = params->source;
    float *dest = params->destination;
    float *hist = params->history + 12;
    float step = params->step;
    int intStep = (int)step;
    float fracStep = step - (float)intStep;
    float phase = params->phase;
    int sampleStep = intStep * 6;
    unsigned int sourceSamples = params->sourceSamples;
    unsigned int destSamples = params->destSamples;
    int srcIdx = params->sourceIndex;
    unsigned int dstIdx = 0;
    int i;

    if (sourceSamples != 0) {
        short s0 = source[0];
        short s1 = source[1];
        short s2 = source[2];
        short s3 = source[3];
        short s4 = source[4];
        short s5 = source[5];
        hist[0] = (float)s0 * 0.000030517578f;
        hist[1] = (float)s1 * 0.000030517578f;
        hist[2] = (float)s2 * 0.000030517578f;
        hist[3] = (float)s3 * 0.000030517578f;
        hist[4] = (float)s4 * 0.000030517578f;
        hist[5] = (float)s5 * 0.000030517578f;
    }

    while (srcIdx < 6 && dstIdx < destSamples) {
        float s0 = hist[srcIdx - 6];
        float s1 = hist[srcIdx - 5];
        float s2 = hist[srcIdx - 4];
        float s3 = hist[srcIdx - 3];
        float s4 = hist[srcIdx - 2];
        float s5 = hist[srcIdx - 1];
        float n0 = hist[srcIdx];
        float n1 = hist[srcIdx + 1];
        float n2 = hist[srcIdx + 2];
        float n3 = hist[srcIdx + 3];
        float n4 = hist[srcIdx + 4];
        float n5 = hist[srcIdx + 5];
        dest[dstIdx++] = s0 + (n0 - s0) * phase;
        dest[dstIdx++] = s1 + (n1 - s1) * phase;
        dest[dstIdx++] = s2 + (n2 - s2) * phase;
        dest[dstIdx++] = s3 + (n3 - s3) * phase;
        dest[dstIdx++] = s4 + (n4 - s4) * phase;
        dest[dstIdx++] = s5 + (n5 - s5) * phase;
        srcIdx += sampleStep;
        phase += fracStep;
        while (phase >= 1.0f) {
            phase -= 1.0f;
            srcIdx += 6;
        }
    }

    while (dstIdx < destSamples) {
        int s0 = source[srcIdx - 6];
        int s1 = source[srcIdx - 5];
        int s2 = source[srcIdx - 4];
        int n0 = source[srcIdx];
        int n1 = source[srcIdx + 1];
        int n2 = source[srcIdx + 2];
        int s3;
        int s4;
        int s5;
        int n3;
        int n4;
        int n5;
        dest[dstIdx++] = ((float)s0 + (float)(n0 - s0) * phase) * 0.000030517578f;
        dest[dstIdx++] = ((float)s1 + (float)(n1 - s1) * phase) * 0.000030517578f;
        dest[dstIdx++] = ((float)s2 + (float)(n2 - s2) * phase) * 0.000030517578f;
        s3 = source[srcIdx - 3];
        n3 = source[srcIdx + 3];
        s4 = source[srcIdx - 2];
        n4 = source[srcIdx + 4];
        s5 = source[srcIdx - 1];
        n5 = source[srcIdx + 5];
        dest[dstIdx++] = ((float)s3 + (float)(n3 - s3) * phase) * 0.000030517578f;
        dest[dstIdx++] = ((float)s4 + (float)(n4 - s4) * phase) * 0.000030517578f;
        dest[dstIdx++] = ((float)s5 + (float)(n5 - s5) * phase) * 0.000030517578f;
        srcIdx += sampleStep;
        phase += fracStep;
        while (phase >= 1.0f) {
            phase -= 1.0f;
            srcIdx += 6;
        }
    }

    if (srcIdx < (int)sourceSamples - 6) {
        srcIdx = (int)sourceSamples - 6;
    }
    srcIdx -= (int)sourceSamples;
    params->phase = phase;
    params->sourceIndex = srcIdx;

    for (i = srcIdx - 6; i < -(int)sourceSamples; i++) {
        hist[i] = hist[i + (int)sourceSamples];
    }
    for (; i < 0; i++) {
        hist[i] = (float)source[i + (int)sourceSamples] * 0.000030517578f;
    }
}
