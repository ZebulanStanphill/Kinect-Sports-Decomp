typedef union FloatBits_82A651C8 {
    unsigned int bits;
    float value;
} FloatBits_82A651C8;

typedef struct ResampleParams_82A651C8 {
    const float *source;     /* 0x0 */
    float *destination;      /* 0x4 */
    float *history;          /* 0x8 */
    FloatBits_82A651C8 frac; /* 0xC */
    FloatBits_82A651C8 step; /* 0x10 */
    unsigned int reserved14; /* 0x14 */
    unsigned int srcSamples; /* 0x18 */
    unsigned int dstSamples; /* 0x1C */
    unsigned int channels;   /* 0x20 */
    int pos;                 /* 0x24 */
} ResampleParams_82A651C8;

extern int fn_82A64E30(const float *src, float *dst, unsigned int count, float *frac, float step);

void fn_82A651C8(ResampleParams_82A651C8 *params)
{
    FloatBits_82A651C8 fracBits = params->frac;
    FloatBits_82A651C8 stepBits = params->step;
    const float *source = params->source;
    float *destination = params->destination;
    float *history = params->history + 2;
    unsigned int srcSamples = params->srcSamples;
    unsigned int dstSamples = params->dstSamples;
    int pos = params->pos;
    float frac = fracBits.value;
    float step = stepBits.value;
    int intStep = (int)step;
    float fracStep = step - (float)intStep;
    unsigned int outIdx = 0;
    int k;

    if (srcSamples != 0) {
        history[0] = source[0];
    }

    if (pos < 1) {
        float *out = destination;
        while (outIdx < dstSamples) {
            float prev = history[pos - 1];
            float next = history[pos];
            *out++ = (next - prev) * frac + prev;
            outIdx++;
            pos += intStep;
            frac += fracStep;
            while (frac >= 1.0f) {
                frac -= 1.0f;
                pos += 1;
            }
            if (pos >= 1) {
                break;
            }
        }
    }

    {
        float *out = destination + outIdx;
        if (((unsigned int)out & 0xcU) != 0 && (dstSamples - outIdx) > 15U) {
            do {
                float prev = source[pos - 1];
                float next = source[pos];
                *out++ = (next - prev) * frac + prev;
                outIdx++;
                pos += intStep;
                frac += fracStep;
                while (frac >= 1.0f) {
                    frac -= 1.0f;
                    pos += 1;
                }
            } while (((unsigned int)out & 0xcU) != 0);
        }
    }

    if ((dstSamples - outIdx) > 15U) {
        unsigned int count = (dstSamples - outIdx) & ~15U;
        float fracArg = frac;
        pos += fn_82A64E30(source + pos - 1, destination + outIdx, count, &fracArg, step);
        frac = fracArg;
        outIdx += count;
    }

    if (outIdx < dstSamples) {
        float *out = destination + outIdx;
        unsigned int rem = dstSamples - outIdx;
        do {
            float prev = source[pos - 1];
            float next = source[pos];
            *out++ = (next - prev) * frac + prev;
            pos += intStep;
            frac += fracStep;
            while (frac >= 1.0f) {
                frac -= 1.0f;
                pos += 1;
            }
        } while (--rem != 0);
    }

    if (pos < (int)srcSamples - 1) {
        pos = (int)srcSamples - 1;
    }
    pos -= (int)srcSamples;
    fracBits.value = frac;
    params->frac = fracBits;
    params->pos = pos;

    k = pos - 1;
    for (; k < -(int)srcSamples; k++) {
        history[k] = history[k + (int)srcSamples];
    }
    for (; k < 0; k++) {
        history[k] = source[k + (int)srcSamples];
    }
}
