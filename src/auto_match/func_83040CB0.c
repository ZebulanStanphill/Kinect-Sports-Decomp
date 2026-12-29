#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4 a, __vector4 b);
__vector4 __vupkhsh(__vector4 a);
__vector4 __vupklsh(__vector4 a);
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
} Buffer_83040CB0;

typedef struct {
    short last[12];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
    unsigned int targetStep;
    unsigned int progress;
    unsigned int increment;
} Resampler_83040CB0;

static __forceinline __vector4 LoadFrame_83040CB0(const short *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline unsigned int CountChannels_83040CB0(unsigned int bits)
{
    unsigned int channels = 0;
    while (bits) {
        ++channels;
        bits &= bits - 1;
    }
    return channels;
}

int fn_83040CB0(Buffer_83040CB0 *input, Buffer_83040CB0 *output, unsigned int capacity,
                Resampler_83040CB0 *state)
{
    unsigned int channels, i, available, remaining, step, consumed, produced;
    unsigned int progress, increment, base, delta, startStep, count, limit, last;
    float *start, *end;
    const short *src;
    float *dst;
    __vector4 mask, phase, advance, fraction;

    channels = CountChannels_83040CB0(input->channelMask);

    // Index zero represents the saved frame just before the current input.
    src = (const short *)input->data + state->readOffset * channels - channels;
    dst = (float *)output->data + state->writeOffset * channels;
    for (i = 0; i < 1024; i += 128)
        __dcbt(i, src);

    remaining = capacity - state->writeOffset;
    available = input->frames;
    start = dst;
    end = dst + channels * remaining;
    startStep = state->step;
    phase = __vspltw(__lvlx(&state->position, 0), 0);
    mask = lbl_8217D9B0.value;
    fraction = __vcfux(__vand(phase, mask), 16);

    // The rate ramp uses 10 fractional bits and the sample position uses 16.
    progress = state->progress;
    increment = state->increment;
    base = startStep << 10;
    limit = (1024 - progress) / increment;
    delta = state->targetStep - startStep;
    count = remaining < limit ? remaining : limit;
    // Interpolate across the buffer boundary while the integer part is zero.
    if ((phase.u[0] >> 16) == 0 && count) {
        __vector4 left = __lvlx(state->last, 0);
        __vector4 right = LoadFrame_83040CB0(src + channels);
        __vector4 c = __vcfsx(__vupklsh(left), 15);
        __vector4 d = __vcfsx(__vupklsh(right), 15);
        __vector4 a = __vcfsx(__vupkhsh(left), 15);
        __vector4 b = __vcfsx(__vupkhsh(right), 15);
        do {
            __vector4 low = __vmaddfp(__vsubfp(b, a), fraction, a);
            __vector4 high = __vmaddfp(__vsubfp(d, c), fraction, c);
            __stvlx(low, dst, 0);
            __stvrx(low, dst, 16);
            __stvlx(high, dst + 4, 0);
            __stvrx(high, dst + 4, 16);
            dst += channels;
            progress += increment;
            step = (base + delta * progress) >> 10;
            advance = __vspltw(__lvlx(&step, 0), 0);
            phase = __vadduws(phase, advance);
            fraction = __vcfux(__vand(phase, mask), 16);
        } while ((phase.u[0] >> 16) == 0 && --count);
    }

    last = available - 1;
    i = (end - dst) / channels;
    limit = (1024 - progress) / increment;
    count = i < limit ? i : limit;
    while ((phase.u[0] >> 16) <= last && count--) {
        unsigned int index = (phase.u[0] >> 16) * channels;
        __vector4 left, right, a, b, low, c, d, high;
        __dcbt(1024, src + index);
        left = LoadFrame_83040CB0(src + index);
        right = LoadFrame_83040CB0(src + channels + index);
        a = __vcfsx(__vupkhsh(left), 15);
        b = __vcfsx(__vupkhsh(right), 15);
        c = __vcfsx(__vupklsh(left), 15);
        d = __vcfsx(__vupklsh(right), 15);
        low = __vmaddfp(__vsubfp(b, a), fraction, a);
        high = __vmaddfp(__vsubfp(d, c), fraction, c);
        __stvlx(low, dst, 0);
        __stvrx(low, dst, 16);
        __stvlx(high, dst + 4, 0);
        __stvrx(high, dst + 4, 16);
        dst += channels;
        progress += increment;
        step = (base + delta * progress) >> 10;
        advance = __vspltw(__lvlx(&step, 0), 0);
        phase = __vadduws(phase, advance);
        fraction = __vcfux(__vand(phase, mask), 16);
    }

    state->progress = progress;
    // Keep the last consumed frame for interpolation on the next call.
    consumed = (phase.u[0] >> 16) < available ? phase.u[0] >> 16 : available;
    if (consumed) {
        for (i = 0; i < channels; ++i)
            state->last[i] = src[channels * consumed + i];
    }
    produced = (dst - start) / channels;
    state->position = phase.u[0] - (consumed << 16);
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
