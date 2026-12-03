// hkpKeyframedRigidMotion::hkpKeyframedRigidMotion
// (Physics/Dynamics/Motion/Rigid/hkpKeyframedRigidMotion.cpp).
#include "havok/hkBase.h"
#include "havok/hkpMotion.h"

hkpKeyframedRigidMotion::hkpKeyframedRigidMotion(const hkVector4 &position, const hkQuaternion &rotation)
    : hkpMotion(position, rotation, false)
{
    m_savedMotion = HK_NULL;
    m_savedQualityTypeIndex = 0;
    m_inertiaAndMassInv.setZero4();
    m_type = MOTION_KEYFRAMED;
}
