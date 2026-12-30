#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;
extern const Vec lbl_820E88A0[4];
extern const float *lbl_831750D0[];
extern const Vec lbl_83229DB0[];

#define LOAD(p) (*(const Vec *)(p))
#define STORE(p, v) (*(Vec *)(p) = (v))

static __forceinline void Store4(float *p, Vec v)
{
    __stvlx(v, p, 0);
    __stvrx(v, p, 16);
}

static __forceinline Vec Load4(const float *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline void Store2(float *p, Vec v)
{
    __stvewx(v, p, 0);
    __stvewx(v, p, 4);
}

static __forceinline void TailPair(Vec v, float *lo, float *hi)
{
    Vec a = __vpermwi(v, 34);
    Vec b = __vpermwi(v, 119);
    Store2(lo, __vaddfp(a, b));
    Store2(hi, __vpermwi(__vsubfp(a, b), 68));
}

static __forceinline void Rotate(const float *a, const float *b, const float *cosine, const float *sine,
                                 float *lo, float *hi, Vec even, Vec odd)
{
    Vec x = Load4(a);
    Vec y = Load4(b);
    Vec c = LOAD(cosine);
    Vec s = LOAD(sine);
    Vec u = __vmaddfp(c, x, __vxor(__vmulfp(s, y), even));
    Vec v = __vmaddfp(s, x, __vxor(__vmulfp(c, y), odd));
    Store4(lo, u);
    Store4(hi, __vpermwi(v, 228));
}

/* Split into sums and reversed differences, transform ten-element blocks, then recombine the stages. */
void fn_82BE1368(float *scratch, float *work, const Vec *samples, float *output, unsigned count)
{
    int levels;
    const Vec *input = samples;
    const Vec *matrix;
    float *dst = scratch, *src;
    int level, i, j;
    Vec even, odd;
    if (count == 320) {
        levels = 4;
        /* The 320-sample matrix is 0x1b00 bytes before the 640-sample matrix. */
        matrix = (const Vec *)((unsigned)lbl_83229DB0 - 0x1b00);
    } else {
        levels = 5;
        matrix = lbl_83229DB0;
    }
    src = work;
    even = lbl_820E88A0[2];
    odd = lbl_820E88A0[3];
    for (level = 0; level <= levels; level++) {
        int pairs = 1 << (levels - level);
        int groups = 1 << level;
        int length = count >> level;
        float *end = dst;
        for (; groups > 0; groups--) {
            float *lo = end, *hi;
            end += length;
            hi = end;
            if (pairs != 1) {
                for (j = 0; j < pairs; j += 2) {
                    Vec a = __vperm(input[0], input[1], even);
                    Vec b = __vperm(input[0], input[1], odd);
                    Vec c = __vperm(input[2], input[3], even);
                    Vec d = __vperm(input[2], input[3], odd);
                    Vec e = __vperm(input[5], input[6], even);
                    Vec f = __vperm(input[5], input[6], odd);
                    Vec g = __vperm(input[7], input[8], even);
                    Vec h = __vperm(input[7], input[8], odd);

                    STORE(lo, __vaddfp(a, b));
                    STORE(lo + 4, __vaddfp(c, d));
                    Store4(lo + 10, __vaddfp(e, f));
                    Store4(lo + 14, __vaddfp(g, h));
                    STORE(hi - 4, __vpermwi(__vsubfp(a, b), 228));
                    STORE(hi - 8, __vpermwi(__vsubfp(c, d), 228));
                    Store4(hi - 14, __vpermwi(__vsubfp(e, f), 228));
                    Store4(hi - 18, __vpermwi(__vsubfp(g, h), 228));
                    TailPair(input[4], lo + 8, hi - 10);
                    TailPair(input[9], lo + 18, hi - 20);
                    hi -= 20;
                    input += 10;
                    lo += 20;
                }
            } else {
                Vec a = __vperm(input[0], input[1], even);
                Vec b = __vperm(input[0], input[1], odd);
                Vec c = __vperm(input[2], input[3], even);
                Vec d = __vperm(input[2], input[3], odd);
                hi -= 10;
                STORE(lo, __vaddfp(a, b));
                Store4(hi + 6, __vpermwi(__vsubfp(a, b), 228));
                STORE(lo + 4, __vaddfp(c, d));
                Store4(hi + 2, __vpermwi(__vsubfp(c, d), 228));
                TailPair(input[4], lo + 8, hi);
                input += 5;
            }
        }
        input = (const Vec *)dst;
        dst = src;
        src = (float *)input;
    }
    {
        float *out = dst;
        for (i = 1 << levels; i > 0; i--) {
            Vec a = input[0], b = input[1], c = input[2], v3 = input[3], v4 = input[4];
            Vec e = __vsldoi(c, v3, 8);
            Vec f = __vsldoi(v3, v4, 8);
            Vec g = __vsldoi(v4, v4, 8);
            const Vec *row = matrix;

            for (j = 0; j < 10; j++) {
                Vec m0 = row[0], m1 = row[1], m2 = row[2];
                Vec x = __vaddfp(__vmsum4fp(a, m0), __vmsum4fp(b, m1));
                Vec y = __vaddfp(__vmsum4fp(e, m0), __vmsum4fp(f, m1));
                __stvewx(__vaddfp(x, __vmsum4fp(c, m2)), out, 0);
                __stvewx(__vaddfp(y, __vmsum4fp(g, m2)), out, 40);
                out++;
                row += 4;
            }
            input += 5;
            out += 10;
        }
    }
    even = lbl_820E88A0[0];
    odd = lbl_820E88A0[1];
    for (level = levels; level > -1; level--) {
        int length = count >> level;
        int groups = 1 << level;
        int blocks = 1 << (levels - level);
        float *end = output;
        const float *in = dst;
        int index = levels - level + 1;
        if (level)
            end = src;
        for (; groups > 0; groups--) {
            float *lo = end, *hi;
            const float *a = in, *b = in + (length >> 1);
            /* The cosine table occupies the eight pointer slots before the sine table. */
            const float *cosine = ((const float **)((unsigned)lbl_831750D0 - 32))[index];
            const float *sine = lbl_831750D0[index];
            end += length;
            hi = end;
            in += length;
            for (j = 0; j < blocks; j++) {
                hi -= 10;
                Rotate(a, b, cosine, sine, lo, hi + 6, even, odd);
                Rotate(a + 4, b + 4, cosine + 4, sine + 4, lo + 4, hi + 2, even, odd);
                {
                    float c8 = cosine[8], c9 = cosine[9], s8 = sine[8], s9 = sine[9];
                    lo[8] = a[8] * c8 - b[8] * s8;
                    hi[1] = b[8] * c8 + a[8] * s8;
                    hi[0] = a[9] * s9 - c9 * b[9];
                    lo[9] = b[9] * s9 + c9 * a[9];
                }
                a += 10;
                b += 10;
                cosine += 16;
                sine += 16;
                lo += 10;
            }
        }
        {
            float *swap = dst;
            dst = src;
            src = swap;
        }
    }
}
