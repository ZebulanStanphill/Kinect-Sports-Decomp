extern const float lbl_82054148;

typedef struct {
    void *data;
    unsigned int channelMask;
    unsigned int reserved;
    unsigned short stride;
    unsigned short frames;
} Buffer_83046F00;

typedef struct {
    float last[6];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
} Resampler_83046F00;

static __forceinline unsigned int CountChannels_83046F00(unsigned int bits)
{
    unsigned int channels = 0;
    while (bits) {
        ++channels;
        bits &= bits - 1;
    }
    return channels;
}

int fn_83046F00(Buffer_83046F00 *input, Buffer_83046F00 *output, unsigned int capacity,
                Resampler_83046F00 *state)
{
    unsigned int remaining = capacity - state->writeOffset;
    unsigned int position = state->position;
    unsigned int available = input->frames;
    unsigned int step = state->step;
    unsigned int initial;
    unsigned int limit = (65536 - position + step - 1) / step;
    unsigned int lead = limit;
    unsigned int count, channels, channel, consumed, produced, i;

    if (remaining < lead)
        lead = remaining;
    channels = CountChannels_83046F00(input->channelMask);
    initial = position;
    // A nonempty channel mask selects planes that share the same 16.16 position.
    for (channel = 0; channel < channels; ++channel) {
        const float *src;
        // Use restrict because each output plane is separate from the source and state.
        float *__restrict dst;
        unsigned int index, fraction;
        float left;

        position = initial;
        index = position >> 16;
        fraction = position & 0xffff;
        src = (const float *)input->data + input->stride * channel + state->readOffset - 1;
        dst = (float *)output->data + output->stride * channel + state->writeOffset;
        left = state->last[channel];
        for (i = lead; i; --i) {
            *dst++ = left + (src[1] - left) * fraction * lbl_82054148;
            position += step;
            index = position >> 16;
            fraction = position & 0xffff;
        }

        limit = ((available << 16) - position + step - 1) / step;
        count = remaining - lead < limit ? remaining - lead : limit;
        for (i = count; i; --i) {
            float a = src[index];
            float b = src[index + 1];
            *dst++ = a + (b - a) * fraction * lbl_82054148;
            position += step;
            index = position >> 16;
            fraction = position & 0xffff;
        }
    }

    consumed = (position >> 16) < available ? position >> 16 : available;
    if (consumed) {
        for (i = 0; i < channels; ++i) {
            unsigned int index = input->stride * i + state->readOffset + consumed;
            state->last[i] = ((const float *)input->data)[index - 1];
        }
    }
    produced = lead + count;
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
