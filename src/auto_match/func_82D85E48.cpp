// hkpWorld::removeEntityBatch (Physics/Dynamics/World/hkpWorld.cpp; keeps its fn_ name): queued while the
// world is locked; otherwise, inside HK_TIMER_BEGIN_LIST("RemEntities", "Init+CallBck") (the strings carry
// the "Lt"/"St" monitor prefixes), the simulation drops its collision information for the entities, the
// broad-phase handles of the entities with a shape leave the broad phase and the removed pairs the
// dispatcher, then each entity gets its removed callbacks, leaves its island, frees its child shape AABBs
// and loses the world's reference, and the world unlocks.
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

extern "C" unsigned __int64 __mftb(void);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D85E48 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D85E48(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D85E48()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

#include "havok/hkMonitorStream.h"
#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkpCollidable.h"
#include "havok/hkpTypedBroadPhaseHandle.h"

static HK_FORCE_INLINE void timerBeginList(const char *name, const char *split)
{
    hkMonitorStream *m = &hkMonitorStream::getInstance();
    if (m->m_end < m->m_capacityMinus16) {
        hkMonitorStream::TimerBeginListCommand *h =
            reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(m->m_end);
        h->m_commandAndMonitor = name;
        h->m_nameOfFirstSplit = split;
        h->m_time0 = (hkUint32)__mftb();
        m->m_end = reinterpret_cast<char *>(h + 1);
    }
}

static HK_FORCE_INLINE void timerMark(const char *name)
{
    hkMonitorStream *m = &hkMonitorStream::getInstance();
    if (m->m_end < m->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *h = reinterpret_cast<hkMonitorStream::TimerCommand *>(m->m_end);
        h->m_commandAndMonitor = name;
        h->m_time0 = (hkUint32)__mftb();
        m->m_end = reinterpret_cast<char *>(h + 1);
    }
}

struct hkpBroadPhaseHandlePair_82D85E48 {
    hkpTypedBroadPhaseHandle *m_a;
    hkpTypedBroadPhaseHandle *m_b;
};

// hkpBroadPhase's virtual functions as used here.
class BroadPhase_82D85E48
{
  public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void removeObjectBatch(hkArray<hkpTypedBroadPhaseHandle *> &removeObjectList,
                                   hkArray<hkpBroadPhaseHandlePair_82D85E48> &delPairsOut); // +0x20
};

// hkpSimulation's virtual functions as used here.
class Simulation_82D85E48
{
  public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void resetCollisionInformationForEntities(hkpEntity **entities, int numEntities, hkpWorld *world,
                                                      bool processToi); // +0x20
};

// hkWorldOperation::RemoveEntityBatch.
struct RemoveEntityBatchOperation_82D85E48 {
    hkUint8 m_type;         // +0x0
    hkpEntity **m_entities; // +0x4
    hkUint16 m_numEntities; // +0x8
};

extern "C" {
void fn_82DA6530(hkpWorldOperationQueue *queue,
                 RemoveEntityBatchOperation_82D85E48 *operation); // queueOperation
void fn_82DA6BA8(hkpWorldOperationQueue *queue); // hkpWorldOperationQueue::executeAllPending
void fn_82DA6A58(hkpWorldOperationQueue *queue); // executeAllPendingBodyOperations
void fn_82DAD8A8(hkpWorld *world, hkpEntity *entity); // hkpWorldCallbackUtil::fireEntityRemoved
void fn_82DACAE8(hkpEntity *entity);                  // fireEntityRemoved on the entity's listeners
void fn_82D8F620(hkpWorld *world, hkpEntity *entity); // hkpWorldOperationUtil::removeEntitySI
void fn_82D40590(hkpCollidable::BoundingVolumeData *data); // BoundingVolumeData::deallocate
void fn_830885D0(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D85E48 *pairs,
                 int numPairs); // removePairs
}

static HK_FORCE_INLINE void unlockAndAttemptToExecutePendingOperations(hkpWorld *world)
{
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
}

extern "C" void fn_82D85E48(hkpWorld *world, hkpEntity **entityBatch, int numEntities)
{
    if (numEntities < 1) {
        return;
    }
    if (world->m_criticalOperationsLockCount) {
        RemoveEntityBatchOperation_82D85E48 operation;
        operation.m_type = 7;
        operation.m_entities = entityBatch;
        operation.m_numEntities = hkUint16(numEntities);
        fn_82DA6530(world->m_pendingOperations, &operation);
        return;
    }

    world->m_criticalOperationsLockCount++;
    timerBeginList("LtRemEntities", "StInit+CallBck");

    reinterpret_cast<Simulation_82D85E48 *>(world->m_simulation)
        ->resetCollisionInformationForEntities(entityBatch, numEntities, world, true);

    {
        LocalArray_82D85E48<hkpTypedBroadPhaseHandle *> collList(numEntities);
        {
            hkpEntity **entity = entityBatch;
            hkpEntity **entityEnd = entityBatch + numEntities;
            while (entity != entityEnd) {
                hkpCollidable *c = &(*entity)->m_collidable;
                if (c->getShape() != HK_NULL) {
                    collList.pushBackUnchecked(&c->m_broadPhaseHandle);
                }
                entity++;
            }
        }

        if (collList.getSize()) {
            timerMark("StBroadPhase");
            LocalArray_82D85E48<hkpBroadPhaseHandlePair_82D85E48> removedPairs(world->m_broadPhaseQuerySize);
            reinterpret_cast<BroadPhase_82D85E48 *>(world->m_broadPhase)
                ->removeObjectBatch(collList, removedPairs);
            timerMark("StDelAgents");
            fn_830885D0(world->m_broadPhaseDispatcher, removedPairs.begin(), removedPairs.getSize());
        }
    }

    timerMark("StRemoveCb");
    {
        hkpEntity **entity = entityBatch;
        hkpEntity **entityEnd = entityBatch + numEntities;
        while (entity != entityEnd) {
            fn_82DAD8A8(world, *entity);
            fn_82DACAE8(*entity);
            fn_82D8F620(world, *entity);
            if ((*entity)->m_collidable.m_boundingVolumeData.m_childShapeAabbs) {
                fn_82D40590(&(*entity)->m_collidable.m_boundingVolumeData);
            }
            if ((*entity)->m_memSizeAndFlags == 0) {
                (*entity)->deallocateInternalArrays();
            }
            (*entity)->removeReference();
            entity++;
        }
    }
    timerMark("lt");
    unlockAndAttemptToExecutePendingOperations(world);
}
