// hkpBoxMotion::getProjectedPointVelocity (Physics/Dynamics/Motion/Rigid/hkpBoxMotion.cpp): the velocity of a
// point of the body along a normal, and the inverse of the body's virtual mass along it.
#include "havok/hkBase.h"
#include "havok/hkMatrix3.h"
#include "havok/hkRotation.h"
#include "havok/hkpMotion.h"

// hkpBoxMotion's override (the shared header declares only the base class's virtual function).
class BoxMotion_82D9B9D0 : public hkpBoxMotion {
public:
    void getProjectedPointVelocity(const hkVector4 &p, const hkVector4 &normal, hkReal &velOut,
                                   hkReal &invVirtMassOut) const;
};

void BoxMotion_82D9B9D0::getProjectedPointVelocity(const hkVector4 &p, const hkVector4 &normal, hkReal &velOut,
                                                   hkReal &invVirtMassOut) const
{
    hkVector4 arm;
    arm.setSub4(p, getPosition());
    hkVector4 relPos;
    relPos.setCross(arm, normal);
    hkSimdReal vel(__vaddfp(relPos.dot3(m_angularVelocity).m_real, m_linearVelocity.dot3(normal).m_real));
    velOut = vel;

    hkVector4 r;
    r._setRotatedInverseDir(m_motionState.getTransform().getRotation(), relPos);
    hkVector4 a;
    a.setMul4(r, m_inertiaAndMassInv);
    invVirtMassOut = m_inertiaAndMassInv(3) + r.dot3(a);
}
