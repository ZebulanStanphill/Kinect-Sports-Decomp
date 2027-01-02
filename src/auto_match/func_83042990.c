#include "xdk/vectorintrinsics.h"

__vector4 __vadduws(__vector4, __vector4);
__vector4 __vsrw(__vector4, __vector4);
void __dcbt(int, const void *);
extern unsigned lbl_83264FE0;
extern __vector4 lbl_83264FD0;
static const __vector4 lbl_8217D960 = {1.0f, 1.0f, 1.0f, 1.0f};

typedef struct Buffer_83042990 {
    void *data;
    unsigned mask, reserved;
    unsigned short stride, frames;
} Buffer_83042990;

typedef struct Resampler_83042990 {
    unsigned char last[24];
    unsigned readOffset, writeOffset, position, step;
} Resampler_83042990;

int fn_83042990(Buffer_83042990 *input, Buffer_83042990 *output, unsigned frames, Resampler_83042990 *state)
{
    unsigned remaining = frames - state->writeOffset;
    unsigned available = input->frames;
    unsigned pos = state->position, step = state->step;
    unsigned index = pos >> 16, frac = pos & 65535;
    unsigned lead = (65536 - pos + step - 1) / step;
    unsigned i, count, tail, produced, used;
    const unsigned char *src;
    float *dst;
    unsigned char last;
    if (remaining < lead)
        lead = remaining;
    src = (const unsigned char *)input->data + state->readOffset - 1;
    for (i = 0; i < 1024; i += 128)
        __dcbt(i, src);
    dst = (float *)output->data + state->writeOffset;
    last = state->last[0];
    if (lead) {
        unsigned char first = src[1];
        for (i = lead; i; i--) {
            int sample = (int)(((unsigned)last << 16) + (first - last) * frac);
            *dst++ = (float)sample * (1.0f / 8388608.0f) - 1.0f;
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
        unsigned groups;
        __vector4 zero, perm;
        if (!(lbl_83264FE0 & 1)) {
            lbl_83264FE0 |= 1;
            lbl_83264FD0 = __vspltisw(0);
        }
        zero = lbl_83264FD0;
        groups = count / 4;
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
        stride.u[0] = 1;
        stride = __vspltw(stride, 0);
        perm.u[0] = 0x10101000;
        perm.u[1] = 0x10101001;
        perm.u[2] = 0x10101002;
        perm.u[3] = 0x10101003;
        indices = __vsrw(phase, shift);
        fraction = __vcfux(__vand(phase, mask), 16);
        tail -= 4 * groups;
        while (groups--) {
            __vector4 next = __vadduws(indices, stride);
            __vector4 a, b, value;
            __dcbt(1024, src + indices.u[0]);
            {
                __vector4 b0 = __lvlx(src, next.u[0]);
                __vector4 b1 = __lvlx(src, next.u[1]);
                __vector4 b2 = __lvlx(src, next.u[2]);
                __vector4 b3 = __lvlx(src, next.u[3]);
                b = __vmrghb(__vmrghb(b0, b2), __vmrghb(b1, b3));
            }
            {
                __vector4 a0 = __lvlx(src, indices.u[0]);
                __vector4 a1 = __lvlx(src, indices.u[1]);
                __vector4 a2 = __lvlx(src, indices.u[2]);
                __vector4 a3 = __lvlx(src, indices.u[3]);
                a = __vmrghb(__vmrghb(a0, a2), __vmrghb(a1, a3));
            }

            a = __vsubfp(__vcfux(__vperm(a, zero, perm), 7), lbl_8217D960);
            b = __vsubfp(__vcfux(__vperm(b, zero, perm), 7), lbl_8217D960);
            value = __vmaddfp(__vsubfp(b, a), fraction, a);
            phase = __vadduws(phase, advance);
            indices = __vsrw(phase, shift);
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
        unsigned char a = src[index], b = src[index + 1];
        int sample = (int)(((unsigned)a << 16) + (b - a) * frac);
        float value = (float)sample * (1.0f / 8388608.0f) - 1.0f;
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
