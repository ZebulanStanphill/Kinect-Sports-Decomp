#include "xdk/vectorintrinsics.h"

unsigned int _CountLeadingZeros(unsigned int value);
void __dcbt(int offset, const void *base);
extern void fn_82AA75B8(char *dst, const char *src, unsigned int size);

void fn_82AA79C0(char *dst, unsigned int size, int pitch, unsigned int rows)
{
    unsigned int rowsPerVector;
    unsigned int width = size >> 16;
    __vector4 indices;
    __vector4 mask;
    int offsets[8];
    unsigned int i;
    unsigned int shift, step, bytes;
    char *p = (char *)&indices;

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
    bytes = rows << shift;
    if (pitch < 0) {
        dst += (int)(rows - 1) * pitch;
        pitch = -pitch;
    }
    for (i = 0; i < 8; ++i) {
        offsets[i] = i * 16;
    }
    if (((unsigned int)(dst + pitch) ^ (unsigned int)dst) & ~127u) {
        __dcbt(128, dst);
    }
    while (((unsigned int)dst & 15) && bytes) {
        fn_82AA75B8(dst, dst, size);
        dst += pitch;
        bytes -= step;
    }
    mask = indices;
    while (((unsigned int)dst & 127) && bytes >= 16) {
        __vector4 v = *(const __vector4 *)dst;
        *(__vector4 *)dst = __vperm(v, v, mask);
        dst += 16;
        bytes -= 16;
    }
    /* Work in two groups of four vectors per cache line. */
    while (bytes > 128) {
        __dcbt(128, dst);
        {
            __vector4 a, b, c, d;
            b = *(const __vector4 *)(dst + offsets[1]);
            b = __vperm(b, b, mask);
            c = *(const __vector4 *)(dst + offsets[2]);
            c = __vperm(c, c, mask);
            d = *(const __vector4 *)(dst + offsets[3]);
            d = __vperm(d, d, mask);
            a = *(const __vector4 *)(dst + offsets[0]);
            a = __vperm(a, a, mask);
            *(__vector4 *)(dst + offsets[0]) = a;
            *(__vector4 *)(dst + offsets[1]) = b;
            *(__vector4 *)(dst + offsets[2]) = c;
            *(__vector4 *)(dst + offsets[3]) = d;
        }
        {
            __vector4 a, b, c, d;
            b = *(const __vector4 *)(dst + offsets[5]);
            b = __vperm(b, b, mask);
            c = *(const __vector4 *)(dst + offsets[6]);
            c = __vperm(c, c, mask);
            d = *(const __vector4 *)(dst + offsets[7]);
            d = __vperm(d, d, mask);
            a = *(const __vector4 *)(dst + offsets[4]);
            a = __vperm(a, a, mask);
            *(__vector4 *)(dst + offsets[4]) = a;
            *(__vector4 *)(dst + offsets[5]) = b;
            *(__vector4 *)(dst + offsets[6]) = c;
            *(__vector4 *)(dst + offsets[7]) = d;
        }
        dst += 128;
        bytes -= 128;
    }
    while (bytes >= 16) {
        __vector4 v = *(const __vector4 *)dst;
        *(__vector4 *)dst = __vperm(v, v, mask);
        dst += 16;
        bytes -= 16;
    }
    while (bytes) {
        fn_82AA75B8(dst, dst, size);
        bytes -= step;
        dst += pitch;
    }
}
