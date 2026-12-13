// hkpWorld::addAction queues the operation while critical operations are locked.
// Otherwise it adds the action to the entities and merges their movable islands
// before unlocking the world and firing the action-added callbacks.
#include "havok/hkArray.h"
#include "havok/hkSmallArray.h"
#include "havok/hkpAction.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpWorld.h"

struct hkpWorldOperationQueue;
extern "C" {
// hkSmallArrayUtil::_reserveMore
void fn_83081A78(void *array, int elemSize);
// hkpWorldOperationQueue::queueOperation
void fn_82DA6530(hkpWorldOperationQueue *queue, const void *operation);
// hkpWorldOperationQueue::executeAllPending
void fn_82DA6BA8(hkpWorldOperationQueue *queue);
// hkpWorldOperationQueue::executeAllPendingBodyOperations
void fn_82DA6A58(hkpWorldOperationQueue *queue);
// hkpSimulationIsland::addAction
void fn_82DAFB58(hkpSimulationIsland *island, hkpAction *action);
// hkpWorldOperationUtil::mergeIslands
void fn_82D909F0(hkpWorld *world, hkpEntity *entityA, hkpEntity *entityB);
// hkpWorldCallbackUtil::fireActionAdded
void fn_82DAD620(hkpWorld *world, hkpAction *action);
}

// hkWorldOperation::AddAction
struct AddActionOperation_82D888D0 {
    hkUint8 m_type;      // +0x0
    hkpAction *m_action; // +0x4
};

static HK_FORCE_INLINE void pushBackAction_82D888D0(hkSmallArray<hkpAction *> &actions, hkpAction *action)
{
    if (actions.m_size == (actions.m_capacityAndFlags & hkSmallArray<hkpAction *>::CAPACITY_MASK)) {
        fn_83081A78(&actions, sizeof(hkpAction *));
    }
    actions.m_data[actions.m_size] = action;
    actions.m_size++;
}

extern "C" hkpAction *fn_82D888D0(hkpWorld *self, hkpAction *action)
{
    if (self->m_criticalOperationsLockCount != 0) {
        AddActionOperation_82D888D0 op;
        op.m_type = 10;
        op.m_action = action;
        fn_82DA6530((hkpWorldOperationQueue *)self->m_pendingOperations, &op);
        return HK_NULL;
    }

    action->addReference();
    self->m_criticalOperationsLockCount++;

    hkInplaceArray<hkpEntity *, 4> entities;
    action->getEntities(entities);
    action->m_world = self;

    hkpEntity *firstMovableEntity = HK_NULL;
    for (int i = 0; i < entities.getSize(); i++) {
        pushBackAction_82D888D0(entities[i]->m_actions, action);
        hkpEntity *entity = entities[i];
        hkpSimulationIsland *island = entity->m_simulationIsland;
        if (island->m_storageIndex != 0xFFFF) {
            if (firstMovableEntity == HK_NULL) {
                firstMovableEntity = entity;
                fn_82DAFB58(island, action);
            } else if (hkInt32(firstMovableEntity->m_simulationIsland) != hkInt32(island)) {
                fn_82D909F0(self, firstMovableEntity, entity);
            }
        }
    }
    if (firstMovableEntity == HK_NULL) {
        fn_82DAFB58(entities[0]->m_simulationIsland, action);
    }

    if (--self->m_criticalOperationsLockCount == 0 && !self->m_blockExecutingPendingOperations) {
        if (self->m_pendingOperationsCount) {
            self->m_pendingOperationsCount = 0;
            fn_82DA6BA8((hkpWorldOperationQueue *)self->m_pendingOperations);
        }
        if (self->m_pendingOperationQueueCount == 1 && self->m_pendingBodyOperationsCount) {
            self->m_pendingBodyOperationsCount = 0;
            fn_82DA6A58((hkpWorldOperationQueue *)self->m_pendingOperations);
        }
    }
    fn_82DAD620(self, action);
    return action;
}
