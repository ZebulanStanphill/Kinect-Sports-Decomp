#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4, __vector4);
__vector4 __vsrw(__vector4, __vector4);
__vector4 __vupkhsh(__vector4);
void __dcbt(int, const void *);
extern const float lbl_8208E088;

typedef struct Buffer_830421A8 {
    void *data;
    unsigned mask, reserved;
    unsigned short stride, frames;
} Buffer_830421A8;

typedef struct Resampler_830421A8 {
    short last[12];
    unsigned readOffset, writeOffset, position, step;
} Resampler_830421A8;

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

int fn_830421A8(Buffer_830421A8 *input, Buffer_830421A8 *output, unsigned frames, Resampler_830421A8 *state)
{
    unsigned remaining = frames - state->writeOffset;
    unsigned available = input->frames;
    unsigned pos = state->position, step = state->step;
    unsigned index = pos >> 16, frac = pos & 65535;
    unsigned lead = (65536 - pos + step - 1) / step;
    unsigned i, count, tail, produced, used;
    const short *src;
    float scale;
    float *dst;
    short last;
    short first;
    if (remaining < lead)
        lead = remaining;
    src = (const short *)input->data + state->readOffset - 1;
    for (i = 0; i < 1024; i += 128)
        __dcbt(i, src);
    scale = lbl_8208E088;
    dst = (float *)output->data + state->writeOffset;
    last = state->last[0];
    /* Interpolate from the previous buffer only if the phase starts before frame one. */
    if (lead) {
        first = src[1];
        for (i = lead; i; i--) {
            *dst++ = Interpolate(last, first, frac, scale);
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
        stride = Splat(2);
        indices = __vsrw(phase, shift);
        fraction = __vcfux(__vand(phase, mask), 16);
        tail -= 4 * groups;
        while (groups--) {
            __vector4 offsets = __vadduws(indices, indices);
            __vector4 next = __vadduws(offsets, stride);
            __vector4 a, b, left, right, value;
            __dcbt(1024, src + offsets.u[0]);
            b = Gather(src, next);
            a = Gather(src, offsets);
            phase = __vadduws(phase, advance);
            indices = __vsrw(phase, shift);
            left = __vcfsx(__vupkhsh(a), 15);
            right = __vcfsx(__vupkhsh(b), 15);
            value = __vmaddfp(__vsubfp(right, left), fraction, left);
            fraction = __vcfux(__vand(phase, mask), 16);
            __stvlx(value, dst, 0);
            __stvrx(value, dst, 16);
            dst += 4;
        }
        pos = phase.u[0];
        index = pos >> 16;
        frac = pos & 65535;
    }
    /* Finish the incomplete batch and retain the last consumed frame. */
    while (tail--) {
        *dst++ = Interpolate(src[index], src[index + 1], frac, scale);
        pos += step;
        index = pos >> 16;
        frac = pos & 65535;
    }
    used = index < available ? index : available;
    if (used) {
        state->last[0] = src[used];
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
