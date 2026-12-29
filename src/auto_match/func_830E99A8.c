#include "xdk/vectorintrinsics.h"

typedef unsigned char Pixel;
typedef __vector4 Vec;

// The VMX loads align down. The permute selects eight pixels at the original byte address.
static __forceinline Vec loadRow(const Pixel *p)
{
    Vec lo = *(const Vec *)p;
    Vec hi = *(const Vec *)(p + 16);
    return __vmrghb(__vspltisb(0), __vperm(lo, hi, __lvsl(p, 0)));
}

static __forceinline Vec interpolate(Vec a, Vec b)
{
    return __vadduhm(__vadduhm(__vslh(a, __vspltish(1)), a), b);
}

extern void fn_830E6BA8(Vec *rows, int outStride, Pixel *out, int width, int height, Vec rounding);

void fn_830E99A8(const Pixel *src, int stride, Pixel *out, int outStride, int unused1, int unused2,
                 unsigned char bias, int size, int split)
{
    // Each row spans 24 halfwords. The vertical pass keeps the factor of four.
    Vec rows[48];
    int width = 4 << size;
    int height = 1 << (2 + (size & !split));
    Vec round, tmp;

    int i;
    const Pixel *edge;
    unsigned short *dst;
    Vec a, b, c, d, e;
    const Pixel *p0 = src;
    const Pixel *p1 = src + stride;
    const Pixel *p2 = src + 2 * stride;
    const Pixel *p3 = p2 + stride;
    const Pixel *p4 = p3 + stride;

    // Halfword 1 holds the low half of the rounding value on this big-endian target.
    tmp.u[0] = 8 - bias;
    round = __vsplth(tmp, 1);
    a = loadRow(p0);
    b = loadRow(p1);
    c = loadRow(p2);
    d = loadRow(p3);
    e = loadRow(p4);
    rows[0] = interpolate(a, b);
    rows[3] = interpolate(b, c);
    rows[6] = interpolate(c, d);
    rows[9] = interpolate(d, e);

    if (height == 8) {
        const Pixel *p5 = p4 + stride;
        const Pixel *p6 = p5 + stride;
        const Pixel *p7 = p6 + stride;
        const Pixel *p8 = src + 8 * stride;
        a = loadRow(p5);
        b = loadRow(p6);
        c = loadRow(p7);
        d = loadRow(p8);
        rows[12] = interpolate(e, a);
        rows[15] = interpolate(a, b);
        rows[18] = interpolate(b, c);
        rows[21] = interpolate(c, d);
    }

    // Supply the ninth column for horizontal interpolation, two rows at a time.
    if (width >= 8) {
        int step = stride << 1;
        dst = (unsigned short *)&rows[1];
        edge = src + 8;
        for (i = 0; i < height; i += 2) {
            Pixel x = edge[0];
            Pixel y = edge[stride];
            Pixel z = edge[step];
            dst[0] = x + (x << 1) + y;
            edge += step;
            dst[24] = y + (y << 1) + z;
            dst += 48;
        }
    }
    fn_830E6BA8(rows, outStride, out, width, height, round);
}
