typedef struct DelayLine_82A81338 {
    float gain;          /* 0x0 */
    int delay;           /* 0x4 */
    float *history;      /* 0x8 */
    float *scratch;      /* 0xC */
    int historyCount;    /* 0x10 */
} DelayLine_82A81338;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memmove(void *dst, const void *src, unsigned int size);

int fn_82A81338(DelayLine_82A81338 *line, float *samples, int sampleCount, int *outputCount)
{
    int ready;
    int kept;
    int i;
    int remaining;
    float *out;
    float *in;

    ready = line->historyCount - line->delay + sampleCount;
    if (ready < 0) {
        ready = 0;
    }
    if (ready >= line->historyCount) {
        kept = line->historyCount - ready + sampleCount;
    } else {
        kept = sampleCount;
    }
    memcpy(line->scratch, samples + (sampleCount - kept), kept * sizeof(float));

    out = samples + ready - 1;
    for (i = 0; i < ready - line->historyCount; i++) {
        *out = out[-line->delay] * line->gain;
        out--;
    }
    remaining = ready - line->historyCount;
    if (remaining < 0) {
        remaining = 0;
    }
    remaining = ready - remaining;
    in = line->history + remaining - 1;
    for (i = 0; i < remaining; i++) {
        *out = *in * line->gain;
        in--;
        out--;
    }

    if (ready >= line->historyCount) {
        memcpy(line->history, line->scratch, kept * sizeof(float));
        line->historyCount = kept;
    } else {
        memmove(line->history, line->history + ready, (line->historyCount - ready) * sizeof(float));
        memcpy(line->history + (line->historyCount - ready), line->scratch, kept * sizeof(float));
        line->historyCount = kept - ready + line->historyCount;
    }
    if (outputCount != 0) {
        *outputCount = ready;
    }
    return 0;
}
