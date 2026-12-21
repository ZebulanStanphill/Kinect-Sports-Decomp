// Takes every constraint of an entity out of the world and collects them in an array: first the
// constraints the entity is the master of (last to first), then those it is the slave of. Each constraint
// gets a reference for the array, and its island is marked for a split check. The function's name is not
// known, so it keeps its fn_ name.
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpWorld.h"

extern "C" {
void fn_82D80C18(hkpWorld *world);                   // hkpWorld::internalExecutePendingOperations
void fn_82D80C30(hkpWorld *world);                   // hkpWorld::internalExecutePendingBodyOperations
void fn_82DBBDA8(hkpConstraintInstance *constraint); // removes the constraint from its island
void fn_82D901D0(hkpEntity *entity, hkArray<hkpConstraintInstance *> &constraints);
}

// What an entity keeps for a constraint it is the master of starts with the constraint.
struct ConstraintInternal_82D901D0 {
    hkpConstraintInstance *m_constraint;
};

// Removes the constraint with the world's critical operations locked.
static HK_FORCE_INLINE void RemoveConstraintLocked(hkpWorld *world, hkpConstraintInstance *constraint)
{
    if (world->m_criticalOperationsLockCount != 0) {
        fn_82DBBDA8(constraint);
    } else {
        world->m_criticalOperationsLockCount++;
        fn_82DBBDA8(constraint);
        world->m_criticalOperationsLockCount--;
        if (world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
            if (world->m_pendingOperationsCount != 0) {
                fn_82D80C18(world);
            }
            if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount != 0) {
                fn_82D80C30(world);
            }
        }
    }
}

void fn_82D901D0(hkpEntity *entity, hkArray<hkpConstraintInstance *> &constraints)
{
    hkpWorld *world = entity->m_world;

    for (int i = entity->m_constraintsMaster.getSize() - 1; i >= 0; i--) {
        const ConstraintInternal_82D901D0 *internal =
            reinterpret_cast<const ConstraintInternal_82D901D0 *>(&entity->m_constraintsMaster.m_data[i]);
        hkpConstraintInstance *constraint = internal->m_constraint;

        constraint->addReference();
        hkpSimulationIsland *island = static_cast<hkpSimulationIsland *>(constraint->m_owner);
        island->m_splitCheckRequested = true;
        RemoveConstraintLocked(world, constraint);
        constraints.pushBack(constraint);
    }
    for (int i = entity->m_constraintsSlave.getSize() - 1; i >= 0; i--) {
        hkpConstraintInstance *constraint = entity->m_constraintsSlave[i];

        constraint->addReference();
        hkpSimulationIsland *island = static_cast<hkpSimulationIsland *>(constraint->m_owner);
        island->m_splitCheckRequested = true;
        RemoveConstraintLocked(world, constraint);
        constraints.pushBack(constraint);
    }
}
