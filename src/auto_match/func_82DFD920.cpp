// hkpVehicleInstance::simulateVehicle-style step (Physics/Vehicle/hkpVehicleInstance.cpp; the timer is
// "SimulateVehicle"): applies the aerodynamic drag force and torque to the chassis and the velocity damper,
// then gathers the per-axle friction solver parameters from the wheels, the ground accumulators and the
// chassis accumulator, adds the extra steering torque to the chassis' angular velocity, runs the vehicle
// friction solver and applies its results to the chassis, the ground bodies and the wheels.
#include "havok/hkVector4.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkStepInfo.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleVelocityDamper.h"

extern "C" unsigned __int64 __mftb(void);

// HK_TIMER_BEGIN / HK_TIMER_END: a timer command with the time base's low word.
static HK_FORCE_INLINE void timerMark(const char *name)
{
    hkMonitorStream *m = &hkMonitorStream::getInstance();
    if (m->m_end < m->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *h = reinterpret_cast<hkMonitorStream::TimerCommand *>(m->m_end);
        h->m_commandAndMonitor = name;
        h->m_time0 = (hkUint32)__mftb();
        m->m_end = reinterpret_cast<char *>(h + 1);
    }
}

// hkpVehicleAerodynamics::AerodynamicsDragOutput.
struct AerodynamicsDragOutput_82DFD920 {
    hkVector4 m_aerodynamicsForce;  // +0x0
    hkVector4 m_aerodynamicsTorque; // +0x10
};

// hkpVelocityAccumulator, 0x80 bytes.
struct VelocityAccumulator_82DFD920 {
    hkUint8 m_type;             // +0x0
    int m_context;              // +0x4
    hkReal m_gravityFactor;     // +0x8
    hkVector4 m_linearVel;      // +0x10
    hkVector4 m_angularVel;     // +0x20
    hkVector4 m_invMasses;      // +0x30
    hkVector4 m_scratch;        // +0x40
    hkRotation m_coreFromWorld; // +0x50
};

// hkpVehicleFrictionSolverAxleParams, 0x60 bytes.
struct AxleParams_82DFD920 {
    HK_FORCE_INLINE void initialize()
    {
        m_contactPointWs.setZero4();
        m_constraintNormalWs.setZero4();
        m_forwardDirWs.setZero4();
        m_frictionCoefficient = 0.0f;
        m_viscosityFrictionCoefficient = 0.0f;
        m_maxFrictionCoefficient = 0.0f;
        m_wheelDownForce = 0.0f;
        m_forwardForce = 0.0f;
        m_slipVelocityFactor = 0.0f;
        m_wheelFixed = false;
        m_groundObject = HK_NULL;
        m_groundObjectAtLastIntegration = HK_NULL;
    }

    hkVector4 m_contactPointWs;                                    // +0x0
    hkVector4 m_constraintNormalWs;                                // +0x10
    hkVector4 m_forwardDirWs;                                      // +0x20
    VelocityAccumulator_82DFD920 *m_groundObject;                  // +0x30
    VelocityAccumulator_82DFD920 *m_groundObjectAtLastIntegration; // +0x34
    hkReal m_frictionCoefficient;                                  // +0x38
    hkReal m_viscosityFrictionCoefficient;                         // +0x3C
    hkReal m_maxFrictionCoefficient;                               // +0x40
    hkReal m_wheelDownForce;                                       // +0x44
    hkReal m_forwardForce;                                         // +0x48
    hkReal m_slipVelocityFactor;                                   // +0x4C
    hkBool m_wheelFixed;                                           // +0x50
};

// hkpVehicleFrictionSolverParams.
struct FrictionSolverParams_82DFD920 {
    HK_FORCE_INLINE FrictionSolverParams_82DFD920()
    {
        m_axleParams[0].initialize();
        m_axleParams[1].initialize();
    }

    AxleParams_82DFD920 m_axleParams[2];                     // +0x0
    hkReal m_maxVelocityForPositionalFriction;               // +0xC0
    VelocityAccumulator_82DFD920 m_chassis;                  // +0xD0
    VelocityAccumulator_82DFD920 m_chassisAtLastIntegration; // +0x150
};

// hkpVehicleStepInfo.
struct VehicleStepInfo_82DFD920 {
    hkReal m_deltaTime;    // +0x0
    hkReal m_invDeltaTime; // +0x4
};

extern "C" {
// Updates the wheels and collects each axle's lightest ground body and forces.
void fn_82DFCD00(hkpVehicleInstance *self, hkReal deltaTime, const hkArray<hkReal> &suspensionForceAtWheel,
                 const hkArray<hkReal> &totalLinearForceAtWheel, hkpRigidBody **groundBody,
                 FrictionSolverParams_82DFD920 &frictionParams);
// Builds the ground bodies' accumulators.
void fn_82DFCEA0(hkpVehicleInstance *self, const hkStepInfo &stepInfo, hkpRigidBody **groundBody,
                 VelocityAccumulator_82DFD920 *groundAccum,
                 VelocityAccumulator_82DFD920 *groundAccumAtIntegration,
                 FrictionSolverParams_82DFD920 &frictionParams);
// hkpVehicleInstance::prepareChassisParams.
void fn_82DFC720(hkpVehicleInstance *self, const hkStepInfo &stepInfo,
                 FrictionSolverParams_82DFD920 &frictionParams);
// hkVehicleFrictionSolve.
void fn_830B2448(const VehicleStepInfo_82DFD920 &stepInfo, const hkpVehicleFrictionDescription &description,
                 FrictionSolverParams_82DFD920 &params, hkpVehicleFrictionStatus &status);
// Applies the solved chassis velocities to the chassis.
void fn_82DFD2B0(hkpVehicleInstance *self, const VelocityAccumulator_82DFD920 &chassis);
// Applies the solved ground velocities to the ground bodies.
void fn_82DFD358(hkpVehicleInstance *self, hkReal deltaTime, const AxleParams_82DFD920 *axleParams,
                 hkpRigidBody **groundBody);
// Copies the friction results to the wheels.
void fn_82DFD518(hkpVehicleInstance *self, hkReal deltaTime, hkpRigidBody *const *groundBody,
                 const AxleParams_82DFD920 *axleParams);
}

static HK_FORCE_INLINE void applyForce(hkpRigidBody *body, hkReal deltaTime, const hkVector4 &force)
{
    body->activate();
    body->getRigidMotion()->applyForce(deltaTime, force);
}

static HK_FORCE_INLINE void applyTorque(hkpRigidBody *body, hkReal deltaTime, const hkVector4 &torque)
{
    body->activate();
    body->getRigidMotion()->applyTorque(deltaTime, torque);
}

extern "C" void fn_82DFD920(hkpVehicleInstance *self, const hkStepInfo &stepInfo,
                            const AerodynamicsDragOutput_82DFD920 &aerodynamicsDragInfo,
                            const hkArray<hkReal> &suspensionForceAtWheel,
                            const hkArray<hkReal> &totalLinearForceAtWheel)
{
    timerMark("TtSimulateVehicle");
    const hkReal deltaTime = stepInfo.m_deltaTime;

    applyForce(self->getChassis(), deltaTime, aerodynamicsDragInfo.m_aerodynamicsForce);
    applyTorque(self->getChassis(), deltaTime, aerodynamicsDragInfo.m_aerodynamicsTorque);
    if (self->m_velocityDamper) {
        self->m_velocityDamper->applyVelocityDamping(deltaTime, *self);
    }

    FrictionSolverParams_82DFD920 frictionParams;
    hkpRigidBody *groundBody[2];
    groundBody[0] = HK_NULL;
    groundBody[1] = HK_NULL;
    VelocityAccumulator_82DFD920 groundAccumAtIntegration[2];
    VelocityAccumulator_82DFD920 groundAccum[2];

    fn_82DFCD00(self, deltaTime, suspensionForceAtWheel, totalLinearForceAtWheel, groundBody, frictionParams);
    frictionParams.m_maxVelocityForPositionalFriction = self->m_data->m_maxVelocityForPositionalFriction;
    fn_82DFCEA0(self, stepInfo, groundBody, groundAccum, groundAccumAtIntegration, frictionParams);
    fn_82DFC720(self, stepInfo, frictionParams);

    if (self->m_data->m_extraTorqueFactor != 0.0f) {
        hkReal f = self->m_mainSteeringAngle * self->m_data->m_extraTorqueFactor * deltaTime;
        hkVector4 localDv;
        localDv.setMul4(f, self->m_data->m_chassisOrientation.getColumn(0));
        localDv.mul4(self->m_data->m_chassisFrictionInertiaInvDiag);
        frictionParams.m_chassis.m_angularVel.add4(localDv);
    }

    {
        VehicleStepInfo_82DFD920 vehStepInfo;
        vehStepInfo.m_deltaTime = stepInfo.m_deltaTime;
        vehStepInfo.m_invDeltaTime = stepInfo.m_invDeltaTime;
        fn_830B2448(vehStepInfo, self->m_data->m_frictionDescription, frictionParams, self->m_frictionStatus);
    }

    fn_82DFD2B0(self, frictionParams.m_chassis);
    fn_82DFD358(self, deltaTime, frictionParams.m_axleParams, groundBody);
    fn_82DFD518(self, deltaTime, groundBody, frictionParams.m_axleParams);
    timerMark("Et");
}
