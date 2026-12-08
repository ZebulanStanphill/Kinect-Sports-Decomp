#pragma pack(push, 1)
typedef struct ResampleParams_82A665A8 {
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
} ResampleParams_82A665A8;
#pragma pack(pop)

extern int fn_82A662D0(const short *src, float *dst, unsigned int count, float *phase, float step);

void fn_82A665A8(ResampleParams_82A665A8 *params)
{
    const short *source = params->source;
    float *dest = params->destination;
    float *hist = params->history + 2;
    float phase = params->phase;
    float step = params->step;
    int intStep = (int)step;
    float fracStep = step - (float)intStep;
    unsigned int sourceSamples = params->sourceSamples;
    unsigned int destSamples = params->destSamples;
    int srcIdx = params->sourceIndex;
    unsigned int dstIdx = 0;
    int i;

    if (sourceSamples != 0) {
        hist[0] = (float)source[0] * 0.000030517578f;
    }

    while (srcIdx < 1 && dstIdx < destSamples) {
        float s0 = hist[srcIdx - 1];
        float s1 = hist[srcIdx];
        dest[dstIdx++] = s0 + (s1 - s0) * phase;
        srcIdx += intStep;
        phase += fracStep;
        while (phase >= 1.0f) {
            phase -= 1.0f;
            srcIdx += 1;
        }
    }

    if (((unsigned int)(dest + dstIdx) & 12) != 0) {
        if ((destSamples - dstIdx) <= 15) {
            goto tail;
        }
        do {
            float s0 = (float)source[srcIdx - 1] * 0.000030517578f;
            float s1 = (float)source[srcIdx] * 0.000030517578f;
            dest[dstIdx++] = s0 + (s1 - s0) * phase;
            srcIdx += intStep;
            phase += fracStep;
            while (phase >= 1.0f) {
                phase -= 1.0f;
                srcIdx += 1;
            }
        } while (((unsigned int)(dest + dstIdx) & 12) != 0);
    }

    if ((destSamples - dstIdx) > 15) {
        unsigned int simdCount = (destSamples - dstIdx) & ~15u;
        float simdPhase = phase;
        srcIdx += fn_82A662D0(source + srcIdx - 1, dest + dstIdx, simdCount, &simdPhase, step);
        phase = simdPhase;
        dstIdx += simdCount;
    }

tail:
    while (dstIdx < destSamples) {
        float s0 = (float)source[srcIdx - 1] * 0.000030517578f;
        float s1 = (float)source[srcIdx] * 0.000030517578f;
        dest[dstIdx++] = s0 + (s1 - s0) * phase;
        srcIdx += intStep;
        phase += fracStep;
        while (phase >= 1.0f) {
            phase -= 1.0f;
            srcIdx += 1;
        }
    }

    if (srcIdx < (int)sourceSamples - 1) {
        srcIdx = (int)sourceSamples - 1;
    }
    srcIdx -= (int)sourceSamples;
    params->phase = phase;
    params->sourceIndex = srcIdx;

    for (i = srcIdx - 1; i < -(int)sourceSamples; i++) {
        hist[i] = hist[i + (int)sourceSamples];
    }
    for (; i < 0; i++) {
        hist[i] = (float)source[i + (int)sourceSamples] * 0.000030517578f;
    }
}
