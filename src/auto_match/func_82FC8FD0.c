typedef struct Filter_82FC8FD0 {
    unsigned int sampleRate; /* 0x0 */
    int pad4;
    float gain;     /* 0x8 */
    float feedback; /* 0xc */
} Filter_82FC8FD0;

static __forceinline void FlushDenormal(float *value)
{
    *value = (*value + 1e-18f) - 1e-18f;
}

void fn_82FC8FD0(Filter_82FC8FD0 *filter, float frequency)
{
    float rate = (float)filter->sampleRate;

    if (frequency < rate * 0.5f) {
        float t = 1.0f - (frequency * 2.0f) / rate;

        {
            float *pFeedback = &filter->feedback;
            *pFeedback = t * t;
        }
        filter->gain = 1.0f - filter->feedback;
        FlushDenormal(&filter->gain);
        FlushDenormal(&filter->feedback);
    } else {
        filter->gain = 1.0f;
        filter->feedback = 0.0f;
    }
}
