#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4 a, __vector4 b);
void __dcbt(int offset, const void *base);

static const union {
    unsigned int lanes[4];
    __vector4 value;
} lbl_8217D9B0 = {{0xffff, 0xffff, 0xffff, 0xffff}};

extern __vector4 lbl_83264F50;
extern unsigned int lbl_83264F60;
extern const __vector4 lbl_8217D960;
extern const __vector4 lbl_8217D970;

typedef struct {
    void *data;
    unsigned int channelMask;
    unsigned int reserved;
    unsigned short stride;
    unsigned short frames;
} Buffer_83041048;

typedef struct {
    unsigned char last[24];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
    unsigned int targetStep;
    unsigned int progress;
    unsigned int increment;
} Resampler_83041048;

static __forceinline __vector4 LoadFrame_83041048(const unsigned char *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline const unsigned char *
InputFrames_83041048(const Buffer_83041048 *input, const Resampler_83041048 *state, unsigned int *count)
{
    unsigned int bits;
    unsigned int channels = 0;
    for (bits = input->channelMask; bits; bits &= bits - 1)
        ++channels;

    // The preceding frame comes from state->last when the input buffer starts.
    *count = channels;
    return (const unsigned char *)input->data + state->readOffset * channels - channels;
}

int fn_83041048(Buffer_83041048 *input, Buffer_83041048 *output, unsigned int frameCount,
                Resampler_83041048 *state)
{
    unsigned int current, progress;
    unsigned int channels, i, available, remaining, step, produced;
    unsigned int increment, base, delta, count, limit, last;
    float *start, *end;
    const unsigned char *src;
    float *dst;
    __vector4 zero, bias, perm0;
    __vector4 mask, phase, advance, fraction;

    src = InputFrames_83041048(input, state, &channels);
    dst = (float *)output->data + state->writeOffset * channels;
    for (i = 0; i < 1024; i += 128)
        __dcbt(i, src);

    remaining = frameCount - state->writeOffset;
    available = input->frames;
    start = dst;
    end = dst + channels * remaining;
    base = state->step;
    phase = __vspltw(__lvlx(&state->position, 0), 0);
    mask = lbl_8217D9B0.value;
    fraction = __vcfux(__vand(phase, mask), 16);
    // The byte permutations use a zero vector to expand each sample to a word.
    if (!(lbl_83264F60 & 1)) {
        lbl_83264F60 |= 1;
        lbl_83264F50 = __vspltisw(0);
    }

    // The rate ramp uses 10 fractional bits and the sample position uses 16.
    progress = state->progress;
    increment = state->increment;
    delta = state->targetStep - base;
    base <<= 10;
    limit = (1024 - progress) / increment;
    count = remaining < limit ? remaining : limit;
    bias = lbl_8217D960;
    perm0 = lbl_8217D970;
    zero = lbl_83264F50;
    current = phase.u[0] >> 16;
    // Interpolate across the buffer boundary while the integer part is zero.
    if (current == 0 && count) {
        __vector4 left = __lvlx(state->last, 0);
        __vector4 right = LoadFrame_83041048(src + channels);
        __vector4 a = __vsubfp(__vcfux(__vperm(left, zero, perm0), 7), bias);
        __vector4 b = __vsubfp(__vcfux(__vperm(right, zero, perm0), 7), bias);
        do {
            __vector4 low = __vmaddfp(__vsubfp(b, a), fraction, a);
            __stvlx(low, dst, 0);
            __stvrx(low, dst, 16);
            dst += channels;
            // Use the current ramp value at the boundary, then advance it.
            step = (base + delta * progress) >> 10;
            progress += increment;
            advance = __vspltw(__lvlx(&step, 0), 0);
            phase = __vadduws(phase, advance);
            current = phase.u[0] >> 16;
            fraction = __vand(phase, mask);
            fraction = __vcfux(fraction, 16);
        } while (current == 0 && --count);
    }

    last = available - 1;
    i = (end - dst) / channels;
    limit = (1024 - progress) / increment;
    count = i < limit ? i : limit;
    while (current <= last && count--) {
        unsigned int index = current * channels;
        __vector4 left, right, a, b, low;
        __dcbt(1024, src + index);
        left = LoadFrame_83041048(src + index);
        a = __vsubfp(__vcfux(__vperm(left, zero, perm0), 7), bias);
        right = LoadFrame_83041048(src + channels + index);
        b = __vsubfp(__vcfux(__vperm(right, zero, perm0), 7), bias);
        low = __vmaddfp(__vsubfp(b, a), fraction, a);
        __stvlx(low, dst, 0);
        __stvrx(low, dst, 16);
        dst += channels;
        // For adjacent input frames the ramp advances before computing the new step.
        progress += increment;
        step = (base + delta * progress) >> 10;
        advance = __vspltw(__lvlx(&step, 0), 0);
        phase = __vadduws(phase, advance);
        current = phase.u[0] >> 16;
        fraction = __vand(phase, mask);
        fraction = __vcfux(fraction, 16);
    }

    state->progress = progress;
    // The integer part gives the input frames consumed, capped at the buffer end.
    if (current >= available)
        current = available;
    frameCount = current;
    if (frameCount) {
        for (i = 0; i < channels; ++i)
            state->last[i] = src[channels * frameCount + i];
    }
    produced = (dst - start) / channels;
    state->position = phase.u[0] - (frameCount << 16);
    input->frames -= frameCount;
    output->frames = state->writeOffset + produced;
    if (frameCount == available)
        state->readOffset = 0;
    else
        state->readOffset += frameCount;
    if (produced == remaining)
        return 45;
    state->writeOffset += produced;
    return 43;
}
