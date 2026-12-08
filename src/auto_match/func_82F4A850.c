// Video decoder motion compensation: second pass of a 16-wide bicubic (-3, 18, 53, -4) / 128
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

void fn_82F4A850(const short *src, int srcStride, unsigned char *dst, int dstStride, int unused, int rounding)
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
        b0 = ((const __vector4 *)src)[1];
        x2 = ((const __vector4 *)src)[2];
        a0 = ((const __vector4 *)src)[0];
        src += srcStride;
        b1 = __vperm(b0, x2, shift);
        a1 = __vperm(a0, b0, shift);
        t1 = __vperm(x2, zero, shift);
        a2 = __vperm(a1, b1, shift);
        b2 = __vperm(b1, t1, shift);
        t2 = __vperm(t1, zero, shift);
        a3 = __vperm(a2, b2, shift);
        b3 = __vperm(b2, t2, shift);
        hi = __vadduhm(__vsubshs(b0, __vslh(b0, two)), __vadduhm(__vslh(b1, one), __vslh(b1, four)));
        lo = __vadduhm(__vsubshs(a0, __vslh(a0, two)), __vadduhm(__vslh(a1, one), __vslh(a1, four)));
        hi = __vadduhm(__vadduhm(__vsubuhm(hi, bias), __vsubshs(zero, __vslh(b3, two))),
                       __vadduhm(__vadduhm(__vadduhm(__vslh(b2, two), b2), __vadduhm(__vslh(b2, four), __vslh(b2, five))), rnd));
        lo = __vadduhm(__vadduhm(__vsubuhm(lo, bias), __vsubshs(zero, __vslh(a3, two))),
                       __vadduhm(__vadduhm(__vadduhm(__vslh(a2, two), a2), __vadduhm(__vslh(a2, four), __vslh(a2, five))), rnd));
        *(__vector4 *)dst = __vpkshus(__vaddshs(__vsrah(lo, seven), offset), __vaddshs(__vsrah(hi, seven), offset));
        dst += dstStride;
    }
}
