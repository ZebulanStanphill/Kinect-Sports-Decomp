// The eigenvectors of a symmetric matrix as a right-handed frame: diagonalises the matrix in place (fn_82D08DA0,
// at most 30 sweeps); on failure returns the identity axes, otherwise its three columns, the third negated when
// the frame is left-handed.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkMatrix3.h"

extern "C" const hkQuadReal lbl_821CEAA0;   // (1, 0, 0, 0)
extern "C" const hkQuadReal lbl_821CEA90;   // (0, 0, 1, 0)

extern "C" hkBool fn_82D08DA0(hkMatrix3 &m, int maxIterations);

extern "C" hkBool fn_82D09248(hkMatrix3 &m, hkVector4 &axis0, hkVector4 &axis1, hkVector4 &axis2)
{
    hkBool result = fn_82D08DA0(m, 30);
    if (!result) {
        axis0.m_quad = lbl_821CEAA0;
        hkVector4 y;
        y.set(0.0f, 1.0f, 0.0f, 0.0f);
        axis1 = y;
        axis2.m_quad = lbl_821CEA90;
    } else {
        axis0 = m.m_col0;
        axis1 = m.m_col1;
        axis2 = m.m_col2;
        hkVector4 c;
        c.setCross(axis0, axis1);
        if (hkReal(c.dot3(axis2)) < 0.0f)
            axis2.setNeg4(axis2);
    }
    return result;
}
