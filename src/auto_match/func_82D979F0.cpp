#include "havok/hkpRagdollConstraintData.h"

extern "C" {
hkBool *fn_82CE6150(hkBool *result, const hkRotation *rotation, hkReal epsilon);
extern float lbl_82006848;
}

extern "C" hkBool fn_82D979F0(const hkpRagdollConstraintData *self)
{
    hkBool valid = true;
    hkReal eps = lbl_82006848;
    hkBool tmp;
    valid = valid && *fn_82CE6150(&tmp, &self->m_atoms.m_transforms.m_transformA.getRotation(), eps);
    valid = valid && *fn_82CE6150(&tmp, &self->m_atoms.m_transforms.m_transformB.getRotation(), eps);
    valid = valid && self->m_atoms.m_coneLimit.m_minAngle == -100.0f;
    valid = valid && self->m_atoms.m_coneLimit.m_maxAngle >= 0.0f;
    valid = valid && self->m_atoms.m_coneLimit.m_maxAngle < 3.14159265358979f;
    valid = valid && self->m_atoms.m_planesLimit.m_minAngle <= self->m_atoms.m_planesLimit.m_maxAngle;
    valid = valid && self->m_atoms.m_twistLimit.m_minAngle <= self->m_atoms.m_twistLimit.m_maxAngle;
    return valid;
}
