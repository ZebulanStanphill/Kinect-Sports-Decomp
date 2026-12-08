typedef union FloatBits_82A646D0 {
    unsigned int bits;
    float value;
} FloatBits_82A646D0;

typedef struct ResampleParams_82A646D0 {
    const float *source;        /* 0x0 */
    float *destination;         /* 0x4 */
    float *history;             /* 0x8 */
    FloatBits_82A646D0 frac;    /* 0xC */
    FloatBits_82A646D0 step;    /* 0x10 */
    unsigned int reserved14;    /* 0x14 */
    unsigned int srcSamples;    /* 0x18 */
    unsigned int dstSamples;    /* 0x1C */
    unsigned int channels;      /* 0x20 */
    int pos;                    /* 0x24 */
} ResampleParams_82A646D0;

void fn_82A646D0(ResampleParams_82A646D0 *params)
{
    FloatBits_82A646D0 stepBits = params->step;
    FloatBits_82A646D0 fracBits = params->frac;
    const float *source = params->source;
    float *destination = params->destination;
    float *history = params->history + 4;
    unsigned int srcSamples = params->srcSamples;
    unsigned int dstSamples = params->dstSamples;
    int pos = params->pos;
    float step = stepBits.value;
    int intStep = (int)step;
    float fracStep = step - (float)intStep;
    int stepSamples = intStep * 2;
    float frac = fracBits.value;
    unsigned int outIdx = 0;
    int k;

    if (srcSamples != 0) {
        float s0 = source[0];
        float s1 = source[1];
        history[0] = s0;
        history[1] = s1;
    }

    if (pos < 2) {
        float *out = destination;
        while (outIdx < dstSamples) {
            float prev0 = history[pos - 2];
            float prev1 = history[pos - 1];
            float next0 = history[pos];
            float next1 = history[pos + 1];
            *out++ = (next0 - prev0) * frac + prev0;
            *out++ = (next1 - prev1) * frac + prev1;
            outIdx += 2;
            pos += stepSamples;
            frac += fracStep;
            while (frac >= 1.0f) {
                frac -= 1.0f;
                pos += 2;
            }
            if (pos >= 2) {
                break;
            }
        }
    }

    if (outIdx < dstSamples) {
        float *out = destination + outIdx;
        do {
            float prev0 = source[pos - 2];
            float prev1 = source[pos - 1];
            float next0 = source[pos];
            float next1 = source[pos + 1];
            *out++ = (next0 - prev0) * frac + prev0;
            *out++ = (next1 - prev1) * frac + prev1;
            outIdx += 2;
            pos += stepSamples;
            frac += fracStep;
            while (frac >= 1.0f) {
                frac -= 1.0f;
                pos += 2;
            }
        } while (outIdx < dstSamples);
    }

    if (pos < (int)srcSamples - 2) {
        pos = (int)srcSamples - 2;
    }
    pos -= (int)srcSamples;
    fracBits.value = frac;
    params->frac = fracBits;
    params->pos = pos;

    k = pos - 2;
    for (; k < -(int)srcSamples; k++) {
        history[k] = history[k + (int)srcSamples];
    }
    for (; k < 0; k++) {
        history[k] = source[k + (int)srcSamples];
    }
}
