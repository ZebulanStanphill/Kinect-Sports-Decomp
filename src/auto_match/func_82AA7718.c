#include "xdk/vectorintrinsics.h"

unsigned int _CountLeadingZeros(unsigned int value);
void __dcbt(int offset, const void *base);
void __dcbz(int offset, void *base);
extern void fn_82AA75B8(char *dst, const char *src, unsigned int size);

void fn_82AA7718(char *dst, const char *src, unsigned int size, int pitch, unsigned int rows)
{
    unsigned int rowsPerVector;
    unsigned int width = size >> 16;
    __vector4 indices;
    __vector4 mask;
    int offsets[8];
    unsigned int i;
    unsigned int shift, step, bytes;
    char *p = (char *)&indices;
    int stride, line, bias, adjust;
    char *edge;

    indices.u[0] = 0x00010203;
    indices.u[1] = 0x04050607;
    indices.u[2] = 0x08090a0b;
    indices.u[3] = 0x0c0d0e0f;
    /* Permuting the identity bytes builds a mask for one full vector. */
    rowsPerVector = 16 >> (32 - _CountLeadingZeros(width - 1));
    for (i = 0; i < rowsPerVector; ++i) {
        fn_82AA75B8(p, p, size);
        p = width + p;
    }
    shift = 32 - _CountLeadingZeros((size >> 16) - 1);
    step = 1 << shift;
    mask = indices;
    if (pitch < 0) {
        stride = -16;
        line = -128;
        adjust = 16;
        bias = -pitch;
    } else {
        stride = 16;
        line = 128;
        adjust = 0;
        bias = 0;
    }
    bytes = rows << shift;
    for (i = 0; i < 8; ++i) {
        offsets[i] = (int)i * stride;
    }
    while (((unsigned int)(dst + bias) & 15) && bytes) {
        fn_82AA75B8(dst, src, size);
        dst += pitch;
        src += pitch;
        bytes -= step;
    }
    /* For a backward copy, the aligned edge is just past the vector. */
    dst -= adjust;
    dst += bias;
    src -= adjust;
    src += bias;
    edge = dst + adjust;
    while (((unsigned int)edge & 127) && bytes >= 16) {
        __vector4 v = *(const __vector4 *)src;
        *(__vector4 *)dst = __vperm(v, v, indices);
        edge += stride;
        dst += stride;
        src += stride;
        bytes -= 16;
    }
    /* Work in two groups of four vectors per cache line. */
    while (bytes >= 128) {
        __dcbz(0, dst);
        __dcbt(2 * line, src);
        {
            __vector4 a, b, c, d;
            a = *(const __vector4 *)(src + offsets[0]);
            a = __vperm(a, a, mask);
            b = *(const __vector4 *)(src + offsets[1]);
            b = __vperm(b, b, mask);
            c = *(const __vector4 *)(src + offsets[2]);
            c = __vperm(c, c, mask);
            d = *(const __vector4 *)(src + offsets[3]);
            d = __vperm(d, d, mask);
            *(__vector4 *)(dst + offsets[0]) = a;
            *(__vector4 *)(dst + offsets[1]) = b;
            *(__vector4 *)(dst + offsets[2]) = c;
            *(__vector4 *)(dst + offsets[3]) = d;
        }
        {
            __vector4 a, b, c, d;
            a = *(const __vector4 *)(src + offsets[4]);
            a = __vperm(a, a, mask);
            b = *(const __vector4 *)(src + offsets[5]);
            b = __vperm(b, b, mask);
            c = *(const __vector4 *)(src + offsets[6]);
            c = __vperm(c, c, mask);
            d = *(const __vector4 *)(src + offsets[7]);
            d = __vperm(d, d, mask);
            *(__vector4 *)(dst + offsets[4]) = a;
            *(__vector4 *)(dst + offsets[5]) = b;
            *(__vector4 *)(dst + offsets[6]) = c;
            *(__vector4 *)(dst + offsets[7]) = d;
        }
        dst += line;
        src += line;
        bytes -= 128;
    }
    while (bytes >= 16) {
        __vector4 v = *(const __vector4 *)src;
        *(__vector4 *)dst = __vperm(v, v, mask);
        dst += stride;
        src += stride;
        bytes -= 16;
    }
    dst -= bias;
    dst += adjust;
    src -= bias;
    src += adjust;
    while (bytes) {
        fn_82AA75B8(dst, src, size);
        bytes -= step;
        dst += pitch;
        src += pitch;
    }
}
