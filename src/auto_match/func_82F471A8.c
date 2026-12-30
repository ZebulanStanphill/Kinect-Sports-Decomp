#include "xdk/vectorintrinsics.h"

__vector4 __vaddubm(__vector4, __vector4);
__vector4 __vrlh(__vector4, __vector4);

extern float lbl_8324D79C;
extern float lbl_83261818;
extern const __vector4 *lbl_8329F070;
extern const __vector4 *lbl_8329F068;
extern const __vector4 *lbl_8329F078;

void fn_82F471A8(const unsigned char *ref, const unsigned char *src, int mode, int bias, unsigned int *outSad)
{
    union {
        __vector4 v;
        unsigned short u16[8];
        short s16[8];
        unsigned char u8[16];
    } tmp;

    __vector4 vShift16 = __vaddubm(__vspltisb(8), __vspltisb(8));
    __vector4 vFour = __vspltish(4);
    __vector4 vShift64 = __vrlh(vFour, vFour);
    __vector4 vZero = __vspltisb(0);
    __vector4 vOne = __vspltish(1);
    __vector4 vTwo = __vspltish(2);
    __vector4 vEight = __vspltish(8);
    __vector4 vFifteen = __vspltish(15);
    __vector4 vPermUnpack = *lbl_8329F070;
    __vector4 vPermEven = *lbl_8329F068;
    __vector4 vPermOdd = *lbl_8329F078;
    __vector4 vSum = vZero;
    __vector4 vBias;
    int col;

    tmp.s16[0] = (short)bias;
    vBias = __vsplth(tmp.v, 0);
    tmp.u8[15] = 32;
    if (mode == 2) {
        for (col = 0; col < 2; col++) {
            const unsigned char *pRef = ref;
            const unsigned char *pSrc = src;
            __vector4 vSrcPrev = *(const __vector4 *)(pSrc);
            __vector4 vSrcPerm = __lvsl(pSrc, 0);
            __vector4 vRefPerm = __lvsl(pRef, 0);
            int row;
            ref += 2;
            src += 1;
            for (row = 0; row < 8; row++) {
                __vector4 r0;
                __vector4 r1;
                __vector4 r2;
                __vector4 r3;
                __vector4 r4;
                __vector4 r5;
                __vector4 a0;
                __vector4 a1;
                __vector4 b0;
                __vector4 b1;
                __vector4 s1;
                __vector4 s2;
                __vector4 sa;
                __vector4 sb;
                __vector4 pa0;
                __vector4 pa1;
                __vector4 pb0;
                __vector4 pb1;
                __vector4 da;
                __vector4 db;
                __vector4 sga;
                __vector4 sgb;
                __vector4 absa;
                __vector4 absb;
                r0 = *(const __vector4 *)(pRef);
                r1 = *(const __vector4 *)(pRef + 16);
                r2 = *(const __vector4 *)(pRef + 32);
                r3 = *(const __vector4 *)(pRef + 48);
                r4 = *(const __vector4 *)(pRef + 64);
                r5 = *(const __vector4 *)(pRef + 80);
                a0 = __vperm(r0, r1, vRefPerm);
                a1 = __vperm(r1, r2, vRefPerm);
                b0 = __vperm(r3, r4, vRefPerm);
                b1 = __vperm(r4, r5, vRefPerm);
                s1 = *(const __vector4 *)(pSrc + 16);
                s2 = *(const __vector4 *)(pSrc + 32);
                pRef += 96;
                pSrc += 32;
                sa = __vperm(__vperm(vSrcPrev, s1, vSrcPerm), vZero, vPermUnpack);
                sb = __vperm(__vperm(s1, s2, vSrcPerm), vZero, vPermUnpack);
                pa0 = __vperm(a0, a1, vPermEven);
                pa1 = __vperm(a0, a1, vPermOdd);
                pb0 = __vperm(b0, b1, vPermEven);
                pb1 = __vperm(b0, b1, vPermOdd);
                da = __vsubshs(
                    __vsrah(__vsubshs(__vaddshs(__vslh(__vaddshs(pa1, pa0), vOne), vEight), vBias), vFour),
                    sa);
                db = __vsubshs(
                    __vsrah(__vsubshs(__vaddshs(__vslh(__vaddshs(pb1, pb0), vOne), vEight), vBias), vFour),
                    sb);
                sga = __vsrah(da, vFifteen);
                sgb = __vsrah(db, vFifteen);
                absa = __vsubshs(__vxor(da, sga), sga);
                absb = __vsubshs(__vxor(db, sgb), sgb);
                vSum = __vadduhm(__vadduhm(vSum, absa), absb);
                vSrcPrev = s2;
            }
        }
    } else if (mode == 0) {
        for (col = 0; col < 2; col++) {
            const unsigned char *pRef = ref;
            const unsigned char *pSrc = src;
            __vector4 vSrcPrev = *(const __vector4 *)(pSrc);
            __vector4 vSrcPerm = __lvsl(pSrc, 0);
            __vector4 vRefPerm = __lvsl(pRef, 0);
            int row;
            ref += 2;
            src += 1;
            for (row = 0; row < 8; row++) {
                __vector4 r0;
                __vector4 r1;
                __vector4 r2;
                __vector4 r3;
                __vector4 r4;
                __vector4 r5;
                __vector4 a0;
                __vector4 a1;
                __vector4 b0;
                __vector4 b1;
                __vector4 s1;
                __vector4 s2;
                __vector4 sa;
                __vector4 sb;
                __vector4 pa0;
                __vector4 pb0;
                __vector4 da;
                __vector4 db;
                __vector4 sga;
                __vector4 sgb;
                __vector4 absa;
                __vector4 absb;
                r0 = *(const __vector4 *)(pRef);
                r1 = *(const __vector4 *)(pRef + 16);
                r2 = *(const __vector4 *)(pRef + 32);
                r3 = *(const __vector4 *)(pRef + 48);
                r4 = *(const __vector4 *)(pRef + 64);
                r5 = *(const __vector4 *)(pRef + 80);
                a0 = __vperm(r0, r1, vRefPerm);
                a1 = __vperm(r1, r2, vRefPerm);
                b0 = __vperm(r3, r4, vRefPerm);
                b1 = __vperm(r4, r5, vRefPerm);
                s1 = *(const __vector4 *)(pSrc + 16);
                s2 = *(const __vector4 *)(pSrc + 32);
                pRef += 96;
                pSrc += 32;
                sa = __vperm(__vperm(vSrcPrev, s1, vSrcPerm), vZero, vPermUnpack);
                sb = __vperm(__vperm(s1, s2, vSrcPerm), vZero, vPermUnpack);
                pa0 = __vperm(a0, a1, vPermEven);
                pb0 = __vperm(b0, b1, vPermEven);
                da = __vsubshs(__vsrah(__vsubshs(__vaddshs(__vslh(pa0, vTwo), vEight), vBias), vFour), sa);
                db = __vsubshs(__vsrah(__vsubshs(__vaddshs(__vslh(pb0, vTwo), vEight), vBias), vFour), sb);
                sga = __vsrah(da, vFifteen);
                sgb = __vsrah(db, vFifteen);
                absa = __vsubshs(__vxor(da, sga), sga);
                absb = __vsubshs(__vxor(db, sgb), sgb);
                vSum = __vadduhm(__vadduhm(vSum, absa), absb);
                vSrcPrev = s2;
            }
        }
    } else if (mode == 1) {
        for (col = 0; col < 2; col++) {
            const unsigned char *pRef = ref;
            const unsigned char *pSrc = src;
            __vector4 vSrcPrev = *(const __vector4 *)(pSrc);
            __vector4 vSrcPerm = __lvsl(pSrc, 0);
            __vector4 vRefPerm = __lvsl(pRef, 0);
            int row;
            ref += 2;
            src += 1;
            for (row = 0; row < 8; row++) {
                __vector4 r0;
                __vector4 r1;
                __vector4 r2;
                __vector4 r3;
                __vector4 r4;
                __vector4 r5;
                __vector4 a0;
                __vector4 a1;
                __vector4 b0;
                __vector4 b1;
                __vector4 s1;
                __vector4 s2;
                __vector4 sa;
                __vector4 sb;
                __vector4 pa0;
                __vector4 pa1;
                __vector4 pb0;
                __vector4 pb1;
                __vector4 da;
                __vector4 db;
                __vector4 sga;
                __vector4 sgb;
                __vector4 absa;
                __vector4 absb;
                r0 = *(const __vector4 *)(pRef);
                r1 = *(const __vector4 *)(pRef + 16);
                r2 = *(const __vector4 *)(pRef + 32);
                r3 = *(const __vector4 *)(pRef + 48);
                r4 = *(const __vector4 *)(pRef + 64);
                r5 = *(const __vector4 *)(pRef + 80);
                a0 = __vperm(r0, r1, vRefPerm);
                a1 = __vperm(r1, r2, vRefPerm);
                b0 = __vperm(r3, r4, vRefPerm);
                b1 = __vperm(r4, r5, vRefPerm);
                s1 = *(const __vector4 *)(pSrc + 16);
                s2 = *(const __vector4 *)(pSrc + 32);
                pRef += 96;
                pSrc += 32;
                sa = __vperm(__vperm(vSrcPrev, s1, vSrcPerm), vZero, vPermUnpack);
                sb = __vperm(__vperm(s1, s2, vSrcPerm), vZero, vPermUnpack);
                pa0 = __vperm(a0, a1, vPermEven);
                pa1 = __vperm(a0, a1, vPermOdd);
                pb0 = __vperm(b0, b1, vPermEven);
                pb1 = __vperm(b0, b1, vPermOdd);
                da = __vsubshs(
                    __vsrah(__vsubshs(__vaddshs(__vaddshs(__vslh(pa0, vTwo), __vsubshs(pa1, pa0)), vEight),
                                      vBias),
                            vFour),
                    sa);
                db = __vsubshs(
                    __vsrah(__vsubshs(__vaddshs(__vaddshs(__vslh(pb0, vTwo), __vsubshs(pb1, pb0)), vEight),
                                      vBias),
                            vFour),
                    sb);
                sga = __vsrah(da, vFifteen);
                sgb = __vsrah(db, vFifteen);
                absa = __vsubshs(__vxor(da, sga), sga);
                absb = __vsubshs(__vxor(db, sgb), sgb);
                vSum = __vadduhm(__vadduhm(vSum, absa), absb);
                vSrcPrev = s2;
            }
        }
    } else {
        for (col = 0; col < 2; col++) {
            const unsigned char *pRef = ref;
            const unsigned char *pSrc = src;
            __vector4 vSrcPrev = *(const __vector4 *)(pSrc);
            __vector4 vSrcPerm = __lvsl(pSrc, 0);
            __vector4 vRefPerm = __lvsl(pRef, 0);
            int row;
            ref += 2;
            src += 1;
            for (row = 0; row < 8; row++) {
                __vector4 r0;
                __vector4 r1;
                __vector4 r2;
                __vector4 r3;
                __vector4 r4;
                __vector4 r5;
                __vector4 a0;
                __vector4 a1;
                __vector4 b0;
                __vector4 b1;
                __vector4 s1;
                __vector4 s2;
                __vector4 sa;
                __vector4 sb;
                __vector4 pa1;
                __vector4 pa0;
                __vector4 pb1;
                __vector4 pb0;
                __vector4 da;
                __vector4 db;
                __vector4 sga;
                __vector4 sgb;
                __vector4 absa;
                __vector4 absb;
                r0 = *(const __vector4 *)(pRef);
                r1 = *(const __vector4 *)(pRef + 16);
                r2 = *(const __vector4 *)(pRef + 32);
                r3 = *(const __vector4 *)(pRef + 48);
                r4 = *(const __vector4 *)(pRef + 64);
                r5 = *(const __vector4 *)(pRef + 80);
                a0 = __vperm(r0, r1, vRefPerm);
                a1 = __vperm(r1, r2, vRefPerm);
                b0 = __vperm(r3, r4, vRefPerm);
                b1 = __vperm(r4, r5, vRefPerm);
                s1 = *(const __vector4 *)(pSrc + 16);
                s2 = *(const __vector4 *)(pSrc + 32);
                pRef += 96;
                pSrc += 32;
                sa = __vperm(__vperm(vSrcPrev, s1, vSrcPerm), vZero, vPermUnpack);
                sb = __vperm(__vperm(s1, s2, vSrcPerm), vZero, vPermUnpack);
                pa1 = __vperm(a0, a1, vPermOdd);
                pa0 = __vperm(a0, a1, vPermEven);
                pb1 = __vperm(b0, b1, vPermOdd);
                pb0 = __vperm(b0, b1, vPermEven);
                da = __vsubshs(
                    __vsrah(__vsubshs(__vaddshs(__vaddshs(__vaddshs(pa1, pa0), __vslh(pa1, vOne)), vEight),
                                      vBias),
                            vFour),
                    sa);
                db = __vsubshs(
                    __vsrah(__vsubshs(__vaddshs(__vaddshs(__vaddshs(pb1, pb0), __vslh(pb1, vOne)), vEight),
                                      vBias),
                            vFour),
                    sb);
                sga = __vsrah(da, vFifteen);
                sgb = __vsrah(db, vFifteen);
                absa = __vsubshs(__vxor(da, sga), sga);
                absb = __vsubshs(__vxor(db, sgb), sgb);
                vSum = __vadduhm(__vadduhm(vSum, absa), absb);
                vSrcPrev = s2;
            }
        }
    }

    {
        __vector4 t = __vadduhm(vSum, __vslo(vSum, vShift64));
        lbl_8324D79C += 1.0f;
        lbl_83261818 += 1.0f;
        t = __vadduhm(t, __vslo(t, tmp.v));
        tmp.v = t;
        tmp.v = __vadduhm(t, __vslo(t, vShift16));
        *outSad = tmp.u16[0];
    }
}
