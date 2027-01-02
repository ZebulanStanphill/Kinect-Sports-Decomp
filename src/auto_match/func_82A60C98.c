/* Mono to 5.1. Two adjacent six-channel gain sets occupy three vectors. */
#include "xdk/vectorintrinsics.h"

typedef struct {
    const float *source;
    float *destination;
    const float *volumes;
    const float *deltas;
    int pad10;
    unsigned count;
    int pad18[2];
    int accumulate;
} MixParams;

typedef __vector4 V;
extern void __dcbt(int, const void *);
extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);

static __forceinline V load(const float *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline void mixOne(const float *src, float *dst, V *pa, V *pb, V da, V db, int add)
{
    V a = *pa, b = *pb;
    V sample = __vspltw(__lvlx(src, 0), 0);
    V first = __vmulfp(sample, a);
    V last = __vmulfp(sample, b);
    *pa = __vaddfp(a, da);
    *pb = __vaddfp(b, db);
    if (add) {
        first = __vaddfp(first, load(dst));
        last = __vaddfp(last, __lvlx(dst + 4, 0));
    }
    __stvlx(first, dst, 0);
    __stvrx(first, dst, 16);
    last = __vpermwi(last, 17);
    __stvewx(last, dst + 4, 0);
    __stvewx(last, dst + 4, 4);
}

void fn_82A60C98(MixParams *params)
{
    const float *src = params->source;
    float *dst = params->destination;
    const float *vol = params->volumes;
    unsigned n = params->count;
    int add = params->accumulate;
    float v[24]; /* Gains for two frames followed by their per-frame increments. */
    float *d = v + 12;
    V a, b, c, da, db, dc;
    unsigned i;
    memcpy(v, vol, 24);
    if (!params->deltas) {
        memcpy(v + 6, vol, 24);
        memset(d, 0, 48);
    } else {
        const float *delta = params->deltas;
        for (i = 0; i < 6; i++)
            v[i + 6] = delta[i] + vol[i];
        memcpy(d, delta, 24);
        memcpy(d + 6, delta, 24);
    }
    dc = load(d + 8);
    db = load(d + 4);
    da = load(d);
    c = load(v + 8);
    b = load(v + 4);
    a = load(v);
    if ((unsigned)dst & 12) {
        if (n > 3) {
            do {
                mixOne(src, dst, &a, &b, da, db, add);
                c = __vaddfp(c, dc);
                src++;
                dst += 6;
                --n;
            } while ((unsigned)dst & 12);
        }
    }
    if (n > 3) {
        unsigned bytes = (n & ~3u) * 4;
        V stepC = __vaddfp(dc, dc), stepB = __vaddfp(db, db), stepA = __vaddfp(da, da);
        n &= 3;
        for (i = 0; i < bytes; i += 16) {
            V in = load((const float *)((const char *)src + i));
            V *out = (V *)dst;
            V ab = __vmrghw(in, in), cd = __vmrglw(in, in);
            __dcbt(0, (const char *)src + i + 192);
            __dcbt(0, dst + 216);
            if (add) {
                out[0] = __vmaddfp(__vspltw(in, 0), a, out[0]);
                out[1] = __vmaddfp(ab, b, out[1]);
                out[2] = __vmaddfp(__vspltw(ab, 2), c, out[2]);
                a = __vaddfp(a, stepA);
                b = __vaddfp(b, stepB);
                c = __vaddfp(c, stepC);
                out[4] = __vmaddfp(cd, b, out[4]);
                out[3] = __vmaddfp(__vspltw(in, 2), a, out[3]);
                out[5] = __vmaddfp(__vspltw(cd, 2), c, out[5]);
                a = __vaddfp(a, stepA);
                b = __vaddfp(b, stepB);
                c = __vaddfp(c, stepC);
            } else {
                out[1] = __vmulfp(ab, b);
                out[0] = __vmulfp(__vspltw(in, 0), a);
                out[2] = __vmulfp(__vspltw(ab, 2), c);
                a = __vaddfp(a, stepA);
                b = __vaddfp(b, stepB);
                c = __vaddfp(c, stepC);
                out[4] = __vmulfp(cd, b);
                out[3] = __vmulfp(__vspltw(in, 2), a);
                out[5] = __vmulfp(__vspltw(cd, 2), c);
                a = __vaddfp(a, stepA);
                b = __vaddfp(b, stepB);
                c = __vaddfp(c, stepC);
            }
            dst += 24;
        }
        src = (const float *)((const char *)src + bytes);
    }
    for (i = 0; i < n; i++) {
        mixOne(src, dst, &a, &b, da, db, add);
        src++;
        dst += 6;
    }
}
