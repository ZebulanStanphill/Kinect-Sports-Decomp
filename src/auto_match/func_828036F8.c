/* Catmull-Rom weights of the four control points at parameter t: the dot products of
   (t^3, t^2, t, 1) with the columns of the Catmull-Rom basis, built from the constant
   (-2.5, 1.5, -2, -0.5), its negation, 0 and 1. Each weight is splatted to all components:
   w0 = -0.5t^3 + t^2 - 0.5t, w1 = 1.5t^3 - 2.5t^2 + 1, w2 = -1.5t^3 + 2t^2 + 0.5t and
   w3 = 0.5t^3 - 0.5t^2. */

#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

extern __vector4 lbl_8201DF00; /* (-2.5f, 1.5f, -2.0f, -0.5f) */

void fn_828036F8(__vector4 *w0, __vector4 *w1, __vector4 *w2, __vector4 *w3, __vector4 t)
{
    __vector4 t2, t3, zero, allOnes, unpacked, one, signMask, negK, powers;
    __vector4 c0, c1, c2, c3;

    t2 = __vmulfp(t, t);
    zero = __vspltisw(0);
    allOnes = __vspltisw(-1);
    powers = t;
    unpacked = __vupkd3d(zero, VPACK_NORMSHORT2); /* (0, 0, 0, 1) */
    c3 = zero;
    signMask = __vslw(allOnes, allOnes);
    one = __vspltw(unpacked, 3);
    /* column 0 starts as the basis constant and is built in place once the other
       columns have read it */
    c0 = lbl_8201DF00;
    negK = __vxor(c0, signMask);
    c3 = __vrlimi(c3, c0, 0x4, 2);
    c1 = __vpermwi(c0, 64);
    c0 = __vspltw(c0, 3);
    t3 = __vmulfp(t, t2);
    powers = __vrlimi(powers, one, 0x1, 0);
    c2 = __vsldoi(negK, zero, 4);
    c1 = __vrlimi(c1, zero, 0x2, 0);
    c0 = __vsldoi(c0, zero, 4);
    c3 = __vrlimi(c3, negK, 0x8, 3);
    powers = __vrlimi(powers, t2, 0x4, 0);
    c1 = __vrlimi(c1, one, 0x1, 0);
    c0 = __vrlimi(c0, one, 0x4, 0);
    powers = __vrlimi(powers, t3, 0x8, 0);
    *w0 = __vmsum4fp(powers, c0);
    *w1 = __vmsum4fp(powers, c1);
    *w2 = __vmsum4fp(powers, c2);
    *w3 = __vmsum4fp(powers, c3);
}
