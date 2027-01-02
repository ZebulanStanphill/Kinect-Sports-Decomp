#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;
Vec __vaddsws(Vec, Vec);
Vec __vsubsws(Vec, Vec);
Vec __vsraw(Vec, Vec);
Vec __vupkhsh(Vec);
Vec __vupklsh(Vec);
Vec __vpkswss(Vec, Vec);

static __forceinline Vec loadRow(const short *p, int offset)
{
    return __vor(__lvlx(p, offset), __lvrx(p, offset + 16));
}

static __forceinline void storeRow(short *p, Vec value)
{
    Vec shifted = __vsraw(value, __vspltisw(6));
    Vec packed = __vpkswss(shifted, shifted);
    __stvewx(packed, p, 0);
    __stvewx(packed, p, 4);
}

// Four-point by eight-point inverse transform. The input has eight signed halfwords per vector.
void fn_82CAE220(short *output, int stride, const short *coefficients, int block)
{
    Vec a = loadRow(coefficients, 0), b = loadRow(coefficients, 16);
    Vec c = loadRow(coefficients, 32), d = loadRow(coefficients, 48);
    Vec sum = __vadduhm(a, c), diff = __vsubuhm(a, c), odd = __vadduhm(b, d);
    Vec round = __vspltish(4);
    Vec even0 = __vadduhm(round, __vadduhm(__vslh(sum, round), sum));
    Vec even1 = __vadduhm(round, __vadduhm(__vslh(diff, round), diff));
    Vec shared = __vadduhm(__vslh(odd, __vspltish(3)), __vslh(odd, __vspltish(1)));
    Vec odd0 = __vadduhm(shared, __vadduhm(__vslh(b, __vspltish(3)), __vslh(b, __vspltish(2))));
    Vec odd1 = __vsubuhm(shared, __vslh(d, __vspltish(5)));
    Vec r0 = __vsrah(__vadduhm(even0, odd0), __vspltish(3));
    Vec r1 = __vsrah(__vadduhm(even1, odd1), __vspltish(3));
    Vec r2 = __vsrah(__vsubuhm(even1, odd1), __vspltish(3));
    Vec r3 = __vsrah(__vsubuhm(even0, odd0), __vspltish(3));

    // Sign-extend and transpose into eight rows of four words.
    Vec h0 = __vmrghw(__vupkhsh(r0), __vupkhsh(r2));
    Vec h1 = __vmrghw(__vupkhsh(r1), __vupkhsh(r3));
    Vec h2 = __vmrglw(__vupkhsh(r0), __vupkhsh(r2));
    Vec h3 = __vmrglw(__vupkhsh(r1), __vupkhsh(r3));
    Vec l0 = __vmrghw(__vupklsh(r0), __vupklsh(r2));
    Vec l1 = __vmrghw(__vupklsh(r1), __vupklsh(r3));
    Vec l2 = __vmrglw(__vupklsh(r0), __vupklsh(r2));
    Vec l3 = __vmrglw(__vupklsh(r1), __vupklsh(r3));
    Vec x0 = __vmrghw(h0, h1), x1 = __vmrglw(h0, h1), x2 = __vmrghw(h2, h3), x3 = __vmrglw(h2, h3);
    Vec x4 = __vmrghw(l0, l1), x5 = __vmrglw(l0, l1), x6 = __vmrghw(l2, l3), x7 = __vmrglw(l2, l3);

    Vec one = __vspltisw(1), two = __vspltisw(2), three = __vspltisw(3);
    Vec dc = __vaddsws(__vaddsws(__vslw(x0, two), __vslw(x0, one)), __vslw(one, __vspltisw(5)));
    Vec mid = __vaddsws(__vslw(x4, two), __vslw(x4, one));
    Vec mix = __vslw(__vaddsws(x6, x2), three);
    Vec evenA = __vsubsws(mix, __vaddsws(__vslw(x6, two), x6));
    Vec evenB = __vsubsws(mix, __vaddsws(__vslw(x2, three), __vaddsws(__vslw(x2, one), x2)));
    Vec e0 = __vaddsws(__vaddsws(dc, mid), evenA);
    Vec e1 = __vsubsws(__vsubsws(dc, mid), evenB);
    Vec e2 = __vaddsws(__vsubsws(dc, mid), evenB);
    Vec e3 = __vsubsws(__vaddsws(dc, mid), evenA);

    Vec s17 = __vaddsws(x1, x7), s53 = __vaddsws(x5, x3);
    Vec a17 = __vaddsws(s17, s17), b17 = __vsubsws(__vslw(s17, three), s17);
    Vec a53 = __vaddsws(s53, s53), b53 = __vsubsws(__vslw(s53, three), s53);
    Vec t0 = __vaddsws(a17, __vaddsws(__vslw(x1, two), __vslw(x1, one)));
    Vec t1 = __vsubsws(a17, __vaddsws(__vslw(x7, three), __vslw(x7, one)));
    Vec t2 = __vsubsws(b53, __vaddsws(__vslw(x5, one), x5));
    Vec t3 = __vsubsws(b53, __vaddsws(__vslw(x3, three), __vslw(x3, two)));
    Vec t4 = __vsubsws(b17, __vaddsws(__vslw(x7, three), __vslw(x7, two)));
    Vec t5 = __vsubsws(b17, __vaddsws(__vslw(x1, one), x1));
    Vec t6 = __vaddsws(a53, __vaddsws(__vslw(x5, two), __vslw(x5, one)));
    Vec t7 = __vsubsws(a53, __vaddsws(__vslw(x3, three), __vslw(x3, one)));
    Vec o0 = __vaddsws(__vaddsws(t0, t2), __vsraw(s53, one));
    Vec o1 = __vaddsws(__vsubsws(t4, t6), __vsraw(s17, one));
    Vec o2 = __vaddsws(__vaddsws(t5, t7), __vsraw(s17, one));
    Vec o3 = __vaddsws(__vaddsws(t1, t3), __vsraw(s53, one));
    short *out = output + 4 * block;
    storeRow(out, __vaddsws(e0, o0));
    storeRow(out + stride, __vaddsws(e1, o1));
    storeRow(out + 2 * stride, __vaddsws(e2, o2));
    storeRow(out + 3 * stride, __vaddsws(e3, o3));
    storeRow(out + 4 * stride, __vsubsws(e3, o3));
    storeRow(out + 5 * stride, __vsubsws(e2, o2));
    storeRow(out + 6 * stride, __vsubsws(e1, o1));
    storeRow(out + 7 * stride, __vsubsws(e0, o0));
}
