#include "xdk/vectorintrinsics.h"

extern int lbl_8329F13C;

void fn_82C8E790(int unused, unsigned char *base, int yStart, int yEnd, int topOffset, int padTop,
                 int padBottom, int width, int arg9, int stride)
{
    unsigned char *active = base + topOffset;
    unsigned char *rightSrc = active + width - 1;
    int padRows = lbl_8329F13C;
    int rowBytes = stride;
    unsigned char *leftStart = active - padRows;
    unsigned char *pLeft = leftStart;
    int rowWidth;

    (void)unused;

    if (yStart < yEnd) {
        int y;
        unsigned char *pRight = pLeft + arg9;

        for (y = yStart; y < yEnd; y++) {
            __vector4 vLeft;
            __vector4 vRight;
            unsigned char rightVal = *rightSrc;
            unsigned char leftVal = *(pLeft + (active - leftStart));

            rightSrc += stride;
            vRight.u[0] = rightVal;
            vLeft.u[0] = leftVal;
            vLeft = __vspltb(vLeft, 3);
            vRight = __vspltb(vRight, 3);

            __stvlx(vLeft, pLeft, 0);
            __stvrx(vLeft, pLeft, 16);
            __stvlx(vLeft, pLeft + 16, 0);
            __stvrx(vLeft, pLeft + 16, 16);

            __stvlx(vRight, pRight, 0);
            __stvrx(vRight, pRight, 16);
            __stvlx(vRight, pRight + 16, 0);
            __stvrx(vRight, pRight + 16, 16);

            pLeft += stride;
            pRight += stride;
        }
    }

    if (stride - arg9 != 32) {
        padRows = (lbl_8329F13C >> 1) + 2;
        rowBytes = stride >> 1;
        base -= stride * 2;
    }

    rowWidth = rowBytes & ~15;

    if (padTop != 0) {
        unsigned char *dst = base;
        int y;

        for (y = 0; y < padRows; y += 8) {
            int x;
            for (x = 0; x < rowWidth; x += 16) {
                __vector4 v = *(const __vector4 *)(leftStart + x);
                *(__vector4 *)(dst + x) = v;
                *(__vector4 *)(dst + stride + x) = v;
                *(__vector4 *)(dst + stride * 2 + x) = v;
                *(__vector4 *)(dst + stride * 3 + x) = v;
                *(__vector4 *)(dst + stride * 4 + x) = v;
                *(__vector4 *)(dst + stride * 5 + x) = v;
                *(__vector4 *)(dst + stride * 6 + x) = v;
                *(__vector4 *)(dst + stride * 7 + x) = v;
            }
            dst += stride * 8;
        }
    }

    if (padBottom != 0) {
        unsigned char *dst = pLeft;
        unsigned char *src = pLeft - stride;
        int y;

        for (y = 0; y < padRows; y += 8) {
            int x;
            for (x = 0; x < rowWidth; x += 16) {
                __vector4 v = *(const __vector4 *)(src + x);
                *(__vector4 *)(dst + x) = v;
                *(__vector4 *)(dst + stride + x) = v;
                *(__vector4 *)(dst + stride * 2 + x) = v;
                *(__vector4 *)(dst + stride * 3 + x) = v;
                *(__vector4 *)(dst + stride * 4 + x) = v;
                *(__vector4 *)(dst + stride * 5 + x) = v;
                *(__vector4 *)(dst + stride * 6 + x) = v;
                *(__vector4 *)(dst + stride * 7 + x) = v;
            }
            dst += stride * 8;
        }
    }
}
