// hkpVehicleLinearCastWheelCollide's vtable slot +0x48 (82E004A0): the same body as
// hkpVehicleRayCastWheelCollide::getCollisionOutputWithoutHit (82E01D98), so most likely Havok's
// getCollisionOutputWithoutHit for linear casts. The shared header does not declare the LinearCast
// slots yet, so it stays an extern "C" function like its neighbours 82E000D0. /O2 /QVMXReserve.
// The shared headers leave hkpVehicleInstance::WheelInfo and CollisionDetectionWheelOutput mostly
// opaque, so the members this function uses are spelled out in local views (offsets from the
// reflected hkpVehicleInstanceWheelInfo and from the stores here). setNeg4 + setXYZ is Havok's
// setNeg3 (keep w).
#include "havok/hkBase.h"
#include "havok/hkContactPoint.h"
#include "havok/hkpVehicleWheelCollide.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleSuspension.h"

struct WheelInfoView_82E004A0 {
    char m_unknown00[0x60];
    hkVector4 m_rayEndPointWs; // +0x60
    char m_unknown70[0x10];
    hkVector4 m_suspensionDirectionWs; // +0x80
};

struct WheelOutputView_82E004A0 {
    hkContactPoint m_contactPoint;    // +0x00
    hkReal m_contactFriction;         // +0x20
    void *m_contactBody;              // +0x24
    hkUint32 m_contactShapeKey[8];    // +0x28
    hkReal m_currentSuspensionLength; // +0x48
    hkReal m_suspensionClosingSpeed;  // +0x4C
    hkReal m_suspensionScalingFactor; // +0x50
};

extern "C" void fn_82E004A0(const hkpVehicleLinearCastWheelCollide *self, const hkpVehicleInstance *vehicle,
                            hkUint8 wheelNum, hkpVehicleWheelCollide::CollisionDetectionWheelOutput &cdInfo)
{
    const WheelInfoView_82E004A0 &wheelInfo = (const WheelInfoView_82E004A0 &)vehicle->m_wheelsInfo[wheelNum];
    WheelOutputView_82E004A0 &out = (WheelOutputView_82E004A0 &)cdInfo;
    const hkReal suspensionLength = vehicle->m_suspension->m_wheelParams[wheelNum].m_length;

    out.m_contactBody = HK_NULL;
    out.m_currentSuspensionLength = suspensionLength;
    out.m_suspensionClosingSpeed = 0.0f;
    out.m_contactPoint.m_position = wheelInfo.m_rayEndPointWs;
    hkVector4 negDirection;
    negDirection.setNeg4(wheelInfo.m_suspensionDirectionWs);
    out.m_contactPoint.m_separatingNormal.setXYZ(negDirection);
    out.m_contactFriction = 0.0f;
    out.m_suspensionScalingFactor = 1.0f;
    out.m_contactPoint.setDistance(suspensionLength);
}
