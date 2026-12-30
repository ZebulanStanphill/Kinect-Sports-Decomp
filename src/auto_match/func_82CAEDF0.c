/* This streaming copy advances up to the next
   128-byte boundary of the destination, prefetches the first kilobyte of the source, clears the
   first destination cache lines (dcbz128), then copies 128-byte blocks with VMX loads (lvlx/lvrx
   pairs when the source is not 16-byte aligned), prefetching and clearing ahead, then 16-byte
   blocks and the byte tail. */

#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);
void __dcbz128(int offset, void *base);

/* The non-overlapping memcpy ranges allow __restrict and lowering the copy loops to _blkmov. */
void fn_82CAEDF0(unsigned char *__restrict dst, const unsigned char *__restrict src, unsigned int size)
{
    unsigned int prefetch;
    unsigned int head;
    unsigned int remaining;
    unsigned int clear;
    unsigned int i;

    prefetch = size < 0x400 ? size : 0x400;
    head = -(unsigned int)dst & 0x7f;
    if (size < head)
        head = size;
    remaining = size - head;
    for (i = 0; i < head; i++)
        *dst++ = *src++;

    for (i = 0; i < prefetch; i += 0x80)
        __dcbt(i, src);

    clear = (remaining < 0x200 ? remaining : 0x200) & ~0x7f;
    for (i = 0; i < clear; i += 0x80)
        __dcbz128(i, dst);

    if (((int)src & 0xf) == 0) {
        while (remaining >= 0x80) {
            __vector4 v0, v1, v2, v3, v4, v5, v6, v7;
            if (remaining > 0x400)
                __dcbt(0x400, src);
            if (remaining > 0x280)
                __dcbz128(0x200, dst);
            v0 = *(const __vector4 *)(src + 0x00);
            v1 = *(const __vector4 *)(src + 0x10);
            v2 = *(const __vector4 *)(src + 0x20);
            v3 = *(const __vector4 *)(src + 0x30);
            v4 = *(const __vector4 *)(src + 0x40);
            v5 = *(const __vector4 *)(src + 0x50);
            v6 = *(const __vector4 *)(src + 0x60);
            v7 = *(const __vector4 *)(src + 0x70);
            remaining -= 0x80;
            src += 0x80;
            *(__vector4 *)(dst + 0x00) = v0;
            *(__vector4 *)(dst + 0x10) = v1;
            *(__vector4 *)(dst + 0x20) = v2;
            *(__vector4 *)(dst + 0x30) = v3;
            *(__vector4 *)(dst + 0x40) = v4;
            *(__vector4 *)(dst + 0x50) = v5;
            *(__vector4 *)(dst + 0x60) = v6;
            *(__vector4 *)(dst + 0x70) = v7;
            dst += 0x80;
        }
        while (remaining >= 0x10) {
            *(__vector4 *)dst = *(const __vector4 *)src;
            src += 0x10;
            dst += 0x10;
            remaining -= 0x10;
        }
    } else {
        while (remaining >= 0x80) {
            __vector4 v0, v1, v2, v3, v4, v5, v6, v7;
            if (remaining > 0x400)
                __dcbt(0x400, src);
            if (remaining > 0x280)
                __dcbz128(0x200, dst);
            v0 = __vor(__lvlx(src, 0x00), __lvrx(src, 0x10));
            v1 = __vor(__lvlx(src, 0x10), __lvrx(src, 0x20));
            v2 = __vor(__lvlx(src, 0x20), __lvrx(src, 0x30));
            v3 = __vor(__lvlx(src, 0x30), __lvrx(src, 0x40));
            v4 = __vor(__lvlx(src, 0x40), __lvrx(src, 0x50));
            v5 = __vor(__lvlx(src, 0x50), __lvrx(src, 0x60));
            v6 = __vor(__lvlx(src, 0x60), __lvrx(src, 0x70));
            v7 = __vor(__lvlx(src, 0x70), __lvrx(src, 0x80));
            remaining -= 0x80;
            src += 0x80;
            *(__vector4 *)(dst + 0x00) = v0;
            *(__vector4 *)(dst + 0x10) = v1;
            *(__vector4 *)(dst + 0x20) = v2;
            *(__vector4 *)(dst + 0x30) = v3;
            *(__vector4 *)(dst + 0x40) = v4;
            *(__vector4 *)(dst + 0x50) = v5;
            *(__vector4 *)(dst + 0x60) = v6;
            *(__vector4 *)(dst + 0x70) = v7;
            dst += 0x80;
        }
        while (remaining >= 0x10) {
            *(__vector4 *)dst = __vor(__lvlx(src, 0), __lvrx(src, 0x10));
            remaining -= 0x10;
            src += 0x10;
            dst += 0x10;
        }
    }

    for (i = 0; i < remaining; i++)
        *dst++ = *src++;
}
