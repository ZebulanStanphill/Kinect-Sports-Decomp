#include "xdk/vectorintrinsics.h"

/* Saturating word arithmetic intrinsics the shared header does not list yet. */
__vector4 __vaddsws(__vector4 a, __vector4 b);
__vector4 __vsubsws(__vector4 a, __vector4 b);
__vector4 __vavgsw(__vector4 a, __vector4 b);
__vector4 __vsraw(__vector4 a, __vector4 b);

extern const __vector4 lbl_820D8DB0[18];

#define LOAD_UNALIGNED(p) __vor(__lvlx((p), 0), __lvrx((p), 16))

static __forceinline void StoreUnaligned_82B690E8(__vector4 v, int *p)
{
    __stvlx(v, p, 0);
    __stvrx(v, p, 16);
}

/* Lifting step shared by both halves: rounds, scales by 3 and shifts. */
static __forceinline __vector4 LiftStep_82B690E8(__vector4 *odd, __vector4 even, __vector4 zero, __vector4 round,
                                                 __vector4 shift)
{
    __vector4 t;
    __vector4 u;

    t = __vsubsws(*odd, __vavgsw(even, zero));
    u = __vaddsws(__vaddsws(__vaddsws(t, t), t), round);
    even = __vsubsws(even, __vsraw(u, round));
    *odd = __vaddsws(t, __vavgsw(even, zero));
    return __vsraw(even, shift);
}

void fn_82B690E8(int *row0, int *row1, int *row2, int *row3)
{
    const __vector4 *table = lbl_820D8DB0;
    __vector4 in0 = LOAD_UNALIGNED(row0);
    __vector4 in1 = LOAD_UNALIGNED(row1);
    __vector4 in2 = LOAD_UNALIGNED(row2);
    __vector4 in3 = LOAD_UNALIGNED(row3);
    __vector4 zero = table[0];
    __vector4 shift = table[1];
    __vector4 round = table[2];
    __vector4 a = __vperm(in0, in1, table[10]);
    __vector4 b = __vperm(in0, in1, table[11]);
    __vector4 c = __vperm(in2, in3, table[12]);
    __vector4 d = __vperm(in2, in3, table[13]);
    __vector4 sum = __vaddsws(a, c);
    __vector4 diff = __vsubsws(b, d);
    __vector4 mid = __vsraw(__vsubsws(sum, diff), shift);
    __vector4 e;
    __vector4 f;
    __vector4 g;
    __vector4 h;
    __vector4 lo;
    __vector4 hi;
    __vector4 out0;
    __vector4 out1;
    __vector4 out2;
    __vector4 out3;

    c = __vsubsws(mid, c);
    d = __vsubsws(mid, d);
    diff = __vaddsws(diff, c);
    sum = __vsubsws(sum, d);
    e = __vperm(diff, c, table[8]);
    f = __vperm(diff, c, table[7]);
    e = LiftStep_82B690E8(&f, e, zero, round, shift);
    g = __vperm(e, f, table[13]);
    h = __vperm(e, f, table[12]);
    e = __vperm(d, g, table[14]);
    f = __vperm(d, g, table[15]);
    e = LiftStep_82B690E8(&f, e, zero, round, shift);
    g = __vperm(e, f, table[16]);
    f = __vperm(e, f, table[17]);
    lo = __vaddsws(sum, g);
    hi = __vsubsws(h, f);
    mid = __vsraw(__vsubsws(lo, hi), shift);
    f = __vsubsws(mid, f);
    g = __vsubsws(mid, g);
    lo = __vsubsws(lo, f);
    hi = __vaddsws(hi, g);
    out2 = __vperm(f, g, table[8]);
    out3 = __vperm(f, g, table[7]);
    out0 = __vperm(lo, hi, table[7]);
    out1 = __vperm(lo, hi, table[8]);
    StoreUnaligned_82B690E8(out0, row0);
    StoreUnaligned_82B690E8(out1, row1);
    StoreUnaligned_82B690E8(out2, row2);
    StoreUnaligned_82B690E8(out3, row3);
}
