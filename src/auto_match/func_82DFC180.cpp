// hkpVehicleInstance::WheelInfo::init (Physics/Vehicle/hkpVehicleInstance.cpp): the state of a wheel before its
// first step: no contact (up normal, distance 1, no body, invalid shape key), zero points and directions, spin
// axis x, identity steering, zero spin and slip. The shared header declares only the two ray points of
// WheelInfo, so the whole layout is declared here; init keeps its fn_ name (its caller, 82DFDC18, is a C unit).
#include "havok/hkBase.h"
#include "havok/hkContactPoint.h"
#include "havok/hkQuaternion.h"
#include "havok/hkVector4.h"

extern "C" {
extern hkVector4 lbl_8323B1A0;         // a zero vector
extern const hkVector4 lbl_82132D30;   // (0, 1, 0, 0)
extern const hkVector4 lbl_821CEAA0;   // (1, 0, 0, 0)
}

struct WheelInfo_82DFC180 {
    hkContactPoint m_contactPoint;       // +0x0
    hkReal m_contactFriction;            // +0x20
    void *m_contactBody;                 // +0x24
    hkUint32 m_contactShapeKey;          // +0x28
    hkUint8 pad2C[0x24];
    hkVector4 m_hardPointWs;             // +0x50
    hkVector4 m_rayEndPointWs;           // +0x60
    hkReal m_currentSuspensionLength;    // +0x70
    hkVector4 m_suspensionDirectionWs;   // +0x80
    hkVector4 m_spinAxisCs;              // +0x90
    hkVector4 m_spinAxisWs;              // +0xA0
    hkQuaternion m_steeringOrientationCs;   // +0xB0
    hkReal m_spinVelocity;               // +0xC0
    hkReal m_spinAngle;                  // +0xC4
    hkReal m_skidEnergyDensity;          // +0xC8
    hkReal m_sideForce;                  // +0xCC
    hkReal m_forwardSlipVelocity;        // +0xD0
    hkReal m_sideSlipVelocity;           // +0xD4
};

extern "C" void fn_82DFC180(WheelInfo_82DFC180 *self)
{
    hkVector4 up;
    up = lbl_82132D30;
    self->m_contactPoint.m_position = lbl_8323B1A0;
    self->m_contactPoint.m_separatingNormal = up;
    self->m_contactPoint.m_separatingNormal(3) = 1.0f;
    self->m_contactFriction = 0.0f;
    self->m_contactBody = HK_NULL;
    self->m_contactShapeKey = 0xFFFFFFFF;
    self->m_rayEndPointWs.setZero4();
    self->m_hardPointWs.setZero4();
    self->m_rayEndPointWs.setZero4();
    self->m_currentSuspensionLength = 0.0f;
    self->m_suspensionDirectionWs.setZero4();
    self->m_spinAxisCs.setZero4();
    self->m_spinAxisWs.setZero4();
    self->m_steeringOrientationCs.setIdentity();
    self->m_spinAxisCs = lbl_821CEAA0;
    self->m_spinVelocity = 0.0f;
    self->m_spinAngle = 0.0f;
    self->m_skidEnergyDensity = 0.0f;
    self->m_sideForce = 0.0f;
    self->m_forwardSlipVelocity = 0.0f;
    self->m_sideSlipVelocity = 0.0f;
}
