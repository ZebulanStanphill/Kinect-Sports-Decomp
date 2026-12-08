#pragma pack(push, 1)
typedef struct ResampleParams_82A66D00 {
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
} ResampleParams_82A66D00;
#pragma pack(pop)

extern int fn_82A66A48(const short *src, float *dst, unsigned int count, float *phase, float step);

void fn_82A66D00(ResampleParams_82A66D00 *params)
{
    const short *source = params->source;
    float *dest = params->destination;
    float *hist = params->history + 4;
    float phase = params->phase;
    float step = params->step;
    int intStep = (int)step;
    float fracStep = step - (float)intStep;
    int sampleStep = intStep * 2;
    unsigned int sourceSamples = params->sourceSamples;
    unsigned int destSamples = params->destSamples;
    int srcIdx = params->sourceIndex;
    unsigned int dstIdx = 0;
    int i;

    if (sourceSamples != 0) {
        short s0 = source[0];
        short s1 = source[1];
        hist[1] = (float)s1 * 0.000030517578f;
        hist[0] = (float)s0 * 0.000030517578f;
    }

    while (srcIdx < 2 && dstIdx < destSamples) {
        float s0 = hist[srcIdx - 2];
        float s1 = hist[srcIdx - 1];
        float n0 = hist[srcIdx];
        float n1 = hist[srcIdx + 1];
        dest[dstIdx++] = s0 + (n0 - s0) * phase;
        dest[dstIdx++] = s1 + (n1 - s1) * phase;
        srcIdx += sampleStep;
        phase += fracStep;
        while (phase >= 1.0f) {
            phase -= 1.0f;
            srcIdx += 2;
        }
    }

    if (((unsigned int)(dest + dstIdx) & 12) != 0) {
        if ((destSamples - dstIdx) <= 15) {
            goto tail;
        }
        do {
            int s0 = source[srcIdx - 2];
            int s1 = source[srcIdx - 1];
            int n0 = source[srcIdx];
            int n1 = source[srcIdx + 1];
            dest[dstIdx++] = ((float)s0 + (float)(n0 - s0) * phase) * 0.000030517578f;
            dest[dstIdx++] = ((float)s1 + (float)(n1 - s1) * phase) * 0.000030517578f;
            srcIdx += sampleStep;
            phase += fracStep;
            while (phase >= 1.0f) {
                phase -= 1.0f;
                srcIdx += 2;
            }
        } while (((unsigned int)(dest + dstIdx) & 12) != 0);
    }

    if ((destSamples - dstIdx) > 15) {
        unsigned int simdCount = (destSamples - dstIdx) & ~15u;
        float simdPhase = phase;
        srcIdx += fn_82A66A48(source + srcIdx - 2, dest + dstIdx, simdCount, &simdPhase, step);
        phase = simdPhase;
        dstIdx += simdCount;
    }

tail:
    while (dstIdx < destSamples) {
        int s0 = source[srcIdx - 2];
        int s1 = source[srcIdx - 1];
        int n0 = source[srcIdx];
        int n1 = source[srcIdx + 1];
        dest[dstIdx++] = ((float)s0 + (float)(n0 - s0) * phase) * 0.000030517578f;
        dest[dstIdx++] = ((float)s1 + (float)(n1 - s1) * phase) * 0.000030517578f;
        srcIdx += sampleStep;
        phase += fracStep;
        while (phase >= 1.0f) {
            phase -= 1.0f;
            srcIdx += 2;
        }
    }

    if (srcIdx < (int)sourceSamples - 2) {
        srcIdx = (int)sourceSamples - 2;
    }
    srcIdx -= (int)sourceSamples;
    params->phase = phase;
    params->sourceIndex = srcIdx;

    for (i = srcIdx - 2; i < -(int)sourceSamples; i++) {
        hist[i] = hist[i + (int)sourceSamples];
    }
    for (; i < 0; i++) {
        hist[i] = (float)source[i + (int)sourceSamples] * 0.000030517578f;
    }
}
