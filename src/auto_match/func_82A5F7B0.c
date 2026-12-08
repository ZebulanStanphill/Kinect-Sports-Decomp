typedef struct Mix_82A5F7B0 {
    const float *source;
    float *destination;
    const float *gains;
    const float *gainSteps;
    unsigned int reserved;
    unsigned int sampleCount;
    unsigned int inputChannels;
    unsigned int outputChannels;
    int accumulate;
    int mono;
} Mix_82A5F7B0;

extern void __dcbt(int offset, const void *base);

void fn_82A5F7B0(const Mix_82A5F7B0 *mix)
{
    int mono = mix->mono;
    const float *source = mix->source;
    float *destination = mix->destination;
    unsigned int sampleCount = mix->sampleCount;
    unsigned int inputChannels = mix->inputChannels;
    unsigned int outputChannels = mix->outputChannels;
    int accumulate = mix->accumulate;
    const float *gainSteps;
    unsigned int frames;

    if (mono) {
        outputChannels = 1;
        inputChannels = 1;
    }
    gainSteps = mix->gainSteps;
    if (gainSteps == 0) {
        frames = sampleCount / inputChannels;
        if (frames != 0) {
            const float *gains = mix->gains;
            do {
                float *output = destination;
                unsigned int channel;
                const float *gain = gains;
                channel = outputChannels;
                if (channel != 0) {
                    float first = source[0];
                    do {
                        unsigned int input;
                        const float *sample = source;
                        float value = *gain++ * first;
                        if (inputChannels > 1) {
                            input = inputChannels - 1;
                            do {
                                value += *++sample * *gain++;
                            } while (--input != 0);
                        }
                        __dcbt(0, source + 12);
                        __dcbt(0, destination + 27);
                        if (accumulate)
                            value = *output + value;
                        *output = value;
                        ++output;
                    } while (--channel != 0);
                }
                source += inputChannels;
                destination += outputChannels;
            } while (--frames != 0);
        }
    } else {
        unsigned int frame;
        frames = sampleCount / inputChannels;
        if (frames != 0) {
            const float *gains = mix->gains;
            for (frame = 0; frame < frames; ++frame) {
                float *output = destination;
                unsigned int channel;
                const float *gain = gains;
                float elapsed = (float)frame;
                const float *step = gainSteps;
                channel = outputChannels;
                if (channel != 0) {
                    float first = source[0];
                    do {
                        unsigned int input;
                        const float *sample = source;
                        float value = ((*step++) * elapsed + *gain++) * first;
                        if (inputChannels > 1) {
                            input = inputChannels - 1;
                            do {
                                value += ((*step++) * elapsed + *gain++) * *++sample;
                            } while (--input != 0);
                        }
                        __dcbt(0, source + 12);
                        __dcbt(0, destination + 27);
                        if (accumulate)
                            value = *output + value;
                        *output = value;
                        ++output;
                    } while (--channel != 0);
                }
                source += inputChannels;
                destination += outputChannels;
            }
        }
    }
}
