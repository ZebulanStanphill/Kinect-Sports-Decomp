#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

extern "C" unsigned __int64 __mftb(void);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D90CF0 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D90CF0(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D90CF0()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkAabbUint32.h"
#include "havok/hkpCollidable.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpBroadPhase.h"
#include "havok/hkpTreeWorldManager.h"
#include "havok/hkpTypedBroadPhaseHandle.h"

struct hkpBroadPhaseHandlePair_82D90CF0 {
    hkpTypedBroadPhaseHandle *m_a;
    hkpTypedBroadPhaseHandle *m_b;
};

// hkpBroadPhase's virtual functions as used here.
class BroadPhase_82D90CF0 : public hkpBroadPhase
{
  public:
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void updateAabbsUint32(hkpTypedBroadPhaseHandle **objects, const hkAabbUint32 *aabbs, int numObjects,
                                   hkArray<hkpBroadPhaseHandlePair_82D90CF0> &addedPairs,
                                   hkArray<hkpBroadPhaseHandlePair_82D90CF0> &removedPairs); // +0x2c
};

// hkWorldOperation::UpdateEntityBP.
struct UpdateEntityBPOperation_82D90CF0 {
    hkUint8 m_type;      // +0x0
    hkpEntity *m_entity; // +0x4
};

extern "C" {
void fn_82D80C48(hkpWorld *world, UpdateEntityBPOperation_82D90CF0 *operation); // queueOperation
void fn_82D80C18(hkpWorld *world);                                             // executePendingOperations
void fn_82D80C30(hkpWorld *world);                                             // executePendingBodyOperations
void fn_82DBA1E0(hkpProcessCollisionInput *input, hkpEntity **entities, int numEntities);
void fn_83088640(hkArray<hkpBroadPhaseHandlePair_82D90CF0> &newPairs,
                 hkArray<hkpBroadPhaseHandlePair_82D90CF0> &delPairs); // removeDuplicates
void fn_830885D0(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D90CF0 *pairs,
                 int numPairs); // removePairs
void fn_83088518(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D90CF0 *pairs,
                 int numPairs,
                 const hkpCollidableCollidableFilter *filter); // addPairs
}

static HK_FORCE_INLINE void unlockAndAttemptToExecutePendingOperations(hkpWorld *world)
{
    if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
        if (world->m_pendingOperationsCount != 0) {
            fn_82D80C18(world);
        }
        if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount != 0) {
            fn_82D80C30(world);
        }
    }
}

// The collidable's integer AABB grown by its expansion bytes.
static HK_FORCE_INLINE void getExpandedAabbUint32(const hkAabbUint32 &data,
                                                  hkAabbUint32 &aabbOut)
{
    int shift = data.m_expansionShift;
    hkUint32 min0 = data.m_min[0] - (data.m_expansionMin[0] << shift);
    hkUint32 min1 = data.m_min[1] - (data.m_expansionMin[1] << shift);
    hkUint32 min2 = data.m_min[2] - (data.m_expansionMin[2] << shift);
    aabbOut.m_min[0] = min0;
    aabbOut.m_min[1] = min1;
    aabbOut.m_min[2] = min2;
    hkUint32 max0 = data.m_max[0] + (data.m_expansionMax[0] << shift);
    hkUint32 max1 = data.m_max[1] + (data.m_expansionMax[1] << shift);
    hkUint32 max2 = data.m_max[2] + (data.m_expansionMax[2] << shift);
    aabbOut.m_max[0] = max0;
    aabbOut.m_max[1] = max1;
    aabbOut.m_max[2] = max2;
}

extern "C" void fn_82D90CF0(hkpWorld *world, hkpEntity *entity)
{
    UpdateEntityBPOperation_82D90CF0 operation;
    if (world->m_criticalOperationsLockCount != 0) {
        operation.m_type = 3;
        operation.m_entity = entity;
        fn_82D80C48(world, &operation);
        return;
    }

    hkpCollidable *collidable = &entity->m_collidable;
    const hkpShape *shape = collidable->getShape();
    world->m_criticalOperationsLockCount++;
    if (shape != HK_NULL) {
        LocalArray_82D90CF0<hkpBroadPhaseHandlePair_82D90CF0> newPairs(world->m_broadPhaseQuerySize);
        LocalArray_82D90CF0<hkpBroadPhaseHandlePair_82D90CF0> delPairs(world->m_broadPhaseQuerySize);

        const hkAabbUint32 &data = reinterpret_cast<const hkAabbUint32 &>(collidable->m_boundingVolumeData);
        if (collidable->m_boundingVolumeData.m_min[0] > collidable->m_boundingVolumeData.m_max[0]) {
            fn_82DBA1E0(world->m_collisionInput, &entity, 1);
        }

        hkpTypedBroadPhaseHandle *thisObj = &collidable->m_broadPhaseHandle;
        hkAabbUint32 aabb;
        getExpandedAabbUint32(data, aabb);
        static_cast<BroadPhase_82D90CF0 *>(world->m_broadPhase)->updateAabbsUint32(&thisObj, &aabb, 1, newPairs, delPairs);

        if (newPairs.getSize() + delPairs.getSize() > 0) {
            fn_83088640(newPairs, delPairs);
            fn_830885D0(world->m_broadPhaseDispatcher, delPairs.begin(), delPairs.getSize());
            fn_83088518(world->m_broadPhaseDispatcher, newPairs.begin(), newPairs.getSize(), world->m_collisionFilter);
        }
    }
    unlockAndAttemptToExecutePendingOperations(world);
}
