#include "havok/hkBase.h"
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpHingeLimitsData.h"
#include "havok/hkpLimitedHingeConstraintData.h"
#include "havok/hkpRagdollConstraintData.h"
#include "havok/hkpRagdollLimitsData.h"

extern "C" hkpConstraintInstance *fn_82D962A8(void *memory, hkpEntity *a, hkpEntity *b,
                                              hkpConstraintData *data,
                                              hkpConstraintInstance::ConstraintPriority priority);

extern "C" hkpConstraintInstance *fn_82DED240(hkpConstraintInstance *constraint)
{
    hkpConstraintData *data = constraint->getData();
    hkpConstraintData *limits;
    switch (data->getType()) {
    case hkpConstraintData::CONSTRAINT_TYPE_LIMITEDHINGE: {
        const hkpLimitedHingeConstraintData *src = static_cast<hkpLimitedHingeConstraintData *>(data);
        hkpHingeLimitsData *hinge = new hkpHingeLimitsData();
        hinge->m_atoms.m_rotations.m_rotationA = src->m_atoms.m_transforms.m_transformA.getRotation();
        hinge->m_atoms.m_rotations.m_rotationB = src->m_atoms.m_transforms.m_transformB.getRotation();
        hinge->m_atoms.m_angLimit = src->m_atoms.m_angLimit;
        hinge->m_atoms.m_2dAng = src->m_atoms.m_2dAng;
        limits = hinge;
        break;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_RAGDOLL: {
        const hkpRagdollConstraintData *src = static_cast<hkpRagdollConstraintData *>(data);
        hkpRagdollLimitsData *ragdoll = new hkpRagdollLimitsData();
        ragdoll->m_atoms.m_rotations.m_rotationA = src->m_atoms.m_transforms.m_transformA.getRotation();
        limits = ragdoll;
        ragdoll->m_atoms.m_rotations.m_rotationB = src->m_atoms.m_transforms.m_transformB.getRotation();
        ragdoll->m_atoms.m_twistLimit = src->m_atoms.m_twistLimit;
        ragdoll->m_atoms.m_planesLimit = src->m_atoms.m_planesLimit;
        ragdoll->m_atoms.m_coneLimit = src->m_atoms.m_coneLimit;
        ragdoll->setConeLimitStabilization(0 != src->m_atoms.m_coneLimit.m_memOffsetToAngleOffset);
        break;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_HINGE_LIMITS:
    case hkpConstraintData::CONSTRAINT_TYPE_RAGDOLL_LIMITS:
        constraint->addReference();
        return constraint;
    default:
        return HK_NULL;
    }
    void *memory = hkpConstraintInstance::operator new(sizeof(hkpConstraintInstance));
    hkpConstraintInstance *result = fn_82D962A8(memory, constraint->m_entities[0], constraint->m_entities[1],
                                                limits, constraint->m_priority);
    limits->removeReference();
    return result;
}
