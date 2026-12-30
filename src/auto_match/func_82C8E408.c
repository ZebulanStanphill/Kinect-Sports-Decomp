#include "xdk/vectorintrinsics.h"

extern int lbl_8329F138;
extern void *fn_82A1DDC0(void *, const void *, unsigned);

static __forceinline __vector4 readBlock(const unsigned char *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline void writeBlock(unsigned char *p, __vector4 value)
{
    __stvlx(value, p, 0);
    __stvrx(value, p, 16);
}

static __forceinline void copyPair(unsigned char *u, unsigned char *v, const unsigned char *srcU,
                                   const unsigned char *srcV, int words)
{
    int offset;
    for (offset = 0; offset < (words & ~3) * 4; offset += 16) {
        __vector4 a = readBlock(srcU + offset);
        __vector4 b = readBlock(srcV + offset);
        writeBlock(u + offset, a);
        writeBlock(v + offset, b);
    }
    // The final vector overlaps the preceding copy when the width is not a multiple of 16.
    offset = (words - 4) * 4;
    {
        __vector4 a = readBlock(srcU + offset);
        __vector4 b = readBlock(srcV + offset);
        writeBlock(u + offset, a);
        writeBlock(v + offset, b);
    }
}

void fn_82C8E408(void *context, unsigned char *planeU, unsigned char *planeV, int start, int end, int offset,
                 int top, int bottom, int width, int height, int stride, int full)
{
    int margin = lbl_8329F138;
    int pad = (-width) & 7;
    int size = 2 * margin + pad + width;
    int words = size >> 2;
    int rows = full ? 20 : 10;
    unsigned char *u = planeU + offset, *v = planeV + offset;
    unsigned char *rightU = u + width - 1, *rightV = v + width - 1;
    unsigned char *firstU = u - margin, *firstV = v - margin;
    unsigned char *leftU = firstU, *leftV = firstV;
    int span = size - margin;
    int y;
    for (y = start; y < end; y++) {
        __vector4 a, b, c, d;
        int x;
        a.u[0] = *u;
        b.u[0] = *v;
        c.u[0] = *rightU;
        d.u[0] = *rightV;
        a = __vspltb(a, 3);
        b = __vspltb(b, 3);
        c = __vspltb(c, 3);
        d = __vspltb(d, 3);
        for (x = 0; x < pad; x++) {
            rightU[x + 1] = *rightU;
            rightV[x + 1] = *rightV;
        }
        writeBlock(leftU, a);
        writeBlock(leftV, b);
        writeBlock(leftU + span, c);
        writeBlock(leftV + span, d);
        u += stride;
        v += stride;
        rightU += stride;
        rightV += stride;
        leftU += stride;
        leftV += stride;
    }
    if (top) {
        int rowOffset = -rows * stride;
        for (y = 0; y < rows; y++) {
            copyPair(firstU + rowOffset, firstV + rowOffset, firstU, firstV, words);
            rowOffset += stride;
        }
    }
    if (bottom) {
        int count = rows + (full ? ((-end) & 15) : ((-end) & 7));
        unsigned char *srcU = leftU - stride, *srcV = leftV - stride;
        fn_82A1DDC0(leftU, srcU, size);
        fn_82A1DDC0(leftV, srcV, size);
        leftU += stride;
        leftV += stride;
        for (y = 1; y < count; y++) {
            copyPair(leftU, leftV, srcU, srcV, words);
            leftU += stride;
            leftV += stride;
        }
    }
}
