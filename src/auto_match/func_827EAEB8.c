
#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern const __vector4 lbl_8201DCD0;

typedef struct Frustum_827EAEB8 {
    char pad00[0x48];
    float planes[6][4];
} Frustum_827EAEB8;

static __forceinline __vector4 LoadUnaligned3_827EAEB8(const float *p)
{
    __vector4 hi = __lvlx(p, 0);
    __vector4 lo = __lvrx(p, 12);
    lo = __vsldoi(lo, lo, 4);
    return __vor(hi, lo);
}

static __forceinline __vector4 LoadSplatFloat_827EAEB8(const float *p)
{
    __vector4 v = __lvlx(p, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Dot4_827EAEB8(__vector4 p, __vector4 c0, __vector4 c1, __vector4 c2,
                                             __vector4 c3, __vector4 w)
{
    __vector4 d = __vmsum3fp(p, c0);
    d = __vrlimi(d, __vmsum3fp(p, c1), 4, 0);
    d = __vrlimi(d, __vmsum3fp(p, c2), 2, 0);
    d = __vrlimi(d, __vmsum3fp(p, c3), 1, 0);
    return __vsubfp(d, w);
}

void fn_827EAEB8(const Frustum_827EAEB8 *frustum, const __vector4 *centers, const __vector4 *radii, int count,
                 __vector4 *out)
{
    __vector4 codes;
    __vector4 codeIn;
    __vector4 codeInter;
    __vector4 codeOut;
    __vector4 p0, p1, p2, p3, p4, p5;
    __vector4 w0, w1, w2, w3, w4, w5;
    int i;
    int j;

    __dcbt(0, &frustum->planes[0][0]);
    __dcbt(0, &lbl_8201DCD0);
    __dcbt(0, centers);
    __dcbt(128, centers);
    __dcbt(256, centers);
    __dcbt(0, radii);
    __dcbt(128, radii);

    codes = lbl_8201DCD0;
    codeIn = __vspltw(codes, 0);
    codeInter = __vspltw(codes, 1);
    codeOut = __vspltw(codes, 2);

    w0 = LoadSplatFloat_827EAEB8(&frustum->planes[0][3]);
    w1 = LoadSplatFloat_827EAEB8(&frustum->planes[1][3]);
    w2 = LoadSplatFloat_827EAEB8(&frustum->planes[2][3]);
    w3 = LoadSplatFloat_827EAEB8(&frustum->planes[3][3]);
    w4 = LoadSplatFloat_827EAEB8(&frustum->planes[4][3]);
    w5 = LoadSplatFloat_827EAEB8(&frustum->planes[5][3]);

    p0 = LoadUnaligned3_827EAEB8(frustum->planes[0]);
    p1 = LoadUnaligned3_827EAEB8(frustum->planes[1]);
    p2 = LoadUnaligned3_827EAEB8(frustum->planes[2]);
    p3 = LoadUnaligned3_827EAEB8(frustum->planes[3]);
    p4 = LoadUnaligned3_827EAEB8(frustum->planes[4]);
    p5 = LoadUnaligned3_827EAEB8(frustum->planes[5]);

    for (i = 0, j = 0; i < count; i += 4, j++, centers += 4) {
        __vector4 negOne;
        __vector4 signMask;
        __vector4 c0, c1, c2, c3;
        __vector4 r, negR;
        __vector4 d0, d1, d2, d3, d4, d5;
        __vector4 m0, m1, m2, m3, m4, m5;
        __vector4 o0, o1, o2, o3, o4, o5;
        __vector4 res;

        if (i % 8 == 0) {
            __dcbt(128, centers);
            __dcbt(256, centers);
            __dcbt(384, centers);
        }
        if (i % 32 == 0) {
            __dcbt(128, &radii[j]);
            __dcbt(256, &radii[j]);
        }

        c0 = centers[0];
        c1 = centers[1];
        c2 = centers[2];
        c3 = centers[3];

        r = radii[j];
        negOne = __vspltisw(-1);
        signMask = __vslw(negOne, negOne);
        negR = __vxor(r, signMask);

        d0 = Dot4_827EAEB8(p0, c0, c1, c2, c3, w0);
        d1 = Dot4_827EAEB8(p1, c0, c1, c2, c3, w1);
        d2 = Dot4_827EAEB8(p2, c0, c1, c2, c3, w2);
        d3 = Dot4_827EAEB8(p3, c0, c1, c2, c3, w3);
        d4 = Dot4_827EAEB8(p4, c0, c1, c2, c3, w4);
        d5 = Dot4_827EAEB8(p5, c0, c1, c2, c3, w5);

        m0 = __vcmpgtfp(d0, negR);
        o0 = __vcmpgtfp(d0, r);
        m1 = __vcmpgtfp(d1, negR);
        o1 = __vcmpgtfp(d1, r);
        m2 = __vcmpgtfp(d2, negR);
        o2 = __vcmpgtfp(d2, r);
        m3 = __vcmpgtfp(d3, negR);
        o3 = __vcmpgtfp(d3, r);
        m4 = __vcmpgtfp(d4, negR);
        o4 = __vcmpgtfp(d4, r);
        m5 = __vcmpgtfp(d5, negR);
        o5 = __vcmpgtfp(d5, r);

        res = __vsel(codeIn, codeInter, m0);
        res = __vsel(res, codeInter, m1);
        res = __vsel(res, codeInter, m2);
        res = __vsel(res, codeInter, m3);
        res = __vsel(res, codeInter, m4);
        res = __vsel(res, codeInter, m5);

        res = __vsel(res, codeOut, o0);
        res = __vsel(res, codeOut, o1);
        res = __vsel(res, codeOut, o2);
        res = __vsel(res, codeOut, o3);
        res = __vsel(res, codeOut, o4);
        res = __vsel(res, codeOut, o5);

        out[j] = res;
    }
}
