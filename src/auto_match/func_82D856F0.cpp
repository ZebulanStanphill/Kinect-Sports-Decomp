// hkpWorld::addEntityBatch (Physics/Dynamics/World/hkpWorld.cpp; keeps its fn_ name): queued while the world
// is locked; otherwise, inside HK_TIMER_BEGIN_LIST("AddEntities", "init") (the
// strings carry the "Lt"/"St" monitor prefixes), every entity gets a uid, a
// reference, its motion state, its deactivation counters and select flags and an island (a new one when the
// world wants islands, the fixed island for a fixed motion), and an entity with a shape gets its AABB and
// its broad-phase handle collected; then the batch goes into the broad phase, the new pairs to the
// dispatcher, the added callbacks are fired, the new island is kept or deleted, and the world unlocks.
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

extern "C" unsigned __int64 __mftb(void);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D856F0 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D856F0(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D856F0()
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
#include "havok/hkpMotion.h"
#include "havok/hkpShape.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpBroadPhase.h"
#include "havok/hkpTypedBroadPhaseHandle.h"
#include "havok/hkAabb.h"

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

struct hkpBroadPhaseHandlePair_82D856F0 {
    hkpTypedBroadPhaseHandle *m_a;
    hkpTypedBroadPhaseHandle *m_b;
};

// hkpBroadPhase's virtual functions as used here.
class BroadPhase_82D856F0 : public hkpBroadPhase
{
  public:
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void addObjectBatch(const hkArray<hkpTypedBroadPhaseHandle *> &addObjectList,
                                const hkArray<hkAabb> &addAabbList,
                                hkArray<hkpBroadPhaseHandlePair_82D856F0> &newPairs); // +0x18
};

// hkWorldOperation::AddEntityBatch.
struct AddEntityBatchOperation_82D856F0 {
    hkUint8 m_type;            // +0x0
    hkpEntity **m_entities;    // +0x4
    hkUint16 m_numEntities;    // +0x8
    hkUint8 m_activationState; // +0xA
};

extern "C" {
void fn_82DA6530(hkpWorldOperationQueue *queue,
                 AddEntityBatchOperation_82D856F0 *operation); // queueOperation
void fn_82DA6BA8(hkpWorldOperationQueue *queue);               // hkpWorldOperationQueue::executeAllPending
void fn_82DA6A58(hkpWorldOperationQueue *queue);               // executeAllPendingBodyOperations
// hkpSimulationIsland::hkpSimulationIsland(hkpWorld *), out of line. The header cannot declare it (a
// user-declared constructor would remove the implicit default one 82DB01D0 relies on), so the call goes
// through this name, aliased to the constructor's symbol.
hkpSimulationIsland *hkpSimulationIsland_construct(void *memory, hkpWorld *world);
void fn_83080B30(hkReal time, hkReal invDeltaTime, hkMotionState *motionState); // sets the time information
void fn_82DAFAD0(hkpSimulationIsland *island, hkpEntity *entity); // hkpSimulationIsland::internalAddEntity
void fn_82D899D8(hkpEntity *entity, hkpWorld *world, const hkpShape *shape); // adds the shape's data
void fn_82DAD7D0(hkpWorld *world, hkpEntity *entity); // hkpWorldCallbackUtil::fireEntityAdded
void fn_82DACA10(hkpEntity *entity);                  // fireEntityAdded on the entity's listeners
void fn_83088518(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D856F0 *pairs,
                 int numPairs,
                 const hkpCollidableCollidableFilter *filter); // addPairs
}

// The last uid given to an entity: the word at +0x108, in the bytes from +0x104 the header leaves unknown.
static HK_FORCE_INLINE hkUint32 &lastEntityUid(hkpWorld *world)
{
    return *reinterpret_cast<hkUint32 *>(reinterpret_cast<char *>(world) + 0x108);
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

extern "C" void fn_82D856F0(hkpWorld *world, hkpEntity **entities, int numEntities, int activationState)
{
    if (numEntities == 0) {
        return;
    }
    if (world->m_criticalOperationsLockCount) {
        AddEntityBatchOperation_82D856F0 operation;
        operation.m_type = 6;
        operation.m_entities = entities;
        operation.m_numEntities = hkUint16(numEntities);
        operation.m_activationState = hkUint8(activationState);
        fn_82DA6530(world->m_pendingOperations, &operation);
        return;
    }

    timerBeginList("LtAddEntities", "Stinit");
    world->m_criticalOperationsLockCount++;
    {
        LocalArray_82D856F0<hkpTypedBroadPhaseHandle *> collidables(numEntities);
        LocalArray_82D856F0<hkAabb> aabbs(numEntities);

        hkpSimulationIsland *island;
        bool islandUsed = false;
        if (world->m_wantSimulationIslands) {
            void *memory = hkpSimulationIsland::operator new(sizeof(hkpSimulationIsland));
            island = hkpSimulationIsland_construct(memory, world);
            island->m_splitCheckRequested = true;
            if (activationState == 1) {
                island->m_storageIndex = hkUint16(world->m_activeSimulationIslands.getSize());
                island->m_isInActiveIslandsArray = true;
                island->m_activeMark = true;
            } else {
                island->m_storageIndex = hkUint16(world->m_inactiveSimulationIslands.getSize());
                island->m_isInActiveIslandsArray = false;
                island->m_activeMark = false;
            }
        } else {
            island = world->m_activeSimulationIslands[0];
            island->m_entities.reserve(island->m_entities.getSize() + numEntities);
        }

        hkReal tolerance = world->m_collisionInput->m_tolerance * 0.5f;
        for (int i = 0; i < numEntities; i++) {
            hkpEntity *entity = entities[i];
            entity->m_uid = ++lastEntityUid(world);
            entity->addReference();
            if (entity->m_collidable.getMotionState() == HK_NULL) {
                entity->m_collidable.m_motion = entity->getMotionState();
            }
            fn_83080B30(0.0f, 0.0f, &entity->m_motion.m_motionState);
            entity->m_world = world;
            entity->m_motion.m_deactivationNumInactiveFrames[0] = 0;
            entity->m_motion.m_deactivationNumInactiveFrames[1] = 0;
            const hkUint8 *selectFlags =
                world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag;
            entity->m_motion.setWorldSelectFlagsNeg(
                selectFlags[0], selectFlags[1],
                world->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter);
            if (entity->m_motion.m_type == hkpMotion::MOTION_FIXED) {
                fn_82DAFAD0(world->m_fixedIsland, entity);
            } else {
                islandUsed = true;
                fn_82DAFAD0(island, entity);
            }

            hkpCollidable *collidable = &entity->m_collidable;
            const hkpShape *shape = collidable->getShape();
            collidable->m_boundingVolumeData.invalidate();
            if (shape) {
                hkAabb *aabb = aabbs.expandByUnchecked(1);
                collidable->getShape()->getAabb(collidable->getTransform(), tolerance, *aabb);
                collidables.pushBackUnchecked(&collidable->m_broadPhaseHandle);
                fn_82D899D8(entity, world, shape);
            }
        }

        if (world->m_wantSimulationIslands) {
            if (islandUsed) {
                island->m_splitCheckFrameCounter = hkUint8(island->m_entities[0]->m_uid);
                hkArray<hkpSimulationIsland *> &islands = activationState == 1
                                                              ? world->m_activeSimulationIslands
                                                              : world->m_inactiveSimulationIslands;
                islands.pushBack(island);
            } else {
                delete island;
            }
        }

        LocalArray_82D856F0<hkpBroadPhaseHandlePair_82D856F0> newPairs(world->m_broadPhaseQuerySize);
        timerMark("StBroadphase");
        static_cast<BroadPhase_82D856F0 *>(world->m_broadPhase)->addObjectBatch(collidables, aabbs, newPairs);
        timerMark("StCreateAgents");
        fn_83088518(world->m_broadPhaseDispatcher, newPairs.begin(), newPairs.getSize(),
                    world->m_collisionFilter);
        timerMark("StAddedCb");
        for (int i = 0; i < numEntities; i++) {
            hkpEntity *entity = entities[i];
            fn_82DAD7D0(world, entity);
            fn_82DACA10(entity);
        }
        unlockAndAttemptToExecutePendingOperations(world);
        timerMark("lt");
    }
}
