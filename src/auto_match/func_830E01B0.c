// Video decoder: vertical quarter-pel interpolation. Nine source rows (unaligned, 8 pixels each) are
// widened to halfwords and each output row k is (row[k] + 3 * row[k + 1] + rounding / 4) >> 2, written
// to the halfword buffer with rows 3 vectors apart.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvsl(const void *base, int offset);
__vector4 __vperm(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vspltisb(int value);
__vector4 __vspltish(int value);
__vector4 __vmrghb(__vector4 a, __vector4 b);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);
__vector4 __vaddshs(__vector4 a, __vector4 b);

typedef struct Context_830E01B0 {
    char pad0[0x450];
    __vector4 rounding;         /* 0x450 */
} Context_830E01B0;

static __forceinline __vector4 LoadRow(const unsigned char *p)
{
    __vector4 lo = *(const __vector4 *)p;
    __vector4 hi = *(const __vector4 *)(p + 16);
    return __vperm(lo, hi, __lvsl(p, 0));
}

void fn_830E01B0(const unsigned char *src, int stride, __vector4 *out, Context_830E01B0 *ctx)
{
    __vector4 zero = __vspltisb(0);
    __vector4 one = __vspltish(1);
    __vector4 two = __vspltish(2);
    __vector4 rounding;
    __vector4 lo0, lo1, lo2, lo3, lo4, lo5, lo6, lo7, lo8;
    __vector4 hi0, hi1, hi2, hi3, hi4, hi5, hi6, hi7, hi8;
    __vector4 pm0, pm1, pm2, pm3, pm4, pm5, pm6, pm7, pm8;
    __vector4 r0, r1, r2, r3, r4, r5, r6, r7, r8;
    __vector4 t0, t1, t2, t3, t4, t5, t6, t7;
    const unsigned char *p0 = src;
    const unsigned char *p1 = src + stride;
    const unsigned char *p2 = src + 2 * stride;
    const unsigned char *p3 = p2 + stride;
    const unsigned char *p4 = src + 4 * stride;
    const unsigned char *p5 = p4 + stride;
    const unsigned char *p6 = p5 + stride;
    const unsigned char *p7 = p6 + stride;
    const unsigned char *p8 = src + 8 * stride;

    lo0 = *(const __vector4 *)p0;
    hi0 = *(const __vector4 *)(p0 + 16);
    lo1 = *(const __vector4 *)p1;
    hi1 = *(const __vector4 *)(p1 + 16);
    lo2 = *(const __vector4 *)p2;
    hi2 = *(const __vector4 *)(p2 + 16);
    lo3 = *(const __vector4 *)p3;
    hi3 = *(const __vector4 *)(p3 + 16);
    lo4 = *(const __vector4 *)p4;
    hi4 = *(const __vector4 *)(p4 + 16);
    lo5 = *(const __vector4 *)p5;
    hi5 = *(const __vector4 *)(p5 + 16);
    lo6 = *(const __vector4 *)p6;
    hi6 = *(const __vector4 *)(p6 + 16);
    lo7 = *(const __vector4 *)p7;
    hi7 = *(const __vector4 *)(p7 + 16);
    lo8 = *(const __vector4 *)p8;
    hi8 = *(const __vector4 *)(p8 + 16);
    pm0 = __lvsl(p0, 0);
    pm1 = __lvsl(p1, 0);
    pm2 = __lvsl(p2, 0);
    pm3 = __lvsl(p3, 0);
    pm4 = __lvsl(p4, 0);
    pm5 = __lvsl(p5, 0);
    pm6 = __lvsl(p6, 0);
    pm7 = __lvsl(p7, 0);
    pm8 = __lvsl(p8, 0);
    r0 = __vmrghb(zero, __vperm(lo0, hi0, pm0));
    r1 = __vmrghb(zero, __vperm(lo1, hi1, pm1));
    r2 = __vmrghb(zero, __vperm(lo2, hi2, pm2));
    r3 = __vmrghb(zero, __vperm(lo3, hi3, pm3));
    r4 = __vmrghb(zero, __vperm(lo4, hi4, pm4));
    r5 = __vmrghb(zero, __vperm(lo5, hi5, pm5));
    r6 = __vmrghb(zero, __vperm(lo6, hi6, pm6));
    r7 = __vmrghb(zero, __vperm(lo7, hi7, pm7));
    r8 = __vmrghb(zero, __vperm(lo8, hi8, pm8));
    rounding = __vsrah(ctx->rounding, two);
    t0 = __vaddshs(__vslh(r1, one), r1);
    t1 = __vaddshs(__vslh(r2, one), r2);
    t2 = __vaddshs(__vslh(r3, one), r3);
    t3 = __vaddshs(__vslh(r4, one), r4);
    t4 = __vaddshs(__vslh(r5, one), r5);
    t5 = __vaddshs(__vslh(r6, one), r6);
    t6 = __vaddshs(__vslh(r7, one), r7);
    t7 = __vaddshs(__vslh(r8, one), r8);
    t0 = __vaddshs(t0, r0);
    t1 = __vaddshs(t1, r1);
    t2 = __vaddshs(t2, r2);
    t3 = __vaddshs(t3, r3);
    t4 = __vaddshs(t4, r4);
    t5 = __vaddshs(t5, r5);
    t6 = __vaddshs(t6, r6);
    t7 = __vaddshs(t7, r7);
    t0 = __vaddshs(t0, rounding);
    t1 = __vaddshs(t1, rounding);
    t2 = __vaddshs(t2, rounding);
    t3 = __vaddshs(t3, rounding);
    t4 = __vaddshs(t4, rounding);
    t5 = __vaddshs(t5, rounding);
    t6 = __vaddshs(t6, rounding);
    t7 = __vaddshs(t7, rounding);
    out[0] = __vsrah(t0, two);
    out[3] = __vsrah(t1, two);
    out[6] = __vsrah(t2, two);
    out[9] = __vsrah(t3, two);
    out[12] = __vsrah(t4, two);
    out[15] = __vsrah(t5, two);
    out[18] = __vsrah(t6, two);
    out[21] = __vsrah(t7, two);
}
