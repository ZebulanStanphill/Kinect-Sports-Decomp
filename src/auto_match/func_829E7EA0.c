#include "xdk/vectorintrinsics.h"

typedef unsigned int uint;
typedef __vector4 Vec;

typedef struct PixelSum_829E7EA0 {
    float sum, squares;
} PixelSum_829E7EA0;

typedef struct IntegralImage_829E7EA0 {
    uint width, height, capacity;
    PixelSum_829E7EA0 *pixels;
    void *raw;
} IntegralImage_829E7EA0;

extern const Vec lbl_82079950;
extern Vec lbl_83218820, lbl_83218830;
extern Vec lbl_832188F0, lbl_83218900, lbl_83218910, lbl_83218920;
extern unsigned char fn_829E7DF0(IntegralImage_829E7EA0 *, uint, uint);
extern void XMemSet(void *, int, uint);

static __forceinline Vec load(const void *p, int offset)
{
    return __vor(__lvlx(p, offset), __lvrx(p, offset + 16));
}

static __forceinline void store(void *p, int offset, Vec v)
{
    __stvlx(v, p, offset);
    __stvrx(v, p, offset + 16);
}

/* Each lane needs the row total through that pixel, excluding all pixels to its right. */
static __forceinline Vec prefix(Vec total, Vec values, Vec shift)
{
    values = __vslo(values, shift);
    total = __vsubfp(total, values);
    values = __vslo(values, shift);
    total = __vsubfp(total, values);
    return __vsubfp(total, __vslo(values, shift));
}

int fn_829E7EA0(IntegralImage_829E7EA0 *buf, const unsigned char *src, uint width, uint height)
{
    uint i, y, blocks, tail;
    PixelSum_829E7EA0 *prev, *dst;
    Vec shift;
    if (!width || !height)
        return 0x8000ffff;
    if (!fn_829E7DF0(buf, width + 1, height + 1))
        return 0x8007000e;
    blocks = (buf->width - 1) / 16;
    tail = (buf->width - 1) % 16;
    prev = buf->pixels + 1;
    dst = buf->pixels + buf->width + 1;
    shift = lbl_82079950;
    XMemSet(buf->pixels, 0, buf->capacity);
    for (y = 1; y < buf->height; ++y) {
        Vec sum = __vspltisw(0);
        Vec squares = __vspltisw(0);
        float total, squareTotal;
        for (i = 0; i < blocks; ++i) {
            Vec data = load(src, 0);
            Vec b = __vcfsx(__vperm(data, lbl_83218820, lbl_83218900), 0);
            Vec c = __vcfsx(__vperm(data, lbl_83218820, lbl_83218910), 0);
            Vec d = __vcfsx(__vperm(data, lbl_83218820, lbl_83218920), 0);
            Vec a = __vcfsx(__vperm(data, lbl_83218820, lbl_832188F0), 0);
            Vec s0, s1, s2, s3, q0, q1, q2, q3, p0, p1, p2, p3, r0, r1, r2, r3, v0, v1, v2, v3, v4, v5, v6,
                v7;
            s0 = sum = __vaddfp(sum, __vmsum4fp(a, lbl_83218830));
            q0 = squares = __vaddfp(squares, __vmsum4fp(a, a));
            p0 = prefix(s0, a, shift);
            r0 = prefix(q0, __vmulfp(a, a), shift);
            s1 = sum = __vaddfp(sum, __vmsum4fp(b, lbl_83218830));
            q1 = squares = __vaddfp(squares, __vmsum4fp(b, b));
            p1 = prefix(s1, b, shift);
            r1 = prefix(q1, __vmulfp(b, b), shift);
            s2 = sum = __vaddfp(sum, __vmsum4fp(c, lbl_83218830));
            q2 = squares = __vaddfp(squares, __vmsum4fp(c, c));
            p2 = prefix(s2, c, shift);
            r2 = prefix(q2, __vmulfp(c, c), shift);
            q3 = squares = __vaddfp(squares, __vmsum4fp(d, d));
            s3 = sum = __vaddfp(sum, __vmsum4fp(d, lbl_83218830));
            r3 = prefix(q3, __vmulfp(d, d), shift);
            p3 = prefix(s3, d, shift);
            v0 = __vmrghw(p0, r0);
            v0 = __vaddfp(load(prev, 0), v0);
            v1 = __vmrglw(p0, r0);
            v1 = __vaddfp(load(prev, 16), v1);
            v2 = __vmrghw(p1, r1);
            v2 = __vaddfp(load(prev, 32), v2);
            v3 = __vmrglw(p1, r1);
            v3 = __vaddfp(load(prev, 48), v3);
            v4 = __vmrghw(p2, r2);
            v4 = __vaddfp(load(prev, 64), v4);
            v5 = __vmrglw(p2, r2);
            v5 = __vaddfp(load(prev, 80), v5);
            v6 = __vmrghw(p3, r3);
            v6 = __vaddfp(load(prev, 96), v6);
            v7 = __vmrglw(p3, r3);
            v7 = __vaddfp(load(prev, 112), v7);
            store(dst, 0, v0);
            store(dst, 16, v1);
            store(dst, 32, v2);
            store(dst, 48, v3);
            store(dst, 64, v4);
            store(dst, 80, v5);
            store(dst, 96, v6);
            store(dst, 112, v7);
            src += 16;
            prev += 16;
            dst += 16;
        }
        __stvewx(sum, &total, 0);
        __stvewx(squares, &squareTotal, 0);
        for (i = 0; i < tail; ++i) {
            float v = *src++;
            total += v;
            squareTotal += v * v;
            dst->sum = prev->sum + total;
            dst->squares = prev->squares + squareTotal;
            dst++;
            prev++;
        }
        dst++;
        prev++;
    }
    return 0;
}
