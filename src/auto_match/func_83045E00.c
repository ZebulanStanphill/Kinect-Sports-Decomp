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
} Buffer_83045E00;

typedef struct {
    float last[6];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
    unsigned int targetStep;
    unsigned int progress;
    unsigned int increment;
} Resampler_83045E00;

static __forceinline unsigned int CountChannels_83045E00(unsigned int bits)
{
    unsigned int channels = 0;
    while (bits) {
        ++channels;
        bits &= bits - 1;
    }
    return channels;
}

int fn_83045E00(Buffer_83045E00 *input, Buffer_83045E00 *output, unsigned int capacity,
                Resampler_83045E00 *state)
{
    unsigned int remaining = capacity - state->writeOffset;
    unsigned int available = input->frames;
    unsigned int base = state->step << 10;
    unsigned int progress = state->progress;
    unsigned int increment = state->increment;
    unsigned int delta = state->targetStep - state->step;
    unsigned int position, count, channels, channel, consumed, produced, i;
    __vector4 phase, advance, fraction, mask;

    channels = CountChannels_83045E00(input->channelMask);
    // The channel mask is nonempty. All planes use the same rate ramp.
    for (channel = 0; channel < channels; ++channel) {
        const float *src;
        // Use restrict because each output plane is separate from input and state.
        float *__restrict dst;
        float *start, *end;
        unsigned int current, limit, step;
        __vector4 a, b, sample;

        progress = state->progress;
        src = (const float *)input->data + input->stride * channel;
        dst = (float *)output->data + output->stride * channel;
        src += state->readOffset - 1;
        dst += state->writeOffset;
        start = dst;
        end = dst + remaining;
        phase = __vspltw(__lvlx(&state->position, 0), 0);
        mask = lbl_8217D9B0.value;
        fraction = __vcfux(__vand(phase, mask), 16);
        for (i = 0; i < 1024; i += 128)
            __dcbt(i, src);

        limit = (1024 - progress) / increment;
        count = remaining < limit ? remaining : limit;
        current = phase.u[0] >> 16;
        if (current == 0 && count) {
            a = __lvlx(&state->last[channel], 0);
            b = __lvlx(src + 1, 0);
            do {
                sample = __vmaddfp(__vsubfp(b, a), fraction, a);
                __stvlx(sample, dst, 0);
                ++dst;
                progress += increment;
                step = (base + delta * progress) >> 10;
                advance = __vspltw(__lvlx(&step, 0), 0);
                phase = __vadduws(phase, advance);
                current = phase.u[0] >> 16;
                fraction = __vcfux(__vand(phase, mask), 16);
            } while (current == 0 && --count);
        }

        i = (end - dst) / channels;
        limit = (1024 - progress) / increment;
        count = i < limit ? i : limit;
        while (current <= available - 1 && count--) {
            const float *frame = src + current;
            __dcbt(1024, frame);
            a = __lvlx(frame, 0);
            b = __lvlx(frame + 1, 0);
            sample = __vmaddfp(__vsubfp(b, a), fraction, a);
            __stvlx(sample, dst, 0);
            ++dst;
            progress += increment;
            step = (base + delta * progress) >> 10;
            advance = __vspltw(__lvlx(&step, 0), 0);
            phase = __vadduws(phase, advance);
            current = phase.u[0] >> 16;
            fraction = __vcfux(__vand(phase, mask), 16);
        }
        produced = dst - start;
    }

    state->progress = progress;
    position = phase.u[0];
    consumed = (position >> 16) < available ? position >> 16 : available;
    if (consumed) {
        for (i = 0; i < channels; ++i) {
            unsigned int index = input->stride * i + state->readOffset + consumed;
            state->last[i] = ((const float *)input->data)[index - 1];
        }
    }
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
