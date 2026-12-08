// Video decoder motion compensation: second pass of a 16-wide bicubic (-4, 53, 18, -3) / 128
// filter over 16-bit intermediates (biased by 16384), with rounding, packed to bytes.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vperm(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vspltisb(int value);
__vector4 __vspltish(int value);
__vector4 __vsplth(__vector4 v, unsigned int i);
__vector4 __vsubshs(__vector4 a, __vector4 b);
__vector4 __vsubuhm(__vector4 a, __vector4 b);
__vector4 __vadduhm(__vector4 a, __vector4 b);
__vector4 __vaddshs(__vector4 a, __vector4 b);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);
__vector4 __vrlh(__vector4 a, __vector4 b);
__vector4 __vpkshus(__vector4 a, __vector4 b);

extern __vector4 *lbl_8329F094;   /* permute control: shift halfwords left by one */

void fn_82F4A490(const short *src, int srcStride, unsigned char *dst, int dstStride, int unused, int rounding)
{
    __vector4 zero, one, two, four, five, seven, bias, offset, rnd, shift;
    __vector4 a0, a1, a2, a3, b0, b1, b2, b3, x2, t1, t2;
    __vector4 lo, hi;
    int i;

    bias = __vrlh(__vspltish(8), __vspltish(11));
    four = __vspltish(4);
    five = __vspltish(5);
    ((short *)&rnd)[7] = (short)(64 - rounding);
    zero = __vspltisb(0);
    one = __vspltish(1);
    offset = __vrlh(four, five);
    two = __vspltish(2);
    seven = __vspltish(7);
    rnd = __vsplth(rnd, 7);
    shift = *lbl_8329F094;
    for (i = 0; i < 16; i++) {
        __vector4 sb0, sa0, nb0, na0, b1s5, b1s4, b1s2, a1s5, a1s4, a1s2, b1x5, b1x48, a1x48, a1x5;
        __vector4 b1x53, a1x53, b2s4, a2s4, a3s2, b3s2, b2s1, a2s1, b2x18, a2x18, a3x3, b3x3;
        b0 = ((const __vector4 *)src)[1];
        x2 = ((const __vector4 *)src)[2];
        sb0 = __vslh(b0, two);
        a0 = ((const __vector4 *)src)[0];
        src += srcStride;
        b1 = __vperm(b0, x2, shift);
        sa0 = __vslh(a0, two);
        a1 = __vperm(a0, b0, shift);
        t1 = __vperm(x2, zero, shift);
        nb0 = __vsubshs(zero, sb0);
        b1s5 = __vslh(b1, five);
        b1s4 = __vslh(b1, four);
        a2 = __vperm(a1, b1, shift);
        b1s2 = __vslh(b1, two);
        b2 = __vperm(b1, t1, shift);
        a1s5 = __vslh(a1, five);
        t2 = __vperm(t1, zero, shift);
        a1s4 = __vslh(a1, four);
        a1s2 = __vslh(a1, two);
        b1x5 = __vadduhm(b1s2, b1);
        a3 = __vperm(a2, b2, shift);
        b1x48 = __vadduhm(b1s4, b1s5);
        a1x48 = __vadduhm(a1s4, a1s5);
        a1x5 = __vadduhm(a1s2, a1);
        b3 = __vperm(b2, t2, shift);
        na0 = __vsubshs(zero, sa0);
        b1x53 = __vadduhm(b1x5, b1x48);
        b2s4 = __vslh(b2, four);
        a1x53 = __vadduhm(a1x5, a1x48);
        a2s4 = __vslh(a2, four);
        hi = __vadduhm(nb0, b1x53);
        a3s2 = __vslh(a3, two);
        lo = __vadduhm(na0, a1x53);
        b3s2 = __vslh(b3, two);
        b2s1 = __vslh(b2, one);
        a2s1 = __vslh(a2, one);
        hi = __vsubuhm(hi, bias);
        a3x3 = __vsubshs(a3, a3s2);
        b2x18 = __vadduhm(b2s1, b2s4);
        a2x18 = __vadduhm(a2s1, a2s4);
        b3x3 = __vsubshs(b3, b3s2);
        lo = __vsubuhm(lo, bias);
        b2x18 = __vadduhm(b2x18, rnd);
        a2x18 = __vadduhm(a2x18, rnd);
        hi = __vadduhm(hi, b3x3);
        lo = __vadduhm(lo, a3x3);
        hi = __vadduhm(hi, b2x18);
        lo = __vadduhm(lo, a2x18);
        hi = __vsrah(hi, seven);
        lo = __vsrah(lo, seven);
        hi = __vaddshs(hi, offset);
        lo = __vaddshs(lo, offset);
        *(__vector4 *)dst = __vpkshus(lo, hi);
        dst += dstStride;
    }
}
