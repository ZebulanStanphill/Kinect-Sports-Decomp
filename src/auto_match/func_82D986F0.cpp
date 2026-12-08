// hkpBreakableConstraintData::buildJacobianCallback (slot +0x38): when the child constraint's impulses pass the
// limit the constraint breaks, and the bodies' positions and velocities are moved back towards the ones saved
// in the runtime; the impulses are cleared in any case.
#include <math.h>
#include "havok/hkpBreakableConstraintData.h"
#include "havok/hkVector4.h"

// hkpSolverResults
struct SolverResults_82D986F0 {
    hkReal m_impulseApplied;       // +0x0
    hkReal m_internalSolverData;   // +0x4
};

// The breakable constraint's runtime, after the child's.
struct Runtime_82D986F0 {
    hkBool m_isBroken;                     // +0x0
    hkReal m_linearPositionA[3];           // +0x4
    hkReal m_linearPositionB[3];           // +0x10
    hkReal m_linearVelocityA[3];           // +0x1C
    hkReal m_linearVelocityB[3];           // +0x28
};

struct Motion_82D986F0 {
    char m_pad0[0x10];
    hkVector4 m_position;   // +0x10
    hkVector4 m_velocity;   // +0x20
};

// hkpConstraintQueryIn
struct QueryIn_82D986F0 {
    char m_pad0[0x30];
    Motion_82D986F0 *m_bodyA;              // +0x30
    Motion_82D986F0 *m_bodyB;              // +0x34
    char m_pad38[0x48 - 0x38];
    hkpConstraintInstance *m_constraintInstance;   // +0x48
    char *m_constraintRuntime;                     // +0x4C
};

// hkpBreakableConstraintData::setBroken
extern "C" void fn_82D984B0(hkpBreakableConstraintData *self, hkpConstraintInstance *instance, hkBool broken,
                            hkReal currentForce);

extern "C" void fn_82D986F0(hkpBreakableConstraintData *self, const QueryIn_82D986F0 &in, const void *out)
{
    SolverResults_82D986F0 *results = reinterpret_cast<SolverResults_82D986F0 *>(in.m_constraintRuntime);
    Runtime_82D986F0 *runtime =
        reinterpret_cast<Runtime_82D986F0 *>(in.m_constraintRuntime + self->m_childRuntimeSize);
    int numResults = self->m_childNumSolverResults;

    if (!runtime->m_isBroken) {
        hkReal sumImpulse = 0.0f;
        for (int i = 0; i < numResults; i++) {
            sumImpulse += results[i].m_impulseApplied * results[i].m_impulseApplied;
        }
        if (sumImpulse > self->m_solverResultLimit * self->m_solverResultLimit) {
            hkReal impulse = sqrtf(sumImpulse);
            fn_82D984B0(self, in.m_constraintInstance, true, impulse);
            if (self->m_revertBackVelocityOnBreak) {
                const hkReal invImpulse = 1.0f / impulse;
                hkSimdReal t(invImpulse * self->m_solverResultLimit);
                hkVector4 positionA;
                hkVector4 positionB;
                hkVector4 velocityA;
                hkVector4 velocityB;
                Motion_82D986F0 *bodyA = in.m_bodyA;
                Motion_82D986F0 *bodyB = in.m_bodyB;

                positionA.set(runtime->m_linearPositionA[0], runtime->m_linearPositionA[1],
                              runtime->m_linearPositionA[2]);
                positionB.set(runtime->m_linearPositionB[0], runtime->m_linearPositionB[1],
                              runtime->m_linearPositionB[2]);
                velocityA.set(runtime->m_linearVelocityA[0], runtime->m_linearVelocityA[1],
                              runtime->m_linearVelocityA[2]);
                velocityB.set(runtime->m_linearVelocityB[0], runtime->m_linearVelocityB[1],
                              runtime->m_linearVelocityB[2]);
                bodyA->m_position.setInterpolate4(positionA, bodyA->m_position, t);
                bodyB->m_position.setInterpolate4(positionB, bodyB->m_position, t);
                bodyA->m_velocity.setInterpolate4(velocityA, bodyA->m_velocity, t);
                bodyB->m_velocity.setInterpolate4(velocityB, bodyB->m_velocity, t);
            }
        }
    }
    for (int i = 0; i < numResults; i++) {
        results[i].m_impulseApplied = 0.0f;
    }
}
