// hkpWorld::addPhantomBatch (Physics/Dynamics/World/hkpWorld.cpp; keeps its fn_ name): queued while
// phantom operations are locked; otherwise each phantom gets its motion state, world, broad-phase
// handle and AABB, is referenced, added to m_phantoms and announced; then the batch goes into the broad
// phase and the new pairs to the dispatcher, and the world unlocks.
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

extern "C" unsigned __int64 __mftb(void);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D86288 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D86288(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D86288()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

#include "havok/hkpWorld.h"
#include "havok/hkpPhantom.h"
#include "havok/hkpCollidable.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpBroadPhase.h"
#include "havok/hkpTypedBroadPhaseHandle.h"
#include "havok/hkAabb.h"

struct hkpBroadPhaseHandlePair_82D86288 {
    hkpTypedBroadPhaseHandle *m_a;
    hkpTypedBroadPhaseHandle *m_b;
};

// hkpBroadPhase's virtual functions as used here.
class BroadPhase_82D86288 : public hkpBroadPhase
{
  public:
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void addObjectBatch(const hkArray<hkpTypedBroadPhaseHandle *> &addObjectList,
                                const hkArray<hkAabb> &addAabbList,
                                hkArray<hkpBroadPhaseHandlePair_82D86288> &newPairs); // +0x18
};

// hkWorldOperation::AddPhantomBatch.
struct AddPhantomBatchOperation_82D86288 {
    hkUint8 m_type;          // +0x0
    hkpPhantom **m_phantoms; // +0x4
    hkUint16 m_numPhantoms;  // +0x8
};

extern "C" {
void fn_82DA6530(hkpWorldOperationQueue *queue,
                 AddPhantomBatchOperation_82D86288 *operation); // queueOperation
void fn_82DA6BA8(hkpWorldOperationQueue *queue);                // hkpWorldOperationQueue::executeAllPending
void fn_82DA6A58(hkpWorldOperationQueue *queue);                // executeAllPendingBodyOperations
void fn_82D9A040(hkpPhantom *phantom, const hkAabb &aabb);      // setBoundingVolumeData
void fn_82DADB30(hkpWorld *world, hkpPhantom *phantom);         // hkpWorldCallbackUtil::firePhantomAdded
void fn_82D9A2C8(hkpPhantom *phantom);                          // firePhantomAdded on the phantom's listeners
void fn_83088518(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D86288 *pairs,
                 int numPairs,
                 const hkpCollidableCollidableFilter *filter); // addPairs
}

static HK_FORCE_INLINE bool areCriticalOperationsLockedForPhantoms(const hkpWorld *world)
{
    return world->m_criticalOperationsLockCountForPhantoms + world->m_criticalOperationsLockCount != 0;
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

extern "C" void fn_82D86288(hkpWorld *world, hkpPhantom **phantoms, int numPhantoms)
{
    if (areCriticalOperationsLockedForPhantoms(world)) {
        AddPhantomBatchOperation_82D86288 operation;
        operation.m_type = 0xf;
        operation.m_phantoms = phantoms;
        operation.m_numPhantoms = hkUint16(numPhantoms);
        fn_82DA6530(world->m_pendingOperations, &operation);
        return;
    }

    world->m_criticalOperationsLockCount++;
    {
        LocalArray_82D86288<hkpTypedBroadPhaseHandle *> collidables(numPhantoms);
        LocalArray_82D86288<hkAabb> aabbs(numPhantoms);
        aabbs.setSizeUnchecked(numPhantoms);
        collidables.setSizeUnchecked(numPhantoms);

        for (int i = 0; i < numPhantoms; i++) {
            hkpPhantom *phantom = phantoms[i];
            if (phantom->m_collidable.getMotionState() == HK_NULL) {
                phantom->m_collidable.m_motion = phantom->getMotionState();
            }
            phantom->m_world = world;
            collidables[i] = &phantom->m_collidable.m_broadPhaseHandle;
            phantom->calcAabb(aabbs[i]);
            fn_82D9A040(phantom, aabbs[i]);
            phantom->addReference();
            world->m_phantoms.pushBack(phantom);
            fn_82DADB30(world, phantom);
            fn_82D9A2C8(phantom);
        }

        LocalArray_82D86288<hkpBroadPhaseHandlePair_82D86288> newPairs(world->m_broadPhaseQuerySize);
        static_cast<BroadPhase_82D86288 *>(world->m_broadPhase)->addObjectBatch(collidables, aabbs, newPairs);
        fn_83088518(world->m_broadPhaseDispatcher, newPairs.begin(), newPairs.getSize(),
                    world->m_collisionFilter);
        unlockAndAttemptToExecutePendingOperations(world);
    }
}
