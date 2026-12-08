#include "xdk/vectorintrinsics.h"

extern __vector4 *lbl_8329F080;

static __forceinline __vector4 LoadUnaligned_82F491D0(const unsigned char *p)
{
    __vector4 lo = *(const __vector4 *)p;
    __vector4 hi = *(const __vector4 *)(p + 16);
    return __vperm(lo, hi, __lvsl(p, 0));
}

void fn_82F491D0(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int unused4,
                 int unused5, int large)
{
    __vector4 control = *lbl_8329F080;
    int srcStride2 = srcStride * 2;
    int dstStride2 = dstStride * 2;
    __vector4 row0;
    __vector4 row1;
    __vector4 row2;
    __vector4 row3;
    __vector4 row4;
    __vector4 row5;
    __vector4 row6;
    __vector4 row7;
    int i;

    if (!large) {
        int srcStride4 = srcStride * 4;
        int dstStride4 = dstStride * 4;
        const unsigned char *src4 = src + srcStride4;
        unsigned char *dst4 = dst + dstStride4;

        row0 = LoadUnaligned_82F491D0(src);
        row1 = LoadUnaligned_82F491D0(src + srcStride);
        row2 = LoadUnaligned_82F491D0(src + srcStride2);
        row3 = LoadUnaligned_82F491D0(src + srcStride2 + srcStride);
        row4 = LoadUnaligned_82F491D0(src4);
        row5 = LoadUnaligned_82F491D0(src4 + srcStride);
        row6 = LoadUnaligned_82F491D0(src4 + srcStride2);
        row7 = LoadUnaligned_82F491D0(src4 + srcStride + srcStride2);
        row0 = __vperm(row0, row0, control);
        row1 = __vperm(row1, row1, control);
        row2 = __vperm(row2, row2, control);
        row3 = __vperm(row3, row3, control);
        row4 = __vperm(row4, row4, control);
        row5 = __vperm(row5, row5, control);
        row6 = __vperm(row6, row6, control);
        row7 = __vperm(row7, row7, control);
        __stvewx(row0, dst, 0);
        __stvewx(row0, dst, 4);
        __stvewx(row1, dst + dstStride, 0);
        __stvewx(row1, dst + dstStride, 4);
        __stvewx(row2, dst + dstStride2, 0);
        __stvewx(row2, dst + dstStride2, 4);
        __stvewx(row3, dst + dstStride2 + dstStride, 0);
        __stvewx(row3, dst + dstStride2 + dstStride, 4);
        __stvewx(row4, dst4, 0);
        __stvewx(row4, dst4, 4);
        __stvewx(row5, dst4 + dstStride, 0);
        __stvewx(row5, dst4 + dstStride, 4);
        __stvewx(row6, dst4 + dstStride2, 0);
        __stvewx(row6, dst4 + dstStride2, 4);
        __stvewx(row7, dst4 + dstStride + dstStride2, 0);
        __stvewx(row7, dst4 + dstStride + dstStride2, 4);
    } else {
        for (i = 0; i < 2; i++) {
            const unsigned char *src4 = src + srcStride * 4;
            unsigned char *dst4 = dst + dstStride * 4;

            row0 = LoadUnaligned_82F491D0(src);
            row1 = LoadUnaligned_82F491D0(src + srcStride);
            row2 = LoadUnaligned_82F491D0(src + srcStride2);
            row3 = LoadUnaligned_82F491D0(src + srcStride2 + srcStride);
            row4 = LoadUnaligned_82F491D0(src4);
            row5 = LoadUnaligned_82F491D0(src4 + srcStride);
            row6 = LoadUnaligned_82F491D0(src4 + srcStride2);
            row7 = LoadUnaligned_82F491D0(src4 + srcStride + srcStride2);
            *(__vector4 *)dst = row0;
            *(__vector4 *)(dst + dstStride) = row1;
            *(__vector4 *)(dst + dstStride2) = row2;
            *(__vector4 *)(dst + dstStride2 + dstStride) = row3;
            *(__vector4 *)dst4 = row4;
            *(__vector4 *)(dst4 + dstStride) = row5;
            *(__vector4 *)(dst4 + dstStride2) = row6;
            *(__vector4 *)(dst4 + dstStride + dstStride2) = row7;
            src += srcStride * 8;
            dst += dstStride * 8;
        }
    }
}
