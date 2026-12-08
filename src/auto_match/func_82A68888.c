#pragma pack(push, 1)

typedef struct Filter_82A68888 {
    const float *input;
    float *output;
    float *low;
    float *band;
    unsigned int samples;
    unsigned int channels;
    int mode;
    float frequency;
    float damping;
} Filter_82A68888;

#pragma pack(pop)

extern void __dcbt(const void *, int);

void fn_82A68888(const Filter_82A68888 *filter)
{
    const float *input = filter->input;
    float *output = filter->output;
    float *low = filter->low;
    float *band = filter->band;
    unsigned int channels = filter->channels;
    unsigned int frames = filter->samples / channels;
    int mode = filter->mode;
    float frequency = filter->frequency;
    float damping = filter->damping;
    unsigned int frame;

    for (frame = 0; frame < frames; ++frame) {
        unsigned int channel;
        __dcbt(output + frame * channels, 32);
        for (channel = 0; channel < channels; ++channel) {
            float high = input[frame * channels + channel] - low[channel] - band[channel] * damping;
            float nextBand = high * frequency + band[channel];
            float nextLow;
            band[channel] = nextBand;
            nextLow = nextBand * frequency + low[channel];
            low[channel] = nextLow;
            if (mode == 2) {
                output[frame * channels + channel] = high;
            } else if (mode == 0) {
                output[frame * channels + channel] = nextLow;
            } else {
                if (mode != 1)
                    nextBand = nextLow + high;
                output[frame * channels + channel] = nextBand;
            }
        }
    }
}
