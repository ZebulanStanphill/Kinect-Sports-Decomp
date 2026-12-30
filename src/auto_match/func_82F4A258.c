#include "xdk/vectorintrinsics.h"

void fn_82F4A258(const unsigned char *src, int srcStride, short *dst, int dstStride, int unused, int roundVal,
                 int shiftVal)
{
    __vector4 vZero = __vspltisb(0);
    __vector4 vOne = __vspltish(1);
    __vector4 vTwo = __vspltish(2);
    __vector4 vFour = __vspltish(4);
    __vector4 vFive = __vspltish(5);
    const unsigned char *p = src - 1;
    const unsigned char *pPrev = p - srcStride;
    __vector4 perm = __lvsl(p, 0);
    __vector4 r0_a, r0_b, r0_c;
    __vector4 r1_a, r1_b, r1_c;
    __vector4 r2_a, r2_b, r2_c;
    __vector4 r3_a, r3_b, r3_c;

    union {
        __vector4 v;
        short s[8];
    } vShiftTmp, vRoundTmp;

    __vector4 vShift, vRound;
    __vector4 vBias;
    int i;

    vShiftTmp.s[7] = (short)shiftVal;
    vRoundTmp.s[7] = (short)roundVal;

    {
        __vector4 lo0, mid0, hi0, lo1, mid1, hi1, lo2, mid2, hi2;
        __vector4 b0_0, b0_1, b1_0, b1_1, b2_0, b2_1;
        lo0 = *(const __vector4 *)(pPrev);
        mid0 = *(const __vector4 *)(pPrev + 16);
        hi0 = *(const __vector4 *)(pPrev + 32);
        b0_0 = __vperm(lo0, mid0, perm);
        b0_1 = __vperm(mid0, hi0, perm);
        lo1 = *(const __vector4 *)(p);
        mid1 = *(const __vector4 *)(p + 16);
        hi1 = *(const __vector4 *)(p + 32);
        b1_0 = __vperm(lo1, mid1, perm);
        b1_1 = __vperm(mid1, hi1, perm);
        lo2 = *(const __vector4 *)((p + srcStride));
        mid2 = *(const __vector4 *)((p + srcStride) + 16);
        hi2 = *(const __vector4 *)((p + srcStride) + 32);
        b2_0 = __vperm(lo2, mid2, perm);
        b2_1 = __vperm(mid2, hi2, perm);
        r1_a = __vmrghb(vZero, b0_0);
        r1_b = __vmrglb(vZero, b0_0);
        r1_c = __vmrghb(vZero, b0_1);

        r2_a = __vmrghb(vZero, b1_0);
        r2_b = __vmrglb(vZero, b1_0);
        r2_c = __vmrghb(vZero, b1_1);

        r3_a = __vmrghb(vZero, b2_0);
        r3_b = __vmrglb(vZero, b2_0);
        r3_c = __vmrghb(vZero, b2_1);
    }

    p += 2 * srcStride;
    vShift = __vsplth(vShiftTmp.v, 7);
    vRound = __vsplth(vRoundTmp.v, 7);
    vBias = __vadduhm(__vsubuhm(__vslh(vOne, __vsubuhm(vShift, vOne)), vOne), vRound);

    for (i = 0; i < 16; i++) {
        __vector4 lo, mid, hi, b0, b1;
        __vector4 t53_a, t53_b, t53_c;
        __vector4 t18_a, t18_b, t18_c;
        __vector4 tm3_a, tm3_b, tm3_c;
        __vector4 tm4_a, tm4_b, tm4_c;
        __vector4 out_a, out_b, out_c;

        r0_a = r1_a;
        r0_b = r1_b;
        r0_c = r1_c;
        r1_a = r2_a;
        r1_b = r2_b;
        r1_c = r2_c;
        r2_a = r3_a;
        r2_b = r3_b;
        r2_c = r3_c;

        lo = *(const __vector4 *)(p);
        mid = *(const __vector4 *)(p + 16);
        hi = *(const __vector4 *)(p + 32);
        p += srcStride;

        b0 = __vperm(lo, mid, perm);
        b1 = __vperm(mid, hi, perm);
        r3_a = __vmrghb(vZero, b0);
        r3_b = __vmrglb(vZero, b0);
        r3_c = __vmrghb(vZero, b1);

        {
            __vector4 t53 = __vadduhm(__vadduhm(__vslh(r2_a, vTwo), r2_a),
                                      __vadduhm(__vslh(r2_a, vFour), __vslh(r2_a, vFive)));
            __vector4 tm4 = __vsubshs(vZero, __vslh(r3_a, vTwo));
            __vector4 t18 = __vadduhm(__vslh(r1_a, vOne), __vslh(r1_a, vFour));
            __vector4 tm3 = __vsubshs(r0_a, __vslh(r0_a, vTwo));
            out_a = __vsrah(__vadduhm(__vadduhm(__vadduhm(tm4, t53), tm3), __vadduhm(t18, vBias)), vShift);
        }
        {
            __vector4 t53 = __vadduhm(__vadduhm(__vslh(r2_b, vTwo), r2_b),
                                      __vadduhm(__vslh(r2_b, vFour), __vslh(r2_b, vFive)));
            __vector4 tm4 = __vsubshs(vZero, __vslh(r3_b, vTwo));
            __vector4 t18 = __vadduhm(__vslh(r1_b, vOne), __vslh(r1_b, vFour));
            __vector4 tm3 = __vsubshs(r0_b, __vslh(r0_b, vTwo));
            out_b = __vsrah(__vadduhm(__vadduhm(__vadduhm(tm4, t53), tm3), __vadduhm(t18, vBias)), vShift);
        }
        {
            __vector4 t53 = __vadduhm(__vadduhm(__vslh(r2_c, vTwo), r2_c),
                                      __vadduhm(__vslh(r2_c, vFour), __vslh(r2_c, vFive)));
            __vector4 tm4 = __vsubshs(vZero, __vslh(r3_c, vTwo));
            __vector4 t18 = __vadduhm(__vslh(r1_c, vOne), __vslh(r1_c, vFour));
            __vector4 tm3 = __vsubshs(r0_c, __vslh(r0_c, vTwo));
            out_c = __vsrah(__vadduhm(__vadduhm(__vadduhm(tm4, t53), tm3), __vadduhm(t18, vBias)), vShift);
        }

        *(__vector4 *)(dst + 16) = out_c;
        *(__vector4 *)(dst) = out_a;
        *(__vector4 *)(dst + 8) = out_b;
        dst += dstStride;
    }
}
