extern const float lbl_8208E088;

typedef struct {
    void *data;
    unsigned int channelMask;
    unsigned int reserved;
    unsigned short stride;
    unsigned short frames;
} Buffer_830468A8;

typedef struct {
    short last[12];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
} Resampler_830468A8;

static __forceinline unsigned int CountChannels_830468A8(unsigned int bits)
{
    unsigned int channels = 0;
    while (bits) {
        ++channels;
        bits &= bits - 1;
    }
    return channels;
}

int fn_830468A8(Buffer_830468A8 *input, Buffer_830468A8 *output, unsigned int capacity,
                Resampler_830468A8 *state)
{
    unsigned int remaining = capacity - state->writeOffset;
    unsigned int available = input->frames;
    unsigned int *phasePosition = &state->position;
    unsigned int position = *phasePosition;
    unsigned int initial;
    unsigned int step = state->step;
    unsigned int limit = (65536 - position + step - 1) / step;
    unsigned int lead = limit;
    unsigned int count, channels, channel, consumed, produced, i;

    unsigned int mask;
    const short *src;

    if (remaining < lead)
        lead = remaining;
    mask = input->channelMask;
    channels = CountChannels_830468A8(mask);
    src = (const short *)input->data + state->readOffset * channels - channels;
    initial = position;
    // The nonempty channel mask determines how many planes share this starting position.
    for (channel = 0; channel < channels; ++channel) {
        const short *samples;
        unsigned int outChannel;
        unsigned int index, fraction;
        // Use restrict because the planar output is separate from the source and state.
        float *__restrict dst;
        short left;

        position = initial;
        index = position >> 16;
        fraction = position & 0xffff;
        samples = src + channel;
        outChannel = channel;
        // The low-frequency channel goes after the other output planes.
        if (mask & 8) {
            unsigned int preceding = CountChannels_830468A8(mask & 7);
            if (channel == preceding)
                outChannel = CountChannels_830468A8(mask) - 1;
            else if (channel > preceding)
                outChannel = channel - 1;
        }
        dst = (float *)output->data + output->stride * outChannel + state->writeOffset;
        left = state->last[channel];
        for (i = lead; i; --i) {
            int sample = (samples[channels] - left) * fraction + ((unsigned int)left << 16);
            *dst++ = sample * lbl_8208E088;
            position += step;
            index = position >> 16;
            fraction = position & 0xffff;
        }

        limit = ((available << 16) - position + step - 1) / step;
        count = remaining - lead < limit ? remaining - lead : limit;
        for (i = count; i; --i) {
            unsigned int offset = index * channels;
            short a = samples[offset];
            short b = samples[offset + channels];
            int sample = (b - a) * fraction + ((unsigned int)a << 16);
            *dst++ = sample * lbl_8208E088;
            position += step;
            index = position >> 16;
            fraction = position & 0xffff;
        }
    }

    consumed = (position >> 16) < available ? position >> 16 : available;
    if (consumed) {
        for (i = 0; i < channels; ++i) {
            state->last[i] = src[channels * consumed + i];
        }
    }
    produced = lead + count;
    *phasePosition = position - (consumed << 16);
    input->frames -= consumed;
    output->frames = state->writeOffset + produced;
    if (consumed == available)
        state->readOffset = 0;
    else
        state->readOffset += consumed;
    if ((lead + count) == remaining)
        return 45;
    state->writeOffset += produced;
    return 43;
}
