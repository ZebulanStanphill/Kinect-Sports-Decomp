#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 load_raw(const unsigned char *p)
{
    return __vperm(*(const __vector4 *)p, *(const __vector4 *)(p + 16), __lvsl(p, 0));
}

void fn_830DF2D0(const unsigned char *src, int stride, __vector4 *dst, int width, int height)
{
    __vector4 zero = __vspltisb(0);
    __vector4 one = __vspltish(1);
    const unsigned char *p2 = src + stride * 2;
    const unsigned char *p3 = p2 + stride;
    const unsigned char *p1 = src + stride;
    const unsigned char *p4 = src + stride * 4;
    __vector4 v0, v1, v2, v3, v4;
    __vector4 r0, r1, r2, r3, r4;

    v0 = load_raw(src);
    v1 = load_raw(p1);
    v2 = load_raw(p2);
    v3 = load_raw(p3);
    v4 = load_raw(p4);

    r0 = __vmrghb(zero, v0);
    r1 = __vmrghb(zero, v1);
    r2 = __vmrghb(zero, v2);
    r3 = __vmrghb(zero, v3);
    r4 = __vmrghb(zero, v4);

    dst[0] = __vadduhm(__vadduhm(__vslh(r1, one), r0), r1);
    dst[3] = __vadduhm(__vadduhm(__vslh(r2, one), r1), r2);
    dst[6] = __vadduhm(__vadduhm(__vslh(r3, one), r2), r3);
    dst[9] = __vadduhm(__vadduhm(__vslh(r4, one), r3), r4);

    if (height == 8) {
        const unsigned char *p5 = p4 + stride;
        const unsigned char *p6 = p5 + stride;
        const unsigned char *p7 = p6 + stride;
        const unsigned char *p8 = src + stride * 8;
        __vector4 v5 = load_raw(p5);
        __vector4 v6 = load_raw(p6);
        __vector4 v7 = load_raw(p7);
        __vector4 v8 = load_raw(p8);
        __vector4 r5 = __vmrghb(zero, v5);
        __vector4 r6 = __vmrghb(zero, v6);
        __vector4 r7 = __vmrghb(zero, v7);
        __vector4 r8 = __vmrghb(zero, v8);

        dst[12] = __vadduhm(__vadduhm(__vslh(r5, one), r4), r5);
        dst[15] = __vadduhm(__vadduhm(__vslh(r6, one), r5), r6);
        dst[18] = __vadduhm(__vadduhm(__vslh(r7, one), r6), r7);
        dst[21] = __vadduhm(__vadduhm(__vslh(r8, one), r7), r8);
    }

    if (width == 8) {
        int s2 = stride << 1;
        int y;
        unsigned short *d = (unsigned short *)dst + 8;
        const unsigned char *p = src + 8;
        for (y = 0; y < height; y += 2) {
            unsigned short v0 = p[0];
            unsigned short v1 = p[stride];
            unsigned short v2 = p[s2];
            d[0] = (unsigned short)(v1 * 3 + v0);
            d[24] = (unsigned short)(v2 * 3 + v1);
            p += s2;
            d += 48;
        }
    }
}
