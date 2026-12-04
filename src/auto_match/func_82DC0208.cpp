// Builds the velocity accumulators of a group of bodies for the solver: the first call puts the fixed
// accumulator in front, each body's m_solverData becomes the offset of its accumulator, the accumulators are
// built out of line, and the two vectors at +0x40 of each are moved into the matching entry of the per-body
// sums. Ends the list with an end marker.
#include "havok/hkMatrix3.h"
#include "havok/hkpEntity.h"

// 0x80 bytes. The fixed accumulator is type 1, the end marker type 3.
struct hkpVelocityAccumulator {
    hkUint8 m_type;            // +0x0
    hkUint8 m_unknown1[7];     // +0x1
    hkReal m_unknown8;         // +0x8
    hkUint32 m_unknownC;       // +0xC
    hkVector4 m_linearVel;     // +0x10
    hkVector4 m_angularVel;    // +0x20
    hkVector4 m_invMasses;     // +0x30
    hkVector4 m_sumLinearVel;  // +0x40
    hkMatrix3 m_coreFromWorld; // +0x50, its first column the summed angular velocity
};

// A body's summed velocities, 0x20 bytes.
struct SumVelocities_82DC0208 {
    hkVector4 m_linearVel;  // +0x0
    hkVector4 m_angularVel; // +0x10
};

struct AccumulatorBuilder_82DC0208 {
    void *m_stepInfo;                          // +0x0
    hkUint32 m_unknown4[2];                    // +0x4
    hkpVelocityAccumulator *m_accumulators;    // +0xC
    hkUint32 m_unknown10;                      // +0x10
    hkpVelocityAccumulator *m_accumulatorsEnd; // +0x14
    SumVelocities_82DC0208 *m_sumVelocities;   // +0x18
};

extern "C" hkpVelocityAccumulator *fn_82DBD940(void *stepInfo, hkpEntity *const *bodies, int numBodies,
                                               int flags, hkpVelocityAccumulator *accumulatorsOut);

extern "C" void fn_82DC0208(AccumulatorBuilder_82DC0208 *self, hkpEntity *const *bodies, int numBodies)
{
    if (numBodies == 0) {
        return;
    }
    if (self->m_accumulatorsEnd == self->m_accumulators) {
        hkpVelocityAccumulator *fixed = self->m_accumulatorsEnd;
        fixed->m_type = 1;
        fixed->m_unknown8 = 0.0f;
        fixed->m_invMasses.setZero4();
        fixed->m_linearVel.setZero4();
        fixed->m_angularVel.setZero4();
        fixed->m_sumLinearVel.setZero4();
        fixed->m_coreFromWorld.setZero();
        self->m_accumulatorsEnd = fixed + 1;
        SumVelocities_82DC0208 *fixedSum = self->m_sumVelocities;
        fixedSum->m_angularVel.setZero4();
        fixedSum->m_linearVel.setZero4();
    }
    for (unsigned int i = 0; i < unsigned(numBodies); i++) {
        bodies[i]->m_solverData = hkUint32((char *)self->m_accumulatorsEnd - (char *)self->m_accumulators) +
                                  i * sizeof(hkpVelocityAccumulator);
    }
    hkpVelocityAccumulator *accumulators = self->m_accumulatorsEnd;
    SumVelocities_82DC0208 *sums =
        &self->m_sumVelocities[bodies[0]->m_solverData / sizeof(hkpVelocityAccumulator)];
    self->m_accumulatorsEnd = fn_82DBD940(self->m_stepInfo, bodies, numBodies, 0xe0, accumulators);
    for (unsigned int i = 0; i < unsigned(numBodies); i++) {
        sums->m_linearVel = accumulators[i].m_sumLinearVel;
        sums->m_angularVel = accumulators[i].m_coreFromWorld.m_col0;
        sums++;
        accumulators[i].m_sumLinearVel.setZero4();
        accumulators[i].m_coreFromWorld.m_col0.setZero4();
    }
    self->m_accumulatorsEnd->m_type = 3;
}
