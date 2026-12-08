typedef union FloatBits_82A649D8 {
    unsigned int bits;
    float value;
} FloatBits_82A649D8;

typedef struct ResampleParams_82A649D8 {
    const float *source;        /* 0x0 */
    float *destination;         /* 0x4 */
    float *history;             /* 0x8 */
    FloatBits_82A649D8 frac;    /* 0xC */
    FloatBits_82A649D8 step;    /* 0x10 */
    unsigned int reserved14;    /* 0x14 */
    unsigned int srcSamples;    /* 0x18 */
    unsigned int dstSamples;    /* 0x1C */
    unsigned int channels;      /* 0x20 */
    int pos;                    /* 0x24 */
} ResampleParams_82A649D8;

void fn_82A649D8(ResampleParams_82A649D8 *params)
{
    FloatBits_82A649D8 stepBits = params->step;
    FloatBits_82A649D8 fracBits = params->frac;
    const float *source = params->source;
    float *destination = params->destination;
    float *history = params->history + 12;
    unsigned int srcSamples = params->srcSamples;
    unsigned int dstSamples = params->dstSamples;
    int pos = params->pos;
    float step = stepBits.value;
    int intStep = (int)step;
    float fracStep = step - (float)intStep;
    int stepSamples = intStep * 6;
    float frac = fracBits.value;
    unsigned int outIdx = 0;
    int k;

    if (srcSamples != 0) {
        float s0 = source[0];
        float s1 = source[1];
        float s2 = source[2];
        float s3 = source[3];
        float s4 = source[4];
        float s5 = source[5];
        history[0] = s0;
        history[1] = s1;
        history[2] = s2;
        history[3] = s3;
        history[4] = s4;
        history[5] = s5;
    }

    if (pos < 6) {
        float *out = destination;
        while (outIdx < dstSamples) {
            float prev0 = history[pos - 6];
            float prev1 = history[pos - 5];
            float prev2 = history[pos - 4];
            float prev3 = history[pos - 3];
            float prev4 = history[pos - 2];
            float prev5 = history[pos - 1];
            float next0 = history[pos];
            float next1 = history[pos + 1];
            float next2 = history[pos + 2];
            float next3 = history[pos + 3];
            float next4 = history[pos + 4];
            float next5 = history[pos + 5];
            *out++ = (next0 - prev0) * frac + prev0;
            *out++ = (next1 - prev1) * frac + prev1;
            *out++ = (next2 - prev2) * frac + prev2;
            *out++ = (next3 - prev3) * frac + prev3;
            *out++ = (next4 - prev4) * frac + prev4;
            *out++ = (next5 - prev5) * frac + prev5;
            outIdx += 6;
            pos += stepSamples;
            frac += fracStep;
            while (frac >= 1.0f) {
                frac -= 1.0f;
                pos += 6;
            }
            if (pos >= 6) {
                break;
            }
        }
    }

    if (outIdx < dstSamples) {
        float *out = destination + outIdx;
        do {
            float prev0 = source[pos - 6];
            float prev1 = source[pos - 5];
            float prev2 = source[pos - 4];
            float prev3 = source[pos - 3];
            float prev4 = source[pos - 2];
            float prev5 = source[pos - 1];
            float next0 = source[pos];
            float next1 = source[pos + 1];
            float next2 = source[pos + 2];
            float next3 = source[pos + 3];
            float next4 = source[pos + 4];
            float next5 = source[pos + 5];
            *out++ = (next0 - prev0) * frac + prev0;
            *out++ = (next1 - prev1) * frac + prev1;
            *out++ = (next2 - prev2) * frac + prev2;
            *out++ = (next3 - prev3) * frac + prev3;
            *out++ = (next4 - prev4) * frac + prev4;
            *out++ = (next5 - prev5) * frac + prev5;
            outIdx += 6;
            pos += stepSamples;
            frac += fracStep;
            while (frac >= 1.0f) {
                frac -= 1.0f;
                pos += 6;
            }
        } while (outIdx < dstSamples);
    }

    if (pos < (int)srcSamples - 6) {
        pos = (int)srcSamples - 6;
    }
    pos -= (int)srcSamples;
    fracBits.value = frac;
    params->frac = fracBits;
    params->pos = pos;

    k = pos - 6;
    for (; k < -(int)srcSamples; k++) {
        history[k] = history[k + (int)srcSamples];
    }
    for (; k < 0; k++) {
        history[k] = source[k + (int)srcSamples];
    }
}
