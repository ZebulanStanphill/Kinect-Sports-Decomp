#include "havok/hkMatrix3.h"
#include "havok/hkMath.h"

extern "C" const hkReal lbl_82132CCC;

// hkMatrix3::invertSymmetric: the inverse of a symmetric matrix, as the cofactor columns over the
// determinant (kept away from zero).
extern "C" void fn_82CEC1F8(hkMatrix3 *self)
{
    const hkMatrix3 &m = *self;
    hkVector4 r0;
    r0.setCross(m.getColumn(1), m.getColumn(2));
    hkVector4 r1;
    r1.setCross(m.getColumn(2), m.getColumn(0));
    hkVector4 r2;
    r2.setCross(m.getColumn(0), m.getColumn(1));

    hkReal determinant = self->m_col0.dot3(r0);
    hkSimdReal dinv = 1.0f / hkMath::max2(lbl_82132CCC, determinant);
    self->m_col0.setMul4(dinv, r0);
    self->m_col1.setMul4(dinv, r1);
    self->m_col2.setMul4(dinv, r2);
}
