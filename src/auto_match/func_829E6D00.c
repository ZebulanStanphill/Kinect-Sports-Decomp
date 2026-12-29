#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;
extern const Vec lbl_82079840[7];
extern Vec lbl_83218820;
extern void XMemSet(void *, int, unsigned int);
extern void fn_82A1DDC0(void *, const void *, int);

/* The final vector holds the last coefficient and three zero lanes. */
static __forceinline Vec convolve(Vec k0, Vec k1, Vec k2, Vec k3, Vec k4, Vec k5, Vec k6, Vec a, Vec b, Vec c,
                                  Vec d, Vec e, Vec f, Vec g)
{
    Vec ab = __vaddfp(__vmsum4fp(k0, a), __vmsum4fp(k1, b));
    Vec cd = __vaddfp(__vmsum4fp(k2, c), __vmsum4fp(k3, d));
    Vec ef = __vaddfp(__vmsum4fp(k4, e), __vmsum4fp(k5, f));
    return __vaddfp(__vaddfp(ab, cd), __vaddfp(ef, __vmsum4fp(k6, g)));
}

#define SAMPLE() convolve(k0, k1, k2, k3, k4, k5, k6, a, b, c, d, e, f, g)
#define ADVANCE()                                                                                            \
    do {                                                                                                     \
        a = __vsldoi(a, b, 4);                                                                               \
        b = __vsldoi(b, c, 4);                                                                               \
        c = __vsldoi(c, d, 4);                                                                               \
        d = __vsldoi(d, e, 4);                                                                               \
        e = __vsldoi(e, f, 4);                                                                               \
        f = __vsldoi(f, g, 4);                                                                               \
        g = __vsldoi(g, lbl_83218820, 4);                                                                    \
    } while (0)

int fn_829E6D00(float *image, float *temp, float *out)
{
    __declspec(align(16)) float line[2596];
    Vec k0 = lbl_82079840[0], k1 = lbl_82079840[1], k2 = lbl_82079840[2], k3 = lbl_82079840[3];
    Vec k4 = lbl_82079840[4], k5 = lbl_82079840[5], k6 = lbl_82079840[6];
    Vec *row = (Vec *)temp;
    Vec a, b, c, d, e, f, g, v0, v1, v2, v3;
    Vec *src = (Vec *)line;
    unsigned int x, y, i, offset;

    for (y = 0; y < 108; y++) {
        XMemSet(line, 0, sizeof(line));
        fn_82A1DDC0(line + 12, (char *)image + ((char *)row - (char *)temp), 80 * sizeof(float));
        for (i = 0; i < 12; ++i) {
            line[11 - i] = line[12 + i];
            line[92 + i] = line[91 - i];
        }
        a = src[0];
        b = src[1];
        c = src[2];
        d = src[3];
        e = src[4];
        f = src[5];
        for (x = 0; x < 20; x++) {
            g = src[x + 6];
            v0 = SAMPLE();
            ADVANCE();
            v1 = SAMPLE();
            ADVANCE();
            v2 = SAMPLE();
            ADVANCE();
            v3 = SAMPLE();
            ADVANCE();
            v0 = __vrlimi(v0, v1, 4, 0);
            v0 = __vrlimi(v0, v2, 2, 0);
            v0 = __vrlimi(v0, v3, 1, 0);
            row[x] = v0;
        }
        row += 20;
    }
    for (x = 0; x < 80; x++) {
        XMemSet(line, 0, 132);
        for (y = 0; y < 108; ++y)
            line[y + 12] = temp[x + y * 80];
        for (i = 0; i < 12; ++i) {
            line[11 - i] = line[12 + i];
            line[120 + i] = line[119 - i];
        }
        a = src[0];
        b = src[1];
        c = src[2];
        d = src[3];
        e = src[4];
        f = src[5];
        for (y = 0, offset = 0; y < 27; y++, offset += 320) {
            g = src[y + 6];
            v0 = SAMPLE();
            ADVANCE();
            v1 = SAMPLE();
            ADVANCE();
            v2 = SAMPLE();
            ADVANCE();
            v3 = SAMPLE();
            ADVANCE();
            __stvewx(v0, image, (x + offset) * 4);
            __stvewx(v1, image, ((x + 80) + offset) * 4);
            __stvewx(v2, image, ((x + 160) + offset) * 4);
            __stvewx(v3, image, ((x + 240) + offset) * 4);
        }
    }
    for (i = 0; i < 80 * 108; i += 4) {
        Vec value = __vor(__lvlx(out, i * 4), __lvrx(out, i * 4 + 16));
        value = __vsubfp(value, *(Vec *)(image + i));
        __stvlx(value, out, i * 4);
        __stvrx(value, out, i * 4 + 16);
    }
    return 0;
}
