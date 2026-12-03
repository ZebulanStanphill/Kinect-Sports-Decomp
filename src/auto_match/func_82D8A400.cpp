// hkpEntity::getAllConstraints (Physics/Dynamics/Entity/hkpEntity.cpp): the constraints the entity is
// master of, then those it is slave of.
#include "havok/hkBase.h"
#include "havok/hkpEntity.h"
#include "havok/hkpConstraintInstance.h"

struct ConstraintInternal_82D8A400 {
    hkpConstraintInstance *m_constraint; // +0x0
    hkUint32 m_unknown04[11];
};

extern "C" void fn_82D8A400(hkpEntity *entity, hkArray<hkpConstraintInstance *> &constraints)
{
    int numConstraints = entity->m_constraintsMaster.getSize() + entity->m_constraintsSlave.getSize();
    constraints.setSize(numConstraints);
    int j = 0;
    for (int i = 0; i < entity->m_constraintsMaster.getSize(); i++)
        constraints[j++] =
            reinterpret_cast<ConstraintInternal_82D8A400 *>(entity->m_constraintsMaster.m_data)[i]
                .m_constraint;
    for (int i = 0; i < entity->m_constraintsSlave.getSize(); i++)
        constraints[j++] = entity->m_constraintsSlave[i];
}
