// Video decoder motion compensation: 16x16 horizontal three-quarter-pel interpolation with the VC-1 bicubic
// (-3, 18, 53, -4) / 64 filter and rounding control, VMX byte/halfword code (sibling of fn_82F49C58).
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

void fn_82F49D58(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int unused, int rounding)
{
    __vector4 zero, one, two, four, five, six, eight, rnd, bias, shift;
    __vector4 a, b, p0, p8, p16, q1, q9, t17, q2, q10, t18, q3, q11;
    __vector4 x0, x1, x2, s0, s1;
    __vector4 n0, n8, m1, m9, h2, h10, k3, k11, lo, hi;
    const unsigned char *p;
    int i;

    eight = __vspltish(8);
    two = __vspltish(2);
    zero = __vspltisb(0);
    one = __vspltish(1);
    ((short *)&rnd)[7] = (short)rounding;
    rnd = __vsplth(rnd, 7);
    four = __vspltish(4);
    five = __vspltish(5);
    bias = __vsubuhm(__vslh(eight, two), rnd);
    six = __vspltish(6);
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
        q9 = __vperm(p8, p16, shift);
        t17 = __vperm(p16, zero, shift);
        q1 = __vperm(p0, p8, shift);
        q10 = __vperm(q9, t17, shift);
        q2 = __vperm(q1, q9, shift);
        t18 = __vperm(t17, zero, shift);
        n0 = __vsubshs(p0, __vslh(p0, two));
        n8 = __vsubshs(p8, __vslh(p8, two));
        m1 = __vadduhm(__vslh(q1, one), __vslh(q1, four));
        m9 = __vadduhm(__vslh(q9, one), __vslh(q9, four));
        q3 = __vperm(q2, q10, shift);
        q11 = __vperm(q10, t18, shift);
        h10 = __vadduhm(__vadduhm(__vslh(q10, two), q10), __vadduhm(__vslh(q10, four), __vslh(q10, five)));
        h2 = __vadduhm(__vadduhm(__vslh(q2, two), q2), __vadduhm(__vslh(q2, four), __vslh(q2, five)));
        p += srcStride;
        k11 = __vsubshs(zero, __vslh(q11, two));
        k3 = __vsubshs(zero, __vslh(q3, two));
        hi = __vadduhm(__vadduhm(__vadduhm(n8, m9), k11), __vadduhm(h10, bias));
        lo = __vadduhm(__vadduhm(__vadduhm(n0, m1), k3), __vadduhm(h2, bias));
        *(__vector4 *)dst = __vpkshus(__vsrah(lo, six), __vsrah(hi, six));
        dst += dstStride;
    }
}
