typedef union FloatBits_82A64238 {
    unsigned int bits;
    float value;
} FloatBits_82A64238;

typedef struct ResampleParams_82A64238 {
    const float *source;     /* 0x0 */
    float *destination;      /* 0x4 */
    float *history;          /* 0x8 */
    FloatBits_82A64238 frac; /* 0xC */
    FloatBits_82A64238 step; /* 0x10 */
    unsigned int reserved14; /* 0x14 */
    unsigned int srcSamples; /* 0x18 */
    unsigned int dstSamples; /* 0x1C */
    unsigned int channels;   /* 0x20 */
    int pos;                 /* 0x24 */
} ResampleParams_82A64238;

extern void _blkmov(void *dst, const void *src, unsigned int size);

void fn_82A64238(ResampleParams_82A64238 *params)
{
    FloatBits_82A64238 stepBits = params->step;
    FloatBits_82A64238 fracBits = params->frac;
    const float *source = params->source;
    float *destination = params->destination;
    unsigned int channels = params->channels;
    float *history = params->history + channels * 2;
    unsigned int srcSamples = params->srcSamples;
    unsigned int dstSamples = params->dstSamples;
    int pos = params->pos;
    float step = stepBits.value;
    int intStep = (int)step;
    float fracStep = step - (float)intStep;
    int stepSamples = intStep * (int)channels;
    float frac = fracBits.value;
    unsigned int outIdx = 0;
    int k;

    if (srcSamples != 0 && channels != 0) {
        _blkmov(history, source, channels * sizeof(float));
    }

    while (pos < (int)channels && outIdx < dstSamples) {
        int end = pos + (int)channels;
        for (k = pos; k < end; k++) {
            float prev = history[k - (int)channels];
            float next = history[k];
            destination[outIdx++] = (next - prev) * frac + prev;
        }
        frac += fracStep;
        pos += stepSamples;
        while (frac >= 1.0f) {
            frac -= 1.0f;
            pos += (int)channels;
        }
    }

    while (outIdx < dstSamples) {
        int end = pos + (int)channels;
        for (k = pos; k < end; k++) {
            float prev = source[k - (int)channels];
            float next = source[k];
            destination[outIdx++] = (next - prev) * frac + prev;
        }
        frac += fracStep;
        pos += stepSamples;
        while (frac >= 1.0f) {
            frac -= 1.0f;
            pos += (int)channels;
        }
    }

    if (pos < (int)srcSamples - (int)channels) {
        pos = (int)srcSamples - (int)channels;
    }
    pos -= (int)srcSamples;
    fracBits.value = frac;
    params->frac = fracBits;
    params->pos = pos;

    k = pos - (int)channels;
    for (; k < -(int)srcSamples; k++) {
        history[k] = history[k + (int)srcSamples];
    }
    for (; k < 0; k++) {
        history[k] = source[k + (int)srcSamples];
    }
}
