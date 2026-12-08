// Video decoder: 8x8 quarter-pel interpolation of halfword rows into bytes, out = (3 * a + s + rounding) >> 4
// per row, with s = the row shifted by the permute vector *lbl_8329F094 (one sample) and the rounding
// splatted from the short argument.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltish(int value);
__vector4 __vsplth(__vector4 v, unsigned int i);
__vector4 __vperm(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vaddshs(__vector4 a, __vector4 b);
__vector4 __vslh(__vector4 a, __vector4 b);
__vector4 __vsrah(__vector4 a, __vector4 b);
__vector4 __vpkshus(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern __vector4 *lbl_8329F094;

void fn_82F4C8A0(const short *src, int stride, unsigned char *dst, int dstStride, int unused, short rounding)
{
    union {
        __vector4 v;
        short s[8];
    } r;
    __vector4 one = __vspltish(1);
    __vector4 four = __vspltish(4);
    __vector4 perm = *lbl_8329F094;
    __vector4 rnd;
    __vector4 a0, a1, a2, a3, a4, a5, a6, a7;
    __vector4 b0, b1, b2, b3, b4, b5, b6, b7;
    __vector4 o0, o1, o2, o3, o4, o5, o6, o7;
    __vector4 p0, p1, p2, p3, p4, p5, p6, p7;

    r.s[7] = rounding;
    rnd = __vsplth(r.v, 7);
    a0 = *(const __vector4 *)(src);
    b0 = *(const __vector4 *)(src + 8);
    a1 = *(const __vector4 *)(src + 1 * stride);
    b1 = *(const __vector4 *)(src + 1 * stride + 8);
    a2 = *(const __vector4 *)(src + 2 * stride);
    b2 = *(const __vector4 *)(src + 2 * stride + 8);
    a3 = *(const __vector4 *)(src + 3 * stride);
    b3 = *(const __vector4 *)(src + 3 * stride + 8);
    a4 = *(const __vector4 *)(src + 4 * stride);
    b4 = *(const __vector4 *)(src + 4 * stride + 8);
    a5 = *(const __vector4 *)(src + 5 * stride);
    b5 = *(const __vector4 *)(src + 5 * stride + 8);
    a6 = *(const __vector4 *)(src + 6 * stride);
    b6 = *(const __vector4 *)(src + 6 * stride + 8);
    a7 = *(const __vector4 *)(src + 7 * stride);
    b7 = *(const __vector4 *)(src + 7 * stride + 8);
    o0 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a0, one), a0), __vperm(a0, b0, perm)), rnd), four);
    o1 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a1, one), a1), __vperm(a1, b1, perm)), rnd), four);
    o2 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a2, one), a2), __vperm(a2, b2, perm)), rnd), four);
    o3 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a3, one), a3), __vperm(a3, b3, perm)), rnd), four);
    o4 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a4, one), a4), __vperm(a4, b4, perm)), rnd), four);
    o5 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a5, one), a5), __vperm(a5, b5, perm)), rnd), four);
    o6 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a6, one), a6), __vperm(a6, b6, perm)), rnd), four);
    o7 = __vsrah(__vaddshs(__vaddshs(__vaddshs(__vslh(a7, one), a7), __vperm(a7, b7, perm)), rnd), four);
    p0 = __vpkshus(o0, o0);
    p1 = __vpkshus(o1, o1);
    p2 = __vpkshus(o2, o2);
    p3 = __vpkshus(o3, o3);
    p4 = __vpkshus(o4, o4);
    p5 = __vpkshus(o5, o5);
    p6 = __vpkshus(o6, o6);
    p7 = __vpkshus(o7, o7);
    __stvewx(p0, dst, 0);
    __stvewx(p0, dst, 4);
    __stvewx(p1, dst + 1 * dstStride, 0);
    __stvewx(p1, dst + 1 * dstStride, 4);
    __stvewx(p2, dst + 2 * dstStride, 0);
    __stvewx(p2, dst + 2 * dstStride, 4);
    __stvewx(p3, dst + 3 * dstStride, 0);
    __stvewx(p3, dst + 3 * dstStride, 4);
    __stvewx(p4, dst + 4 * dstStride, 0);
    __stvewx(p4, dst + 4 * dstStride, 4);
    __stvewx(p5, dst + 5 * dstStride, 0);
    __stvewx(p5, dst + 5 * dstStride, 4);
    __stvewx(p6, dst + 6 * dstStride, 0);
    __stvewx(p6, dst + 6 * dstStride, 4);
    __stvewx(p7, dst + 7 * dstStride, 0);
    __stvewx(p7, dst + 7 * dstStride, 4);
}
