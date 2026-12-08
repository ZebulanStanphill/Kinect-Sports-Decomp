typedef struct ChannelSpan_8250C540 {
    unsigned int channel;
    float *first;
    float *second;
    float *out;
    unsigned int firstCount;
    unsigned int secondCount;
    unsigned int count;
} ChannelSpan_8250C540;

extern void fn_8250C280(void *self, const void *first, const void *second, ChannelSpan_8250C540 *span);

void fn_8250C540(void *self, const void *first, const void *second, float firstGain, float secondGain,
                 int copy)
{
    ChannelSpan_8250C540 span;
    unsigned int channel;

    for (channel = 0; channel < 2; ++channel) {
        unsigned int i;

        span.channel = channel;
        fn_8250C280(self, first, second, &span);
        if (copy) {
            unsigned int count = span.count;
            float *secondData = span.second;
            float *firstData = span.first;
            float *out = span.out;
            for (i = 0; i < count; ++i) {
                if (i < span.firstCount) {
                    out[i] = firstData[i];
                } else if (i < span.secondCount) {
                    out[i] = secondData[i];
                } else {
                    out[i] = 0.0f;
                }
            }
        } else {
            unsigned int count = span.count;
            float *secondData = span.second;
            float *firstData = span.first;
            float *out = span.out;
            for (i = 0; i < count; ++i) {
                float a = i < span.firstCount ? firstData[i] * firstGain : 0.0f;
                float b = i < span.secondCount ? secondGain * secondData[i] : 0.0f;
                out[i] = b + a;
            }
        }
    }
}
