#include "havok/hkBase.h"
#include "havok/hkMath.h"
#include "havok/hkMatrix3.h"

extern "C" const float lbl_82138560;

static HK_FORCE_INLINE void norm3(hkVector4 &v)
{
    const hkQuadReal zero = __vspltisw(0);
    const hkQuadReal len2 = __vmsum3fp(v.m_quad, v.m_quad);
    hkQuadReal e = __vrsqrtefp(len2);
    const hkQuadReal half = lbl_82132D70;
    const hkQuadReal halfLen2 = __vmulfp(len2, half);
    e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), half), e);
    e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), half), e);
    e = __vsel(e, zero, __vcmpeqfp(zero, len2));
    v.m_quad = __vmulfp(v.m_quad, __vspltw(e, 0));
}

extern "C" void fn_82DE5EE0(hkMatrix3 &eigenValues, hkMatrix3 &eigenVectors)
{
    eigenVectors.setIdentity();

    int iter = 5;
    do {
        int col = 1;
        int row = 0;
        float maxSq = eigenValues(1, 0) * eigenValues(1, 0);
        float sq = eigenValues(2, 0) * eigenValues(2, 0);
        if (sq > maxSq) {
            maxSq = sq;
            col = 2;
        }
        sq = eigenValues(2, 1) * eigenValues(2, 1);
        if (sq > maxSq) {
            maxSq = sq;
            col = 2;
            row = 1;
        }
        if (maxSq < 1.4210854715202004e-14f) {
            break;
        }

        float diff = eigenValues(col, col) - eigenValues(row, row);
        float a = diff / (eigenValues(row, col) * 2.0f);
        float sign = (a > 0.0f) ? 1.0f : -1.0f;
        float t = sign / (__fsqrts(a * a + 1.0f) + hkMath::fabs(a));
        float c = 1.0f / __fsqrts(t * t + 1.0f);
        float s = c * t;

        hkMatrix3 rot;
        rot.setIdentity();
        rot(row, row) = c;
        rot(col, col) = c;
        rot(row, col) = -s;
        rot(col, row) = s;

        hkMatrix3 tmp;
        tmp.setMul(rot, eigenValues);
        rot(row, col) = s;
        rot(col, row) = -s;
        eigenValues.setMul(tmp, rot);
        tmp.setMul(eigenVectors, rot);
        eigenVectors = tmp;
    } while (--iter > 0);

    {
        hkVector4 &c0 = eigenVectors.getColumn(0);
        c0.normalize3();
        eigenVectors.getColumn(1).setCross(eigenVectors.getColumn(2), eigenVectors.getColumn(0));
        norm3(eigenVectors.getColumn(1));
        eigenVectors.getColumn(2).setCross(eigenVectors.getColumn(0), eigenVectors.getColumn(1));
        norm3(eigenVectors.getColumn(2));
    }
}
