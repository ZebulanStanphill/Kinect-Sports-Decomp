#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4 a, __vector4 b);
void __dcbt(int offset, const void *base);

static const union {
    unsigned int lanes[4];
    __vector4 value;
} lbl_8217D9B0 = {{0xffff, 0xffff, 0xffff, 0xffff}};

extern __vector4 lbl_83264F30;
extern unsigned int lbl_83264F40;
extern const __vector4 lbl_8217D960;
extern const __vector4 lbl_8217D970;
extern const __vector4 lbl_8217D980;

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

int fn_830405F8(Buffer_830405F8 *input, Buffer_830405F8 *output, unsigned int frameCount,
                Resampler_830405F8 *state)
{
    unsigned int bits, channels = 0, i, available, remaining, step, produced;
    unsigned int lead, count, leadRemaining;
    const unsigned char *src;
    float *dst;
    __vector4 mask, phase, advance, fraction;
    __vector4 zero, bias, perm0, perm1;

    for (bits = input->channelMask; bits; bits &= bits - 1)
        ++channels;

    // Index zero represents the saved frame just before the current input.
    src = (const unsigned char *)input->data + state->readOffset * channels - channels;
    dst = (float *)output->data + state->writeOffset * channels;
    for (i = 0; i < 1024; i += 128)
        __dcbt(i, src);

    remaining = frameCount - state->writeOffset;
    available = input->frames;
    step = state->step;
    i = (65536 - state->position + step - 1) / step;
    lead = i < remaining ? i : remaining;
    phase = __vspltw(__lvlx(&state->position, 0), 0);
    advance = __vspltw(__lvlx(&step, 0), 0);
    mask = lbl_8217D9B0.value;
    fraction = __vcfux(__vand(phase, mask), 16);
    // The byte permutations use a zero vector to expand each sample to a word.
    if (!(lbl_83264F40 & 1)) {
        lbl_83264F40 |= 1;
        lbl_83264F30 = __vspltisw(0);
    }
    perm0 = lbl_8217D970;
    bias = lbl_8217D960;
    perm1 = lbl_8217D980;
    zero = lbl_83264F30;

    leadRemaining = lead;
    // Interpolate across the buffer boundary before indexing adjacent input frames.
    if (leadRemaining) {
        __vector4 left = __lvlx(state->last, 0);
        __vector4 right = LoadFrame_830405F8(src + channels);
        __vector4 a = __vsubfp(__vcfux(__vperm(left, zero, perm0), 7), bias);
        __vector4 b = __vsubfp(__vcfux(__vperm(right, zero, perm0), 7), bias);
        __vector4 c = __vsubfp(__vcfux(__vperm(left, zero, perm1), 7), bias);
        __vector4 d = __vsubfp(__vcfux(__vperm(right, zero, perm1), 7), bias);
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
        a = __vsubfp(__vcfux(__vperm(left, zero, perm0), 7), bias);
        right = LoadFrame_830405F8(src + channels + index);
        b = __vsubfp(__vcfux(__vperm(right, zero, perm0), 7), bias);
        c = __vsubfp(__vcfux(__vperm(left, zero, perm1), 7), bias);
        d = __vsubfp(__vcfux(__vperm(right, zero, perm1), 7), bias);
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
