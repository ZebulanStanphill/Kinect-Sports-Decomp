// hkpEntity::sortConstraintsSlavesDeterministically (Physics/Dynamics/Entity/hkpEntity.cpp): a fixed
// entity sorts its slave constraints, then tells each master entity the constraint's new slave index.
#include "havok/hkBase.h"
#include "havok/hkpEntity.h"
#include "havok/hkpConstraintInstance.h"

// The members of hkConstraintInternal this function uses (the shared header has only its size).
struct ConstraintInternal_82D8A4F0 {
    hkpConstraintInstance *m_constraint;   // +0x0
    hkUint32 m_unknown04[7];               // +0x4
    hkUint16 m_unknown20;                  // +0x20
    hkUint16 m_slaveIndex;                 // +0x22
    hkUint32 m_unknown24[3];               // +0x24
};

// hkAlgorithm::quickSortRecursive over the slave constraints (the entity is the comparison's context).
extern "C" void fn_82D8AF78(hkpConstraintInstance **items, int lo, int hi, hkpEntity *entity);

extern "C" void fn_82D8A4F0(hkpEntity *entity)
{
    if (entity->m_motion.m_type == hkpMotion::MOTION_FIXED) {
        if (entity->m_constraintsSlave.getSize() > 1)
            fn_82D8AF78(entity->m_constraintsSlave.begin(), 0, entity->m_constraintsSlave.getSize() - 1, entity);
        for (int i = 0; i < entity->m_constraintsSlave.getSize(); i++) {
            hkpConstraintInstance *constraint = entity->m_constraintsSlave[i];
            hkpEntity *master =
                (hkpEntity *)(hkUlong(constraint->m_entities[1]) ^ hkUlong(constraint->m_entities[0]) ^ hkUlong(entity));
            int j = 0;
            int n = master->m_constraintsMaster.getSize();
            if (n > 0) {
                ConstraintInternal_82D8A4F0 *internals =
                    reinterpret_cast<ConstraintInternal_82D8A4F0 *>(master->m_constraintsMaster.m_data);
                ConstraintInternal_82D8A4F0 *e = internals;
                do {
                    if (e->m_constraint == constraint) {
                        internals[j].m_slaveIndex = hkUint16(i);
                        break;
                    }
                    j++;
                    e++;
                } while (j < n);
            }
        }
    }
}
