#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4 a, __vector4 b);
void __dcbt(int offset, const void *base);

static const union {
    unsigned int lanes[4];
    __vector4 value;
} lbl_8217D9B0 = {{0xffff, 0xffff, 0xffff, 0xffff}};

typedef struct {
    void *data;
    unsigned int channelMask;
    unsigned int reserved;
    unsigned short stride;
    unsigned short frames;
} Buffer_83043A08;

typedef struct {
    float last[6];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
} Resampler_83043A08;

static __forceinline unsigned int CountChannels_83043A08(unsigned int bits)
{
    unsigned int channels = 0;
    while (bits) {
        ++channels;
        bits &= bits - 1;
    }
    return channels;
}

int fn_83043A08(Buffer_83043A08 *input, Buffer_83043A08 *output, unsigned int capacity,
                Resampler_83043A08 *state)
{
    unsigned int remaining = capacity - state->writeOffset;
    unsigned int available = input->frames;
    unsigned int step = state->step;
    unsigned int position = state->position;
    unsigned int limit = (65536 - position + step - 1) / step;
    unsigned int lead = limit < remaining ? limit : remaining;
    unsigned int count, channels, channel, consumed, produced, i;
    __vector4 phase, advance, fraction, mask;

    advance = __vspltw(__lvlx(&step, 0), 0);
    channels = CountChannels_83043A08(input->channelMask);
    // The channel mask is nonempty. Each plane restarts at the same 16.16 position.
    for (channel = 0; channel < channels; ++channel) {
        const float *src = (const float *)input->data + input->stride * channel + state->readOffset - 1;
        // Use restrict because the output plane does not overlap the input or resampler state.
        float *__restrict dst = (float *)output->data + output->stride * channel + state->writeOffset;
        __vector4 a, b, sample;

        phase = __vspltw(__lvlx(&state->position, 0), 0);
        mask = lbl_8217D9B0.value;
        fraction = __vcfux(__vand(phase, mask), 16);
        for (i = 0; i < 1024; i += 128)
            __dcbt(i, src);

        a = __lvlx(&state->last[channel], 0);
        b = __lvlx(src + 1, 0);
        for (i = 0; i < lead; ++i) {
            sample = __vmaddfp(__vsubfp(b, a), fraction, a);
            __stvlx(sample, dst, 0);
            ++dst;
            phase = __vadduws(phase, advance);
            fraction = __vcfux(__vand(phase, mask), 16);
        }

        limit = ((available << 16) - phase.u[0] + step - 1) / step;
        count = remaining - lead < limit ? remaining - lead : limit;
        for (i = 0; i < count; ++i) {
            const float *frame = src + (phase.u[0] >> 16);
            __dcbt(1024, frame);
            a = __lvlx(frame, 0);
            b = __lvlx(frame + 1, 0);
            sample = __vmaddfp(__vsubfp(b, a), fraction, a);
            phase = __vadduws(phase, advance);
            __stvlx(sample, dst, 0);
            ++dst;
            fraction = __vcfux(__vand(phase, mask), 16);
        }
    }

    position = phase.u[0];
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
