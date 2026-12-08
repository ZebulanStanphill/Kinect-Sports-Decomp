// hkpWorld::addEntity(hkpEntity *, hkpEntityActivation) (Physics/Dynamics/World/hkpWorld.cpp): with the critical
// operations locked it queues an AddEntity operation and returns null; otherwise it prepares the entity (cached
// shape data, motion state, time information, deactivation counters and uid), adds it to a simulation island
// (hkpWorldOperationUtil::addEntitySI) and fires the entity-added callbacks with the operations locked, then
// unlocks as hkpWorld::unlockAndAttemptToExecutePendingOperations does. hkpWorld.h does not declare addEntity,
// so it and its callees keep their fn_ names.
#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"

enum hkpEntityActivation {
    HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE,
    HK_ENTITY_ACTIVATION_DO_ACTIVATE
};

// hkWorldOperation::AddEntity, the queued form of this call.
struct AddEntityOperation_82D81078 {
    hkUint8 m_type;                       // +0x0: hkWorldOperation::ENTITY_ADD
    hkpEntity *m_entity;                  // +0x4
    hkpEntityActivation m_activation;     // +0x8
};

extern "C" {
void fn_82DA6530(hkpWorldOperationQueue *queue, AddEntityOperation_82D81078 *operation);   // queueOperation
void fn_82DA6BA8(hkpWorldOperationQueue *queue);   // hkpWorldOperationQueue::executeAllPending
void fn_82DA6A58(hkpWorldOperationQueue *queue);   // hkpWorldOperationQueue::executeAllPendingBodyOperations
void fn_82D899D8(hkpEntity *entity, hkpWorld *world, const hkpShape *shape);   // hkpEntity::setCachedShapeData
void fn_83080B30(hkReal time, hkReal invDeltaTime, hkMotionState *ms);   // hkSweptTransformUtil::setTimeInformation
void fn_82D8F4C8(hkpWorld *world, hkpEntity *entity, hkpEntityActivation activation);   // addEntitySI
void fn_82D91018(hkpWorld *world, hkpEntity *entity);   // hkpWorldCallbackUtil::fireEntityAdded
void fn_82DAD7D0(hkpWorld *world, hkpEntity *entity);
void fn_82DACA10(hkpEntity *entity);                    // hkpEntityCallbackUtil::fireEntityAdded
}

extern "C" hkpEntity *fn_82D81078(hkpWorld *world, hkpEntity *entity, hkpEntityActivation initialActivationState)
{
    if (world->m_criticalOperationsLockCount != 0) {
        AddEntityOperation_82D81078 op;
        op.m_type = 1;
        op.m_entity = entity;
        op.m_activation = initialActivationState;
        fn_82DA6530(world->m_pendingOperations, &op);
        return HK_NULL;
    }

    fn_82D899D8(entity, world, entity->m_collidable.m_shape);
    // The original tests the motion pointer as a signed word (cmpwi).
    if (reinterpret_cast<int>(entity->m_collidable.m_motion) == 0) {
        entity->m_collidable.m_motion = entity->getMotionState();
    }
    fn_83080B30(0.0f, 0.0f, &entity->m_motion.m_motionState);
    entity->m_motion.m_deactivationNumInactiveFrames[0] = 0;
    entity->m_motion.m_deactivationNumInactiveFrames[1] = 0;
    // The world's last entity uid is the word at +0x108.
    hkUint32 &lastEntityUid = *reinterpret_cast<hkUint32 *>(&world->m_unknown104[4]);
    hkUint32 uid = lastEntityUid + 1;
    world->m_criticalOperationsAllowed = false;
    lastEntityUid = uid;
    entity->m_uid = uid;
    entity->addReference();
    fn_82D8F4C8(world, entity, initialActivationState);

    const hkpSolverInfo &si = world->m_dynamicsStepInfo.m_solverInfo;
    entity->m_motion.setWorldSelectFlagsNeg(si.m_deactivationNumInactiveFramesSelectFlag[0],
                                            si.m_deactivationNumInactiveFramesSelectFlag[1],
                                            si.m_deactivationIntegrateCounter);
    world->m_criticalOperationsAllowed = true;
    world->m_criticalOperationsLockCount++;
    fn_82D91018(world, entity);
    fn_82DAD7D0(world, entity);
    fn_82DACA10(entity);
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
    return entity;
}
