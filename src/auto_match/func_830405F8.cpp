#include "xdk/vectorintrinsics.h"

extern "C" __vector4 __vadduws(__vector4 a, __vector4 b);
extern "C" void __dcbt(int offset, const void *base);

static const union {
    unsigned int lanes[4];
    __vector4 value;
} lbl_8217D9B0 = {{0xffff, 0xffff, 0xffff, 0xffff}};

extern "C" __vector4 lbl_83264F30;
extern "C" unsigned int lbl_83264F40;
extern "C" const __vector4 lbl_8217D960;
extern "C" const __vector4 lbl_8217D970;
extern "C" const __vector4 lbl_8217D980;

typedef struct {
    void *data;
    unsigned int channelMask;
    unsigned int reserved;
    unsigned short stride;
    unsigned short frames;
} Buffer_830405F8;

typedef struct {
    unsigned char last[24];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
} Resampler_830405F8;

static __forceinline __vector4 LoadFrame_830405F8(const unsigned char *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline __vector4 Decode_830405F8(__vector4 frame, __vector4 zero, __vector4 bias,
                                               __vector4 selector)
{
    return __vsubfp(__vcfux(__vperm(frame, zero, selector), 7), bias);
}

static __forceinline const unsigned char *
InputFrames_830405F8(const Buffer_830405F8 *input, const Resampler_830405F8 *state, unsigned int &channels)
{
    unsigned int bits;
    channels = 0;
    for (bits = input->channelMask; bits; bits &= bits - 1)
        ++channels;

    // The preceding frame comes from state->last when the input buffer starts.
    return (const unsigned char *)input->data + state->readOffset * channels - channels;
}

extern "C" int fn_830405F8(Buffer_830405F8 *input, Buffer_830405F8 *output, unsigned int frameCount,
                           Resampler_830405F8 *state)
{
    unsigned int channels, i, available, remaining, step, produced;
    unsigned int lead, count, leadRemaining;
    const unsigned char *src;
    // Use restrict because output samples do not overlap input, state or the permutation tables.
    float *__restrict dst;
    __vector4 mask, phase, advance, fraction;

    src = InputFrames_830405F8(input, state, channels);
    dst = (float *)output->data + state->writeOffset * channels;
    for (i = 0; i < 1024; i += 128)
        __dcbt(i, src);

    remaining = frameCount - state->writeOffset;
    available = input->frames;
    step = state->step;
    i = (65536 - state->position + step - 1) / step;
    lead = i < remaining ? i : remaining;
    advance = __vspltw(__lvlx(&step, 0), 0);
    phase = __vspltw(__lvlx(&state->position, 0), 0);
    mask = lbl_8217D9B0.value;
    fraction = __vcfux(__vand(phase, mask), 16);
    // The byte permutations use a zero vector to expand each sample to a word.
    if (!(lbl_83264F40 & 1)) {
        lbl_83264F40 |= 1;
        lbl_83264F30 = __vspltisw(0);
    }

    leadRemaining = lead;
    // Interpolate across the buffer boundary before indexing adjacent input frames.
    if (leadRemaining) {
        __vector4 left = __lvlx(state->last, 0);
        __vector4 right = LoadFrame_830405F8(src + channels);
        __vector4 a = Decode_830405F8(left, lbl_83264F30, lbl_8217D960, lbl_8217D970);
        __vector4 b = Decode_830405F8(right, lbl_83264F30, lbl_8217D960, lbl_8217D970);
        __vector4 c = Decode_830405F8(left, lbl_83264F30, lbl_8217D960, lbl_8217D980);
        __vector4 d = Decode_830405F8(right, lbl_83264F30, lbl_8217D960, lbl_8217D980);
        do {
            __vector4 low = __vmaddfp(__vsubfp(b, a), fraction, a);
            __vector4 high = __vmaddfp(__vsubfp(d, c), fraction, c);
            __stvlx(low, dst, 0);
            __stvrx(low, dst, 16);
            __stvlx(high, dst + 4, 0);
            __stvrx(high, dst + 4, 16);
            dst += channels;
            phase = __vadduws(phase, advance);
            fraction = __vcfux(__vand(phase, mask), 16);
        } while (--leadRemaining);
    }

    i = ((available << 16) - phase.u[0] + step - 1) / step;
    count = remaining - lead < i ? remaining - lead : i;
    for (i = 0; i < count; ++i) {
        unsigned int index = (phase.u[0] >> 16) * channels;
        __vector4 left, right, a, b, low, c, d, high;
        __dcbt(1024, src + index);
        left = LoadFrame_830405F8(src + index);
        a = Decode_830405F8(left, lbl_83264F30, lbl_8217D960, lbl_8217D970);
        right = LoadFrame_830405F8(src + channels + index);
        b = Decode_830405F8(right, lbl_83264F30, lbl_8217D960, lbl_8217D970);
        c = Decode_830405F8(left, lbl_83264F30, lbl_8217D960, lbl_8217D980);
        d = Decode_830405F8(right, lbl_83264F30, lbl_8217D960, lbl_8217D980);
        low = __vmaddfp(__vsubfp(b, a), fraction, a);
        high = __vmaddfp(__vsubfp(d, c), fraction, c);
        __stvlx(low, dst, 0);
        __stvrx(low, dst, 16);
        __stvlx(high, dst + 4, 0);
        __stvrx(high, dst + 4, 16);
        dst += channels;
        phase = __vadduws(phase, advance);
        fraction = __vcfux(__vand(phase, mask), 16);
    }

    // The integer part gives the input frames consumed, capped at the buffer end.
    frameCount = (phase.u[0] >> 16) < available ? phase.u[0] >> 16 : available;
    if (frameCount) {
        for (i = 0; i < channels; ++i)
            state->last[i] = src[channels * frameCount + i];
    }
    produced = lead + count;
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
