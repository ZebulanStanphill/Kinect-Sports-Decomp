#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern const __vector4 lbl_83156AB0;

static __forceinline __vector4 LoadFloatSplat_827EE4C8(const float *p)
{
    __vector4 hi = __lvrx(p, 16);
    __vector4 lo = __lvlx(p, 0);
    return __vspltw(__vor(lo, hi), 0);
}

static __forceinline __vector4 Reciprocal_827EE4C8(__vector4 v, __vector4 one)
{
    __vector4 rcp = __vrefp(v);
    __vector4 err = __vnmsubfp(v, rcp, one);
    __vector4 r1 = __vmaddfp(rcp, err, rcp);
    __vector4 valid = __vcmpeqfp(r1, r1);
    __vector4 err2 = __vnmsubfp(v, r1, one);
    __vector4 r2 = __vmaddfp(r1, err2, r1);
    return __vsel(rcp, r2, valid);
}

static __forceinline __vector4 Sqrt_827EE4C8(__vector4 v, __vector4 half)
{
    __vector4 rsq = __vrsqrtefp(v);
    __vector4 vh = __vmulfp(v, half);
    __vector4 rsq2 = __vmulfp(rsq, rsq);
    __vector4 rsqValid = __vcmpeqfp(rsq, rsq);
    __vector4 err = __vnmsubfp(vh, rsq2, half);
    __vector4 r1 = __vmaddfp(rsq, err, rsq);
    __vector4 errValid = __vcmpeqfp(err, err);
    __vector4 res = __vmulfp(v, r1);
    __vector4 sel = __vxor(errValid, rsqValid);
    return __vsel(res, v, sel);
}

void fn_827EE4C8(const __vector4 *posA, const float *radA, const __vector4 *velA, int countA,
                 const __vector4 *posB, const float *radB, const __vector4 *velB, int countB, float maxTime,
                 float *outTime, unsigned int *outHit)
{
    __vector4 zero;
    __vector4 eps;
    __vector4 dtVec;
    int i;

    __dcbt(0x80, posB);
    __dcbt(0x80, velB);
    __dcbt(0x80, radB);

    zero = __vspltisw(0);
    eps = __vspltw(lbl_83156AB0, 0);
    dtVec = LoadFloatSplat_827EE4C8(&maxTime);

    for (i = 0; i < countA; i++) {
        __vector4 pA;
        __vector4 vA;
        __vector4 rA;
        int j;

        if (i % 8 == 0) {
            __dcbt(0x100, &posA[i]);
            __dcbt(0x100, &velB[i]);
        }
        if (i % 32 == 0) {
            __dcbt(0x100, &radA[i]);
        }

        rA = __vspltw(__lvlx(&radA[i], 0), 0);
        pA = posA[i];
        vA = velA[i];

        for (j = 0; j < countB; j += 4) {
            __vector4 half = __vcfsx(__vspltisw(1), 1);
            __vector4 one = __vspltw(__vupkd3d(zero, 1), 3);
            __vector4 allOnes = __vnor(zero, zero);
            __vector4 negOne = __vspltisw(-1);
            __vector4 signMask = __vslw(negOne, negOne);
            __vector4 dp0, dp1, dp2, dp3;
            __vector4 dv0, dv1, dv2, dv3;
            __vector4 sumR;
            __vector4 c0, c1, c2, c3;
            __vector4 b0, b1, b2, b3;
            __vector4 a0, a1, a2, a3;
            __vector4 aVec, bVec, cVec, qVec;
            __vector4 aSmall, bPos, cLe0, cGt0;
            __vector4 endB, endBSq, endPos;
            __vector4 disc, discNeg, sqrtDisc, invA;
            __vector4 overlapNow, noHit, canHit, validHit, hitMask;
            __vector4 tHit;

            if (j % 8 == 0) {
                __dcbt(0x100, &posB[j]);
                __dcbt(0x100, &velB[j]);
            }
            if (j % 32 == 0) {
                __dcbt(0x100, &radB[j]);
            }

            dp0 = __vsubfp(posB[j + 0], pA);
            dp1 = __vsubfp(posB[j + 1], pA);
            dp2 = __vsubfp(posB[j + 2], pA);
            dp3 = __vsubfp(posB[j + 3], pA);
            dv0 = __vsubfp(velB[j + 0], vA);
            dv1 = __vsubfp(velB[j + 1], vA);
            dv2 = __vsubfp(velB[j + 2], vA);
            dv3 = __vsubfp(velB[j + 3], vA);

            sumR = __vaddfp(*(const __vector4 *)&radB[j], rA);
            sumR = __vmulfp(sumR, sumR);

            c0 = __vmsum3fp(dp0, dp0);
            b0 = __vmsum3fp(dp0, dv0);
            a0 = __vmsum3fp(dv0, dv0);
            c1 = __vmsum3fp(dp1, dp1);
            b1 = __vmsum3fp(dp1, dv1);
            a1 = __vmsum3fp(dv1, dv1);
            c2 = __vmsum3fp(dp2, dp2);
            b2 = __vmsum3fp(dp2, dv2);
            a2 = __vmsum3fp(dv2, dv2);
            c3 = __vmsum3fp(dp3, dp3);
            b3 = __vmsum3fp(dp3, dv3);
            a3 = __vmsum3fp(dv3, dv3);

            aVec = __vrlimi(a0, a1, 4, 0);
            cVec = __vrlimi(c0, c1, 4, 0);
            bVec = __vrlimi(b0, b1, 4, 0);
            cVec = __vrlimi(cVec, c2, 2, 0);
            aVec = __vrlimi(aVec, a2, 2, 0);
            cVec = __vrlimi(cVec, c3, 1, 0);
            bVec = __vrlimi(bVec, b2, 2, 0);
            aVec = __vrlimi(aVec, a3, 1, 0);
            bVec = __vrlimi(bVec, b3, 1, 0);

            qVec = __vsubfp(cVec, sumR);
            invA = Reciprocal_827EE4C8(aVec, one);
            aSmall = __vcmpgtfp(eps, aVec);
            endB = __vmaddfp(dtVec, aVec, bVec);
            bPos = __vcmpgtfp(bVec, zero);
            cLe0 = __vcmpgefp(zero, qVec);
            cGt0 = __vcmpgtfp(qVec, zero);
            endBSq = __vmulfp(endB, endB);
            endPos = __vcmpgefp(endB, zero);
            disc = __vsubfp(__vmulfp(bVec, bVec), __vmulfp(aVec, qVec));

            overlapNow = __vand(aSmall, cLe0);
            noHit = __vor(__vand(aSmall, cGt0), __vand(bPos, cGt0));
            endPos = __vor(endPos, __vcmpgefp(disc, endBSq));
            discNeg = __vcmpgtfp(zero, disc);
            sqrtDisc = Sqrt_827EE4C8(disc, half);

            noHit = __vor(noHit, discNeg);
            canHit = __vxor(noHit, allOnes);
            validHit = __vand(canHit, endPos);
            hitMask = __vor(validHit, overlapNow);

            tHit = __vmulfp(__vaddfp(sqrtDisc, bVec), invA);
            tHit = __vxor(tHit, signMask);
            tHit = __vsel(zero, tHit, validHit);
            tHit = __vsel(tHit, zero, overlapNow);

            *(__vector4 *)&outHit[i * countB + j] = hitMask;
            *(__vector4 *)&outTime[i * countB + j] = tHit;
        }
    }
}
