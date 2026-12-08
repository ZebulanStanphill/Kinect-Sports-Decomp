// hkpVehicleInstance::prepareChassisParams (Physics/Vehicle/hkpVehicleInstance.cpp): builds the chassis velocity
// accumulator for the friction solver (hkRigidMotionUtilBuildAccumulators, fn_82DBD940) with the chassis friction
// inertia as its inverse masses, and a copy of it with the velocities at the last integration (from the swept
// transform: centre of mass and angle deltas over the step), the angular one rotated into the accumulator's core
// frame. The shared headers have neither the accumulator nor the friction solver parameters, so they are declared
// here; the function keeps its fn_ name.
#include "havok/hkBase.h"
#include "havok/hkMatrix3.h"
#include "havok/hkMotionState.h"
#include "havok/hkStepInfo.h"
#include "havok/hkVector4.h"
#include "havok/hkpMotion.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleInstance.h"

// hkpVelocityAccumulator, 0x80 bytes.
struct VelocityAccumulator_82DFC720 {
    hkUint8 m_type;                 // +0x0
    int m_context;                  // +0x4
    hkReal m_gravityFactor;         // +0x8
    hkVector4 m_linearVel;          // +0x10
    hkVector4 m_angularVel;         // +0x20
    hkVector4 m_invMasses;          // +0x30
    hkVector4 m_scratch;            // +0x40
    hkRotation m_coreFromWorld;     // +0x50
};

// hkpVehicleFrictionSolverParams (only the chassis part).
struct FrictionSolverParams_82DFC720 {
    hkUint8 pad0[0xD0];
    VelocityAccumulator_82DFC720 m_chassis;                     // +0xD0
    VelocityAccumulator_82DFC720 m_chassisAtLastIntegration;    // +0x150
};

extern "C" void fn_82DBD940(const hkStepInfo &info, hkpMotion *const *motions, int numMotions, int motionsOffset,
                            VelocityAccumulator_82DFC720 *accumulatorsOut);

// hkSweptTransformUtil::getVelocity, inline.
static HK_FORCE_INLINE void getVelocity(const hkMotionState &ms, hkVector4 &linearVelOut, hkVector4 &angularVelOut)
{
    const hkSimdReal invDeltaTime = ms.m_sweptTransform.getInvDeltaTime();
    linearVelOut.setSub4(ms.m_sweptTransform.m_centerOfMass1, ms.m_sweptTransform.m_centerOfMass0);
    linearVelOut.mul4(invDeltaTime);
    angularVelOut.setMul4(invDeltaTime, ms.m_deltaAngle);
}

extern "C" void fn_82DFC720(hkpVehicleInstance *self, const hkStepInfo &stepInfo,
                            FrictionSolverParams_82DFC720 &frictionParams)
{
    VelocityAccumulator_82DFC720 &accumulatorForChassis = frictionParams.m_chassis;
    hkpMotion *motion = self->getChassis()->getRigidMotion();
    fn_82DBD940(stepInfo, &motion, 1, 0, &accumulatorForChassis);

    hkVector4 linearVelocity;
    hkVector4 angularVelocity;
    getVelocity(self->getChassis()->getRigidMotion()->m_motionState, linearVelocity, angularVelocity);
    frictionParams.m_chassis.m_invMasses = self->m_data->m_chassisFrictionInertiaInvDiag;
    frictionParams.m_chassisAtLastIntegration = accumulatorForChassis;
    frictionParams.m_chassisAtLastIntegration.m_angularVel.setRotatedDir(accumulatorForChassis.m_coreFromWorld,
                                                                         angularVelocity);
    frictionParams.m_chassisAtLastIntegration.m_linearVel = linearVelocity;
}
