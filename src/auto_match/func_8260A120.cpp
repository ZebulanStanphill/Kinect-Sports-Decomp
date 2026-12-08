// Clones a constraint's data: a new data object of the same type with copies of its atoms and user data, its
// motors cloned and a breakable constraint's wrapped data cloned recursively.

#include "havok/hkpBallAndSocketConstraintData.h"
#include "havok/hkpHingeConstraintData.h"
#include "havok/hkpLimitedHingeConstraintData.h"
#include "havok/hkpPrismaticConstraintData.h"
#include "havok/hkpRagdollConstraintData.h"
#include "havok/hkpStiffSpringConstraintData.h"
#include "havok/hkpBreakableConstraintData.h"
#include "havok/hkpConstraintMotor.h"

static __forceinline void CloneMotor(hkpConstraintMotor **motor)
{
    if (*motor != HK_NULL) {
        *motor = (*motor)->clone();
    }
}

extern "C" hkpConstraintData *fn_8260A120(void *self, const hkpConstraintData *source)
{
    hkpConstraintData *result;
    hkpConstraintMotor **motor;

    switch (source->getType()) {
    case hkpConstraintData::CONSTRAINT_TYPE_BREAKABLE: {
        const hkpBreakableConstraintData *src = static_cast<const hkpBreakableConstraintData *>(source);
        hkpConstraintData *child = fn_8260A120(self, src->m_constraintData);
        hkpBreakableConstraintData *data = new hkpBreakableConstraintData(child);
        child->removeReference();
        data->m_solverResultLimit = src->m_solverResultLimit;
        data->m_removeWhenBroken = src->m_removeWhenBroken;
        data->m_revertBackVelocityOnBreak = src->m_revertBackVelocityOnBreak;
        data->m_userData = src->m_userData;
        return data;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_STIFFSPRING: {
        hkpStiffSpringConstraintData *data = new hkpStiffSpringConstraintData();
        data->m_atoms = static_cast<const hkpStiffSpringConstraintData *>(source)->m_atoms;
        data->m_userData = source->m_userData;
        return data;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_RAGDOLL: {
        hkpRagdollConstraintData *data = new hkpRagdollConstraintData();
        int i;
        data->m_atoms = static_cast<const hkpRagdollConstraintData *>(source)->m_atoms;
        data->m_userData = source->m_userData;
        hkpConstraintMotor *const *from = data->m_atoms.m_ragdollMotors.m_motors;
        hkpConstraintMotor **to = data->m_atoms.m_ragdollMotors.m_motors;
        for (i = 0; i < 3; i++) {
            if (from[i] != HK_NULL) {
                to[i] = from[i]->clone();
            }
        }
        return data;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_PRISMATIC: {
        hkpPrismaticConstraintData *data = new hkpPrismaticConstraintData();
        data->m_atoms = static_cast<const hkpPrismaticConstraintData *>(source)->m_atoms;
        data->m_userData = source->m_userData;
        result = data;
        motor = &data->m_atoms.m_motor.m_motor;
        break;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_LIMITEDHINGE: {
        hkpLimitedHingeConstraintData *data = new hkpLimitedHingeConstraintData();
        data->m_atoms = static_cast<const hkpLimitedHingeConstraintData *>(source)->m_atoms;
        data->m_userData = source->m_userData;
        result = data;
        motor = &data->m_atoms.m_angMotor.m_motor;
        break;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_HINGE: {
        const hkpHingeConstraintData *src = static_cast<const hkpHingeConstraintData *>(source);
        hkpHingeConstraintData *data = new hkpHingeConstraintData();
        data->m_atoms.m_transforms = src->m_atoms.m_transforms;
        data->m_atoms.m_2dAng = src->m_atoms.m_2dAng;
        data->m_atoms.m_ballSocket = src->m_atoms.m_ballSocket;
        data->m_userData = source->m_userData;
        return data;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_BALLANDSOCKET: {
        hkpBallAndSocketConstraintData *data = new hkpBallAndSocketConstraintData();
        data->m_atoms = static_cast<const hkpBallAndSocketConstraintData *>(source)->m_atoms;
        data->m_userData = source->m_userData;
        return data;
    }
    default:
        return HK_NULL;
    }
    CloneMotor(motor);
    return result;
}
