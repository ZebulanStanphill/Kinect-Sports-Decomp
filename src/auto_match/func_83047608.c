typedef struct {
    void *data;
    unsigned int channelMask;
    unsigned int reserved;
    unsigned short stride;
    unsigned short frames;
} Buffer_83047608;

typedef struct {
    unsigned char last[24];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
    unsigned int targetStep;
    unsigned int progress;
    unsigned int increment;
} Resampler_83047608;

static __forceinline unsigned int CountChannels_83047608(unsigned int bits)
{
    unsigned int channels = 0;
    while (bits) {
        ++channels;
        bits &= bits - 1;
    }
    return channels;
}

int fn_83047608(Buffer_83047608 *input, Buffer_83047608 *output, unsigned int capacity,
                Resampler_83047608 *state)
{
    unsigned int available = input->frames;
    unsigned int remaining = capacity - state->writeOffset;
    unsigned int step = state->step;
    unsigned int position = state->position;
    unsigned int channels = CountChannels_83047608(input->channelMask);
    const unsigned char *src = (const unsigned char *)input->data + (state->readOffset - 1) * channels;
    unsigned int base = step << 10;
    unsigned int progress = state->progress;
    unsigned int increment = state->increment;
    unsigned int delta = state->targetStep - step;
    unsigned int initialPosition = position;
    unsigned int channel, consumed, produced, i;
    float *start;
    // Use restrict because the planar output is separate from the source and state.
    float *__restrict dst;

    // Each channel starts at the same sample position and point in the ramp.
    for (channel = 0; channel < channels; ++channel) {
        const unsigned char *samples;
        unsigned int outChannel;
        unsigned int index, fraction, count, limit;
        unsigned char left;
        float *end;

        progress = state->progress;
        position = initialPosition;
        index = position >> 16;
        fraction = position & 0xffff;
        samples = src + channel;
        outChannel = channel;
        // The low-frequency channel goes after the other output planes.
        if (input->channelMask & 8) {
            unsigned int preceding = CountChannels_83047608(input->channelMask & 7);
            if (channel == preceding)
                outChannel = CountChannels_83047608(input->channelMask) - 1;
            else if (channel > preceding)
                outChannel = channel - 1;
        }
        dst = (float *)output->data + output->stride * outChannel + state->writeOffset;
        left = state->last[channel];
        start = dst;
        end = dst + remaining;
        count = end - dst;
        limit = (1024 - progress) / increment;
        if (count >= limit)
            count = limit;
        while (index == 0 && count--) {
            int sample = (samples[channels] - left) * fraction + (left << 16);
            *dst++ = sample * (1.0f / 8388608.0f) - 1.0f;
            progress += increment;
            position += (base + delta * progress) >> 10;
            index = position >> 16;
            fraction = position & 0xffff;
        }

        count = end - dst;
        limit = (1024 - progress) / increment;
        if (count >= limit)
            count = limit;
        while (index <= available - 1 && count--) {
            unsigned int offset = channels * index;
            unsigned char a = samples[offset];
            unsigned char b = samples[channels + offset];
            int sample = (b - a) * fraction + (a << 16);
            *dst++ = sample * (1.0f / 8388608.0f) - 1.0f;
            progress += increment;
            position += (base + delta * progress) >> 10;
            index = position >> 16;
            fraction = position & 0xffff;
        }
    }

    state->progress = progress;
    consumed = (position >> 16) < available ? position >> 16 : available;
    if (consumed) {
        for (i = 0; i < channels; ++i) {
            state->last[i] = src[channels * consumed + i];
        }
    }
    produced = dst - start;
    state->position = position - (consumed << 16);
    input->frames -= consumed;
    output->frames = state->writeOffset + produced;
    if (consumed == available)
        state->readOffset = 0;
    else
        state->readOffset += consumed;
    if (produced == remaining)
        return 45;
    state->writeOffset += produced;
    return 43;
}
