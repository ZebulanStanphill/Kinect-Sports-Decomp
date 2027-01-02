#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4, __vector4);
__vector4 __vsrw(__vector4, __vector4);
void __dcbt(int, const void *);

typedef struct Buffer_83043290 {
    void *data;
    unsigned mask, reserved;
    unsigned short stride, frames;
} Buffer_83043290;

typedef struct Resampler_83043290 {
    float last[6];
    unsigned readOffset, writeOffset, position, step;
} Resampler_83043290;

int fn_83043290(Buffer_83043290 *input, Buffer_83043290 *output, unsigned frames, Resampler_83043290 *state)
{
    unsigned remaining = frames - state->writeOffset;
    unsigned available = input->frames;
    unsigned pos = state->position, step = state->step;
    unsigned index = pos >> 16, frac = pos & 65535;
    unsigned lead = (65536 - pos + step - 1) / step;
    unsigned i, count, tail, produced, used;
    const float *src;
    float *dst;
    float last, factor;
    if (remaining < lead)
        lead = remaining;
    dst = (float *)output->data + state->writeOffset;
    src = (const float *)input->data + state->readOffset - 1;
    last = state->last[0];
    factor = 1.0f / 65536.0f;
    if (lead) {
        float delta = src[1] - last;
        for (i = lead; i; i--) {
            *dst++ = last + ((float)frac * delta) * factor;
            pos += step;
            index = pos >> 16;
            frac = pos & 65535;
        }
    }
    i = ((available << 16) - pos + step - 1) / step;
    count = remaining - lead < i ? remaining - lead : i;
    tail = count;
    /* Four 16.16 phases select adjacent PCM samples for each VMX batch. */
    if (count >= 4) {
        __vector4 phase, mask, shift, advance, stride, indices, fraction;
        unsigned groups = count / 4;
        __vector4 scale;
        phase.u[0] = pos;
        phase.u[1] = pos + step;
        phase.u[2] = pos + 2 * step;
        phase.u[3] = pos + 3 * step;
        mask.u[0] = 65535;
        shift.u[0] = 16;
        shift = __vspltw(shift, 0);
        advance.u[0] = 4 * step;
        advance = __vspltw(advance, 0);
        mask = __vspltw(mask, 0);
        stride.u[0] = 4;
        stride = __vspltw(stride, 0);
        scale.u[0] = 2;
        scale = __vspltw(scale, 0);
        indices = __vsrw(phase, shift);
        fraction = __vcfux(__vand(phase, mask), 16);
        tail -= 4 * groups;
        while (groups--) {
            __vector4 offsets = __vslw(indices, scale);
            __vector4 next = __vadduws(offsets, stride);
            __vector4 a, b, value;
            __dcbt(1024, src + offsets.u[0]);
            {
                __vector4 b0 = __lvlx(src, next.u[0]);
                __vector4 b1 = __lvlx(src, next.u[1]);
                __vector4 b2 = __lvlx(src, next.u[2]);
                __vector4 b3 = __lvlx(src, next.u[3]);
                b = __vmrghw(__vmrghw(b0, b2), __vmrghw(b1, b3));
            }
            {
                __vector4 a0 = __lvlx(src, offsets.u[0]);
                __vector4 a1 = __lvlx(src, offsets.u[1]);
                __vector4 a2 = __lvlx(src, offsets.u[2]);
                __vector4 a3 = __lvlx(src, offsets.u[3]);
                a = __vmrghw(__vmrghw(a0, a2), __vmrghw(a1, a3));
            }
            phase = __vadduws(phase, advance);
            indices = __vsrw(phase, shift);
            value = __vmaddfp(__vsubfp(b, a), fraction, a);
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
        float a = src[index], b = src[index + 1];
        float value = a + ((b - a) * (float)frac) * factor;
        pos += step;
        index = pos >> 16;
        frac = pos & 65535;
        *dst++ = value;
    }
    used = index < available ? index : available;
    if (used)
        state->last[0] = src[used];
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
