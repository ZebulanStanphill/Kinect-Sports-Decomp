// hkpWorld::removeActionImmediately (Physics/Dynamics/World/hkpWorld.cpp; keeps its fn_ name):
// with the world's critical operations locked, fires the action-removed callbacks, takes the
// action out of the action lists of its entities and of its simulation island, puts the island
// on the world's dirty list and releases the world's reference to the action; then unlocks the
// world as unlockAndAttemptToExecutePendingOperations does.
#include "havok/hkArray.h"
#include "havok/hkReferencedObject.h"
#include "havok/hkpAction.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpWorld.h"

extern "C" {
void fn_82DAD6F8(hkpWorld *world, hkpAction *action);             // hkpWorldCallbackUtil::fireActionRemoved
void fn_82DAF6D0(hkpSimulationIsland *island, hkpAction *action); // hkpSimulationIsland::removeAction
void fn_82DA6BA8(hkpWorldOperationQueue *queue);                  // hkpWorldOperationQueue::executeAllPending
void fn_82DA6A58(hkpWorldOperationQueue *queue);                  // executeAllPendingBodyOperations
}

// hkpWorldOperationUtil::putIslandOnDirtyList
static HK_FORCE_INLINE void putIslandOnDirtyList(hkpWorld *world, hkpSimulationIsland *island)
{
    if (island->m_dirtyListIndex == 0xffff) {
        island->m_dirtyListIndex = hkUint16(world->m_dirtySimulationIslands.getSize());
        world->m_dirtySimulationIslands.pushBack(island);
    }
}

extern "C" void fn_82D88AE0(hkpWorld *world, hkpAction *action)
{
    fn_82CE4040(action);
    world->m_criticalOperationsLockCount++;
    fn_82DAD6F8(world, action);

    {
        hkInplaceArray<hkpEntity *, 4> entities;
        action->getEntities(entities);
        for (int i = 0; i < entities.getSize(); i++) {
            hkpEntity *entity = entities[i];
            int index = entity->m_actions.indexOf(action);
            entity->m_actions.m_size--;
            entity->m_actions.m_data[index] = entity->m_actions.m_data[entity->m_actions.m_size];
        }

        hkpSimulationIsland *island = action->m_island;
        fn_82DAF6D0(island, action);
        action->m_world = HK_NULL;
        fn_82CE4118(action);
        putIslandOnDirtyList(island->m_world, island);
    }

    if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
        if (world->m_pendingOperationsCount) {
            world->m_pendingOperationsCount = 0;
            fn_82DA6BA8(world->m_pendingOperations);
        }
        if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount) {
            world->m_pendingBodyOperationsCount = 0;
            fn_82DA6A58(world->m_pendingOperations);
        }
    }
    fn_82CE4118(action);
}
