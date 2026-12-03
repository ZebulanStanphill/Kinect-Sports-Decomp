#include "havok/hkMatrix3.h"

// A plane rotation in the (p, q) plane, as Havok's Jacobi eigenvalue solver builds them.
struct JacobiRotation_82CEC5E0 {
    hkReal m_c;
    hkReal m_s;
    int m_p;
    int m_q;
};

// The rotation as a matrix: the identity with c, s, -s and c at (p, p), (p, q), (q, p) and (q, q).
extern "C" void fn_82CEC5E0(hkMatrix3 *self, const JacobiRotation_82CEC5E0 &rot)
{
    hkMatrix3 &m = *self;
    m.setIdentity();
    m(rot.m_p, rot.m_p) = rot.m_c;
    m(rot.m_p, rot.m_q) = rot.m_s;
    m(rot.m_q, rot.m_p) = -rot.m_s;
    m(rot.m_q, rot.m_q) = rot.m_c;
}
