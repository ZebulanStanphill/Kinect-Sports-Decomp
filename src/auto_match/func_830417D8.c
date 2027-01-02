#include "xdk/vectorintrinsics.h"

__vector4 __vsraw(__vector4 a, __vector4 b);
void __dcbt(int offset, const void *base);

extern const __vector4 lbl_8217D950;
extern const __vector4 lbl_8217D9C0;
extern const __vector4 lbl_8217D9D0;
extern __vector4 lbl_83264F90;
extern unsigned int lbl_83264FA0;
extern const float lbl_8201467C;

typedef struct {
    void *data;
    unsigned int channelMask;
    unsigned int reserved;
    unsigned short stride;
    unsigned short frames;
} Buffer_830417D8;

typedef struct {
    short last[12];
    unsigned int readOffset;
    unsigned int writeOffset;
    unsigned int position;
    unsigned int step;
} Resampler_830417D8;

int fn_830417D8(Buffer_830417D8 *input, Buffer_830417D8 *output, unsigned int frameCount,
                Resampler_830417D8 *state)
{
    unsigned int writeOffset = state->writeOffset;
    unsigned int available = input->frames;
    unsigned int remaining = frameCount - writeOffset;
    unsigned int count = remaining < available ? remaining : available;
    const short *src = (const short *)input->data + state->readOffset * 2;
    /* __restrict lets MSVC hoist the VMX shuffle/shift constants out of the SIMD loops */
    float *__restrict dstL = (float *)output->data + writeOffset;
    /* __restrict lets MSVC hoist the VMX shuffle/shift constants out of the SIMD loops */
    float *__restrict dstR = (float *)output->data + output->stride + writeOffset;
    unsigned int i;
    __vector4 zero;
    unsigned int vecFrames;
    unsigned int remFrames;
    const short *vecEnd;
    unsigned int lastIdx;

    for (i = 0; i < 1024; i += 128) {
        __dcbt(i, src);
    }

    lastIdx = count - 1;
    state->last[0] = src[lastIdx * 2];
    state->last[1] = src[lastIdx * 2 + 1];

    if (!(lbl_83264FA0 & 1)) {
        lbl_83264FA0 |= 1;
        lbl_83264F90 = __vspltisw(0);
    }
    zero = lbl_83264F90;

    vecFrames = count & ~7u;
    remFrames = count - vecFrames;
    vecEnd = src + vecFrames * 2;

    if ((((unsigned int)src & 15) == 0) && (((unsigned int)dstL & 15) == 0)) {
        while (src < vecEnd) {
            __vector4 v0, v1, l0, r0, l1, r1;
            __dcbt(1024, src);
            v0 = *(const __vector4 *)src;
            src += 8;
            v1 = *(const __vector4 *)src;
            src += 8;
            l0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9D0), lbl_8217D950), 15);
            l1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9D0), lbl_8217D950), 15);
            *(__vector4 *)dstL = l0;
            dstL += 4;
            *(__vector4 *)dstR = r0;
            dstR += 4;
            *(__vector4 *)dstL = l1;
            dstL += 4;
            *(__vector4 *)dstR = r1;
            dstR += 4;
        }
    } else if (((unsigned int)src & 15) == 0) {
        while (src < vecEnd) {
            __vector4 v0, v1, l0, r0, l1, r1;
            __dcbt(1024, src);
            v0 = *(const __vector4 *)src;
            src += 8;
            v1 = *(const __vector4 *)src;
            src += 8;
            l0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9D0), lbl_8217D950), 15);
            l1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9D0), lbl_8217D950), 15);
            __stvlx(l0, dstL, 0);
            __stvrx(l0, dstL, 16);
            __stvlx(r0, dstR, 0);
            __stvrx(r0, dstR, 16);
            __stvlx(l1, dstL + 4, 0);
            __stvrx(l1, dstL + 4, 16);
            __stvlx(r1, dstR + 4, 0);
            __stvrx(r1, dstR + 4, 16);
            dstL += 8;
            dstR += 8;
        }
    } else if (((unsigned int)dstL & 15) == 0) {
        while (src < vecEnd) {
            __vector4 v0, v1, l0, r0, l1, r1;
            __dcbt(1024, src);
            v0 = __vor(__lvlx(src, 0), __lvrx(src, 16));
            v1 = __vor(__lvlx(src + 8, 0), __lvrx(src + 8, 16));
            src += 16;
            l0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9D0), lbl_8217D950), 15);
            l1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9D0), lbl_8217D950), 15);
            *(__vector4 *)dstL = l0;
            dstL += 4;
            *(__vector4 *)dstR = r0;
            dstR += 4;
            *(__vector4 *)dstL = l1;
            dstL += 4;
            *(__vector4 *)dstR = r1;
            dstR += 4;
        }
    } else {
        while (src < vecEnd) {
            __vector4 v0, v1, l0, r0, l1, r1;
            __dcbt(1024, src);
            v0 = __vor(__lvlx(src, 0), __lvrx(src, 16));
            v1 = __vor(__lvlx(src + 8, 0), __lvrx(src + 8, 16));
            src += 16;
            l0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r0 = __vcfsx(__vsraw(__vperm(v0, zero, lbl_8217D9D0), lbl_8217D950), 15);
            l1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9C0), lbl_8217D950), 15);
            r1 = __vcfsx(__vsraw(__vperm(v1, zero, lbl_8217D9D0), lbl_8217D950), 15);
            __stvlx(l0, dstL, 0);
            __stvrx(l0, dstL, 16);
            __stvlx(r0, dstR, 0);
            __stvrx(r0, dstR, 16);
            __stvlx(l1, dstL + 4, 0);
            __stvrx(l1, dstL + 4, 16);
            __stvlx(r1, dstR + 4, 0);
            __stvrx(r1, dstR + 4, 16);
            dstL += 8;
            dstR += 8;
        }
    }

    while (remFrames--) {
        *dstL++ = (float)(*src++) * lbl_8201467C;
        *dstR++ = (float)(*src++) * lbl_8201467C;
    }

    input->frames -= (unsigned short)count;
    output->frames = (unsigned short)(state->writeOffset + count);
    state->position = 0x10000;
    if (count == available) {
        state->readOffset = 0;
    } else {
        state->readOffset += count;
    }
    if (count == remaining) {
        return 45;
    }
    state->writeOffset += count;
    return 43;
}
