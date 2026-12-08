#include "havok/hkMatrix3.h"
#include "havok/hkMath.h"

enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

// hkSimdReal division: the reciprocal estimate refined by one Newton-Raphson step.
static HK_FORCE_INLINE hkSimdReal divide(const hkSimdReal &a, const hkSimdReal &b)
{
    hkQuadReal e = __vrefp(b.m_real);
    e = __vmaddfp(__vnmsubfp(e, b.m_real, lbl_82132D10), e, e);
    hkSimdReal r;
    r.m_real = __vmulfp(a.m_real, e);
    return r;
}

static HK_FORCE_INLINE void swap(hkReal &a, hkReal &b)
{
    hkReal t = a;
    a = b;
    b = t;
}

// hkMatrix3::invert(epsilon): inverts the matrix in place unless the determinant is at most epsilon^3.
extern "C" hkResult fn_82CEC0E0(hkMatrix3 *self, hkReal epsilon)
{
    const hkMatrix3 &c = *self;
    hkVector4 r0;
    r0.setCross(c.getColumn(1), c.getColumn(2));
    hkVector4 r1;
    r1.setCross(c.getColumn(2), c.getColumn(0));
    hkVector4 r2;
    r2.setCross(c.getColumn(0), c.getColumn(1));

    const hkSimdReal determinant = self->m_col0.dot3(r0);
    hkReal eps3 = epsilon * epsilon * epsilon;
    if (hkMath::fabs(hkReal(determinant)) > eps3) {
        hkSimdReal dinv = divide(hkSimdReal(1.0f), determinant);
        self->m_col0.setMul4(dinv, r0);
        self->m_col1.setMul4(dinv, r1);
        self->m_col2.setMul4(dinv, r2);
        hkMatrix3 &m = *self;
        swap(m(0, 1), m(1, 0));
        swap(m(0, 2), m(2, 0));
        swap(m(1, 2), m(2, 1));
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}
