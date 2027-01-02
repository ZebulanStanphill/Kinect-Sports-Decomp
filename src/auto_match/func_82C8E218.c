#include "xdk/vectorintrinsics.h"
extern int lbl_8329F13C;
extern void fn_82A1DDC0(void *, const void *, int);

void fn_82C8E218(void *context, unsigned char *plane, int start, int end, int offset, int top, int bottom,
                 int width, int height, int stride, int wide)
{
    int border = lbl_8329F13C;
    int pad = (-width) & 15;
    int size = border * 2 + pad + width;
    int rightOffset = size - border;
    int words = size >> 3;
    int rows = wide ? 40 : 20;
    unsigned char *first = plane + offset;
    unsigned char *base = first - border;
    unsigned char *row = base;
    unsigned char *last = first + width - 1;
    int y, x;
    for (y = start; y < end; y++) {
        __vector4 left, right;
        unsigned char *edge = row + rightOffset;
        left.vector4_u32[0] = *first;
        right.vector4_u32[0] = *last;
        left = __vspltb(left, 3);
        right = __vspltb(right, 3);
        for (x = 0; x < pad; x++)
            last[x + 1] = *last;
        *(__vector4 *)row = left;
        *(__vector4 *)edge = right;
        *(__vector4 *)(row + 16) = left;
        *(__vector4 *)(edge + 16) = right;
        first += stride;
        last += stride;
        row += stride;
    }
    if (top) {
        int x, y;
        unsigned char *dest = base - rows * stride;
        int bytes = (words & ~1) * 8;
        fn_82A1DDC0(dest, base, size);
        for (y = 0; y < rows; y++) {
            for (x = 0; x < bytes; x += 16)
                *(__vector4 *)(dest + x) = __lvlx(base, x);
            dest += stride;
        }
    }
    if (bottom) {
        unsigned char *source = row - stride;
        int bytes = (words & ~1) * 8;
        int extra;
        if (wide)
            extra = (-end) & 31;
        else
            extra = (-end) & 15;
        rows += extra;
        fn_82A1DDC0(row, source, size);
        for (y = 0; y < rows; y++) {
            for (x = 0; x < bytes; x += 16)
                *(__vector4 *)(row + x) = __lvlx(source, x);
            row += stride;
        }
    }
}
