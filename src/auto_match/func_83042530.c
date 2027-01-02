#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4, __vector4);
__vector4 __vsrw(__vector4, __vector4);
__vector4 __vupkhsh(__vector4);
__vector4 __vupklsh(__vector4);
void __dcbt(int, const void *);
extern const float lbl_8208E088;

typedef struct Buffer_83042530 {
    void *data;
    unsigned mask, reserved;
    unsigned short stride, frames;
} Buffer_83042530;

typedef struct Resampler_83042530 {
    short last[12];
    unsigned readOffset, writeOffset, position, step;
} Resampler_83042530;

static __forceinline float Interpolate(short a, short b, unsigned frac, float scale)
{
    int sample = (int)(((unsigned)a << 16) + (b - a) * frac);
    return (float)sample * scale;
}

static __forceinline __vector4 Splat(unsigned n)
{
    __vector4 v;
    v.u[0] = n;
    return __vspltw(v, 0);
}

static __forceinline __vector4 Gather(const short *src, __vector4 offset)
{
    __vector4 a = __lvlx(src, offset.u[0]);
    __vector4 b = __lvlx(src, offset.u[1]);
    __vector4 c = __lvlx(src, offset.u[2]);
    __vector4 d = __lvlx(src, offset.u[3]);
    return __vmrghh(__vmrghh(a, c), __vmrghh(b, d));
}

int fn_83042530(Buffer_83042530 *input, Buffer_83042530 *output, unsigned frames, Resampler_83042530 *state)
{
    unsigned remaining = frames - state->writeOffset;
    unsigned available = input->frames;
    unsigned pos = state->position, step = state->step;
    unsigned index = pos >> 16, frac = pos & 65535;
    unsigned lead = (65536 - pos + step - 1) / step;
    unsigned i, count, tail, produced, used;
    const short *src;
    float scale;
    /* The two output planes do not overlap, so each destination can be restrict-qualified. */
    float *__restrict dst, *__restrict dstR;
    short last, lastR;
    short first, firstR;
    if (remaining < lead)
        lead = remaining;
    src = (const short *)input->data + 2 * state->readOffset - 2;
    for (i = 0; i < 1024; i += 128)
        __dcbt(i, src);
    scale = lbl_8208E088;
    dst = (float *)output->data + state->writeOffset;
    dstR = (float *)output->data + output->stride + state->writeOffset;
    last = state->last[0];
    lastR = state->last[1];
    /* Interpolate from the previous buffer only if the phase starts before frame one. */
    if (lead) {
        first = src[2];
        firstR = src[3];
        for (i = lead; i; i--) {
            float l = Interpolate(last, first, frac, scale);
            float r = Interpolate(lastR, firstR, frac, scale);
            *dst++ = l;
            *dstR++ = r;
            pos += step;
            index = pos >> 16;
            frac = pos & 65535;
        }
    }
    i = ((available << 16) - pos + step - 1) / step;
    count = remaining - lead < i ? remaining - lead : i;
    tail = count;
    /* Four 16.16 phases select adjacent signed PCM samples for each VMX batch. */
    if (count >= 4) {
        __vector4 phase, mask, shift, advance, stride, indices, fraction;
        unsigned groups = count / 4;
        phase.u[0] = pos;
        phase.u[1] = pos + step;
        phase.u[2] = pos + 2 * step;
        phase.u[3] = pos + step + (step << 1);
        mask.u[0] = 65535;
        shift = Splat(16);
        advance = Splat(4 * step);
        mask = __vspltw(mask, 0);
        stride = Splat(4);
        indices = __vsrw(phase, shift);
        fraction = __vcfux(__vand(phase, mask), 16);
        tail -= 4 * groups;
        while (groups--) {
            __vector4 offsets = __vadduws(indices, indices);
            __vector4 next;

            __vector4 a, b, left, right, value, leftR, rightR, valueR;
            offsets = __vadduws(offsets, offsets);
            next = __vadduws(offsets, stride);
            __dcbt(1024, src + offsets.u[0]);
            b = Gather(src, next);
            a = Gather(src, offsets);
            phase = __vadduws(phase, advance);
            indices = __vsrw(phase, shift);
            left = __vcfsx(__vupkhsh(a), 15);
            right = __vcfsx(__vupkhsh(b), 15);
            leftR = __vcfsx(__vupklsh(a), 15);
            rightR = __vcfsx(__vupklsh(b), 15);
            valueR = __vmaddfp(__vsubfp(rightR, leftR), fraction, leftR);
            value = __vmaddfp(__vsubfp(right, left), fraction, left);
            fraction = __vcfux(__vand(phase, mask), 16);
            __stvlx(value, dst, 0);
            __stvrx(value, dst, 16);
            dst += 4;
            __stvlx(valueR, dstR, 0);
            __stvrx(valueR, dstR, 16);
            dstR += 4;
        }
        pos = phase.u[0];
        index = pos >> 16;
        frac = pos & 65535;
    }
    /* Finish the incomplete batch and retain the last consumed frame. */
    while (tail--) {
        unsigned offset = 2 * index;
        float l = Interpolate(src[offset], src[offset + 2], frac, scale);
        float r = Interpolate(src[offset + 1], src[offset + 3], frac, scale);
        pos += step;
        index = pos >> 16;
        frac = pos & 65535;
        *dst++ = l;
        *dstR++ = r;
    }
    used = index < available ? index : available;
    if (used) {
        short l = src[2 * used], r = src[2 * used + 1];
        state->last[1] = r;
        state->last[0] = l;
    }
    produced = count + lead;
    state->position = pos - (used << 16);
    input->frames -= used;
    output->frames = state->writeOffset + produced;
    if (used == available)
        state->readOffset = 0;
    else
        state->readOffset += used;
    if (produced == remaining)
        return 45;
    state->writeOffset += produced;
    return 43;
}
