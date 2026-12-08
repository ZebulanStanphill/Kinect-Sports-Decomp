// Video decoder motion compensation: 16x16 horizontal half-pel interpolation with the
// (-1, 9, 9, -1) / 16 filter and rounding control, VMX byte/halfword code.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvsl(const void *base, int offset);
__vector4 __vperm(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vspltisb(int value);
__vector4 __vspltish(int value);
__vector4 __vsplth(__vector4 v, unsigned int i);
__vector4 __vmrghb(__vector4 a, __vector4 b);
__vector4 __vmrglb(__vector4 a, __vector4 b);
__vector4 __vsubshs(__vector4 a, __vector4 b);
__vector4 __vsubuhm(__vector4 a, __vector4 b);
__vector4 __vadduhm(__vector4 a, __vector4 b);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);
__vector4 __vpkshus(__vector4 a, __vector4 b);

extern __vector4 *lbl_8329F094;   /* permute control: shift halfwords left by one */

void fn_82F49C58(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int unused, short rounding)
{
    __vector4 zero, three, four, eight, rnd, bias, shift;
    __vector4 a, b, p0, p8, p16, q1, q9, t17, q2, q10, t18, q3, q11;
    __vector4 lo, hi, x0, x1, x2, s0, s1, n0, n8, n3, n11, m1, m9, m2, m10;
    const unsigned char *p;
    int i;

    eight = __vspltish(8);
    zero = __vspltisb(0);
    three = __vspltish(3);
    four = __vspltish(4);
    ((short *)&rnd)[7] = rounding;
    rnd = __vsplth(rnd, 7);
    bias = __vsubuhm(eight, rnd);
    shift = *lbl_8329F094;
    p = src - 1;
    for (i = 0; i < 16; i++) {
        x2 = *(const __vector4 *)(p + 32);
        x0 = *(const __vector4 *)p;
        s0 = __lvsl(p, 0);
        x1 = *(const __vector4 *)(p + 16);
        s1 = __lvsl(p + 16, 0);
        a = __vperm(x0, x1, s0);
        b = __vperm(x1, x2, s1);
        p8 = __vmrglb(zero, a);
        p16 = __vmrghb(zero, b);
        p0 = __vmrghb(zero, a);
        n8 = __vsubshs(zero, p8);
        q9 = __vperm(p8, p16, shift);
        t17 = __vperm(p16, zero, shift);
        n0 = __vsubshs(zero, p0);
        q1 = __vperm(p0, p8, shift);
        m9 = __vadduhm(q9, __vslh(q9, three));
        q10 = __vperm(q9, t17, shift);
        q2 = __vperm(q1, q9, shift);
        m1 = __vadduhm(q1, __vslh(q1, three));
        t18 = __vperm(t17, zero, shift);
        m10 = __vadduhm(q10, __vslh(q10, three));
        p += srcStride;
        q3 = __vperm(q2, q10, shift);
        m2 = __vadduhm(q2, __vslh(q2, three));
        q11 = __vperm(q10, t18, shift);
        n11 = __vsubshs(zero, q11);
        n3 = __vsubshs(zero, q3);
        hi = __vadduhm(__vadduhm(n8, m9), n11);
        lo = __vadduhm(__vadduhm(n0, m1), n3);
        hi = __vadduhm(hi, __vadduhm(m10, bias));
        lo = __vadduhm(lo, __vadduhm(m2, bias));
        *(__vector4 *)dst = __vpkshus(__vsrah(lo, four), __vsrah(hi, four));
        dst += dstStride;
    }
}
