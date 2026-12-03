// hkpMotion::hkpMotion (Physics/Dynamics/Motion/hkpMotion.cpp).
#include "havok/hkBase.h"
#include "havok/hkpMotion.h"

hkpMotion::hkpMotion(const hkVector4 &position, const hkQuaternion &rotation, bool wantDeactivation)
{
    m_linearVelocity.setZero4();
    m_angularVelocity.setZero4();
    m_motionState.initMotionState(position, rotation);
    m_type = MOTION_INVALID;
    m_motionState.m_linearDamping = 0.0f;
    m_motionState.m_angularDamping = 0.0f;
    if (wantDeactivation)
        m_deactivationIntegrateCounter = hkUint8(0xf & int(position(0)));
    else
        m_deactivationIntegrateCounter = 0xff;
    m_deactivationNumInactiveFrames[0] = 0;
    m_deactivationNumInactiveFrames[1] = 0;
    m_deactivationRefPosition[0].setZero4();
    m_deactivationRefPosition[1].setZero4();
    m_deactivationRefOrientation[0] = 0;
    m_deactivationRefOrientation[1] = 0;
    m_gravityFactor = 1.0f;
}
