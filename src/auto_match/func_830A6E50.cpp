// hkCalcMotorData: turns a constraint motor and the solver's input for one constraint row into the row's
// motor output (target position and velocity, force limits, tau and damping). Position, velocity and
// spring-damper motors are computed here; callback motors call their own function.
#include "havok/hkMath.h"
#include "havok/hkpCallbackConstraintMotor.h"
#include "havok/hkpConstraintMotor.h"
#include "havok/hkpPositionConstraintMotor.h"
#include "havok/hkpSpringDamperConstraintMotor.h"
#include "havok/hkpVelocityConstraintMotor.h"

// The step times the motors read from the constraint query input.
struct StepInfo_830A6E50 {
    hkReal m_substepDeltaTime;     // 0x00
    char pad04[0x8];
    hkReal m_deltaTime;            // 0x0c
    hkReal m_invDeltaTime;         // 0x10
};

class hkpConstraintMotorInput {
public:
    hkReal m_virtualMass;                    // 0x00
    const StepInfo_830A6E50 *m_stepInfo;     // 0x04
    hkReal m_impulseApplied;                 // 0x08
    hkReal m_internalSolverData;             // 0x0c
    hkReal m_deltaTarget;                    // 0x10
    hkReal m_positionError;                  // 0x14
};

class hkpConstraintMotorOutput {
public:
    hkReal m_targetPosition;   // 0x00
    hkReal m_targetVelocity;   // 0x04
    hkReal m_maxForce;         // 0x08
    hkReal m_minForce;         // 0x0c
    hkReal m_tau;              // 0x10
    hkReal m_damping;          // 0x14
};

extern "C" void fn_830A6E50(const hkpConstraintMotor *motor, const hkpConstraintMotorInput *input,
                            hkpConstraintMotorOutput *output)
{
    hkReal targetPosition;
    hkReal targetVelocity;
    hkReal maxForce;
    hkReal minForce;
    hkReal tau;
    hkReal damping;

    switch (motor->m_type) {
    case hkpConstraintMotor::TYPE_POSITION: {
        const hkpPositionConstraintMotor *pm = static_cast<const hkpPositionConstraintMotor *>(motor);
        const hkReal deltaTime = input->m_stepInfo->m_deltaTime;
        const hkReal proportionalRecovery = pm->m_proportionalRecoveryVelocity * deltaTime;
        const hkReal constantRecovery = pm->m_constantRecoveryVelocity * deltaTime;
        const hkReal positionError = input->m_positionError;
        const hkReal deltaTarget = input->m_deltaTarget;
        const hkReal proportionalPart = proportionalRecovery * positionError;
        const hkReal remainder = positionError - proportionalPart;

        hkReal correction;
        if (hkMath::fabs(remainder) > constantRecovery) {
            correction = (remainder > 0.0f ? constantRecovery : -constantRecovery) + proportionalPart;
        } else {
            correction = positionError;
        }
        const hkReal limit = hkMath::fabs(positionError);
        const hkReal solverData = input->m_internalSolverData;
        correction = hkMath::max2(correction, -limit - solverData);
        correction = hkMath::min2(correction, limit - solverData);
        targetPosition = solverData;

        targetVelocity = (correction + deltaTarget) * input->m_stepInfo->m_invDeltaTime;
        damping = pm->m_damping;
        minForce = -pm->m_maxForce;
        tau = pm->m_tau;
        maxForce = pm->m_maxForce;
        break;
    }
    case hkpConstraintMotor::TYPE_VELOCITY: {
        const hkpVelocityConstraintMotor *vm = static_cast<const hkpVelocityConstraintMotor *>(motor);
        if (vm->m_useVelocityTargetFromConstraintTargets) {
            targetVelocity = (input->m_positionError + input->m_deltaTarget) * input->m_stepInfo->m_invDeltaTime;
        } else {
            targetVelocity = vm->m_velocityTarget;
        }
        targetPosition = input->m_internalSolverData;
        maxForce = vm->m_maxForce;
        minForce = vm->m_minForce;
        tau = vm->m_tau;
        damping = vm->m_tau;
        break;
    }
    case hkpConstraintMotor::TYPE_SPRING_DAMPER: {
        const hkpSpringDamperConstraintMotor *sm = static_cast<const hkpSpringDamperConstraintMotor *>(motor);
        const hkReal invVirtualMass = 1.0f / input->m_virtualMass;
        const hkReal deltaTime = input->m_stepInfo->m_substepDeltaTime;
        const hkReal springConstant = sm->m_springConstant * deltaTime;
        const hkReal springDampingTimesDt = sm->m_springDamping * deltaTime;
        const hkReal springTau = springConstant * deltaTime * invVirtualMass;
        const hkReal springDamping = springDampingTimesDt * invVirtualMass;
        targetPosition = input->m_positionError + input->m_deltaTarget;
        targetVelocity = 0.0f;
        maxForce = sm->m_maxForce;
        minForce = sm->m_minForce;
        tau = hkMath::min2(hkMath::max2(springTau, 0.0f), 1.0f);
        damping = hkMath::min2(hkMath::max2(springDamping, 0.0f), 1.0f);
        break;
    }
    case hkpConstraintMotor::TYPE_CALLBACK: {
        const hkpCallbackConstraintMotor *cm = static_cast<const hkpCallbackConstraintMotor *>(motor);
        cm->m_callbackFunc(*cm, input, output);
        return;
    }
    default:
        return;
    }

    output->m_tau = tau;
    output->m_targetPosition = targetPosition;
    output->m_maxForce = maxForce;
    output->m_minForce = minForce;
    output->m_targetVelocity = targetVelocity;
    output->m_damping = damping;
}
