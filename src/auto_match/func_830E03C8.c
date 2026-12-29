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

void fn_830E03C8(const Pixel *src, int stride, Vec *out, const Vec *context, int size)
{
    // Each row spans 24 halfwords. The vertical pass keeps the factor of four.
    Vec rows[48];
    int height = (size + 1) * 8;
    int i;
    const Pixel *edge;
    unsigned short *dst;
    Vec a, b, c, d, e;
    const Pixel *p0 = src;
    const Pixel *p1 = src + stride;
    const Pixel *p2 = src + 2 * stride;
    const Pixel *p3 = p2 + stride;
    const Pixel *p4 = src + 4 * stride;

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
    if (height >= 8) {
        int step = stride << 1;
        dst = (unsigned short *)&rows[1];
        edge = src + 8;
        for (i = 0; i < height; i += 2) {
            Pixel x = edge[0];
            Pixel y = edge[stride];
            Pixel z = edge[step];
            dst[0] = x + (x << 1) + y;
            dst[24] = y + (y << 1) + z;
            edge += step;
            dst += 48;
        }
    }
    // Finish the 8x8 block with a horizontal 3:1 blend and a single rounding step.
    {
        Vec rounding = context[0x450 / 16];
        Vec one = __vspltish(1);
        Vec four = __vspltish(4);
        Vec p0 = rows[0];
        Vec p1 = rows[3];
        Vec p2 = rows[6];
        Vec p3 = rows[9];
        Vec p4 = rows[12];
        Vec p5 = rows[15];
        Vec p6 = rows[18];
        Vec p7 = rows[21];
        Vec q0 = __vsldoi(p0, rows[1], 2);
        Vec q1 = __vsldoi(p1, rows[4], 2);
        Vec q2 = __vsldoi(p2, rows[7], 2);
        Vec q3 = __vsldoi(p3, rows[10], 2);
        Vec q4 = __vsldoi(p4, rows[13], 2);
        Vec q5 = __vsldoi(p5, rows[16], 2);
        Vec q6 = __vsldoi(p6, rows[19], 2);
        Vec q7 = __vsldoi(p7, rows[22], 2);
        p0 = __vaddshs(__vslh(p0, one), p0);
        p1 = __vaddshs(__vslh(p1, one), p1);
        p2 = __vaddshs(__vslh(p2, one), p2);
        p3 = __vaddshs(__vslh(p3, one), p3);
        p4 = __vaddshs(__vslh(p4, one), p4);
        p5 = __vaddshs(__vslh(p5, one), p5);
        p6 = __vaddshs(__vslh(p6, one), p6);
        p7 = __vaddshs(__vslh(p7, one), p7);
        p0 = __vaddshs(p0, q0);
        p1 = __vaddshs(p1, q1);
        p2 = __vaddshs(p2, q2);
        p3 = __vaddshs(p3, q3);
        p4 = __vaddshs(p4, q4);
        p5 = __vaddshs(p5, q5);
        p6 = __vaddshs(p6, q6);
        p7 = __vaddshs(p7, q7);
        out[0] = __vsrah(__vaddshs(p0, rounding), four);
        out[3] = __vsrah(__vaddshs(p1, rounding), four);
        out[6] = __vsrah(__vaddshs(p2, rounding), four);
        out[9] = __vsrah(__vaddshs(p3, rounding), four);
        out[12] = __vsrah(__vaddshs(p4, rounding), four);
        out[15] = __vsrah(__vaddshs(p5, rounding), four);
        out[18] = __vsrah(__vaddshs(p6, rounding), four);
        out[21] = __vsrah(__vaddshs(p7, rounding), four);
    }
}
