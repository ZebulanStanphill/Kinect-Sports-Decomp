#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

extern "C" unsigned __int64 __mftb(void);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D9A730 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D9A730(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D9A730()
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
#include "havok/hkpTreeWorldManager.h"
#include "havok/hkpTypedBroadPhaseHandle.h"

struct hkpBroadPhaseHandlePair_82D9A730 {
    hkpTypedBroadPhaseHandle *m_a;
    hkpTypedBroadPhaseHandle *m_b;
};

// hkpBroadPhase's virtual functions as used here.
class BroadPhase_82D9A730 : public hkpBroadPhase
{
  public:
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void updateAabbs(hkpTypedBroadPhaseHandle **objects, const hkAabb *aabbs, int numObjects,
                             hkArray<hkpBroadPhaseHandlePair_82D9A730> &addedPairs,
                             hkArray<hkpBroadPhaseHandlePair_82D9A730> &removedPairs); // +0x28
};

// The world's tree manager's virtual functions as used here.
class TreeWorldManager_82D9A730 : public hkpTreeWorldManager
{
  public:
    virtual void f0c();
    virtual void f10();
    virtual void setUpToDate(bool upToDate); // +0x14
};

// hkWorldOperation::UpdatePhantomBP.
struct UpdatePhantomBPOperation_82D9A730 {
    hkUint8 m_type;        // +0x0
    hkpPhantom *m_phantom; // +0x4
    const hkAabb *m_aabb;  // +0x8
};

extern "C" {
void fn_82D80C48(hkpWorld *world, UpdatePhantomBPOperation_82D9A730 *operation); // queueOperation
void fn_82D80C18(hkpWorld *world);                                               // executePendingOperations
void fn_82D80C30(hkpWorld *world);           // executePendingBodyOperations
void fn_83096038(hkpBroadPhase *broadPhase); // lockImplementation
void fn_83096040(hkpBroadPhase *broadPhase); // unlockImplementation
void fn_83088640(hkArray<hkpBroadPhaseHandlePair_82D9A730> &newPairs,
                 hkArray<hkpBroadPhaseHandlePair_82D9A730> &delPairs); // removeDuplicates
void fn_830885D0(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D9A730 *pairs,
                 int numPairs); // removePairs
void fn_83088518(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D9A730 *pairs,
                 int numPairs,
                 const hkpCollidableCollidableFilter *filter); // addPairs
void fn_82D9A160(hkpPhantom *phantom);
void fn_82D9A040(hkpPhantom *phantom, const hkAabb &aabb);
}

static HK_FORCE_INLINE bool areCriticalOperationsLockedForPhantoms(const hkpWorld *world)
{
    return world->m_criticalOperationsLockCountForPhantoms + world->m_criticalOperationsLockCount != 0;
}

static HK_FORCE_INLINE void lockCriticalOperations(hkpWorld *world)
{
    world->m_criticalOperationsLockCount++;
}

void fn_82D9A730(hkpPhantom *self, const hkAabb &aabb)
{
    if (self->m_world != HK_NULL) {
        if (areCriticalOperationsLockedForPhantoms(self->m_world)) {
            UpdatePhantomBPOperation_82D9A730 operation;
            operation.m_type = 0x11;
            operation.m_phantom = self;
            operation.m_aabb = &aabb;
            fn_82D80C48(self->m_world, &operation);
            return;
        }

        lockCriticalOperations(self->m_world);
        LocalArray_82D9A730<hkpBroadPhaseHandlePair_82D9A730> newPairs(self->m_world->m_broadPhaseUpdateSize);
        LocalArray_82D9A730<hkpBroadPhaseHandlePair_82D9A730> delPairs(self->m_world->m_broadPhaseUpdateSize);
        hkpTypedBroadPhaseHandle *thisObj = &self->m_collidable.m_broadPhaseHandle;

        if (self->m_world->m_broadPhase->m_criticalSection != HK_NULL) {
            fn_83096038(self->m_world->m_broadPhase);
        }
        static_cast<BroadPhase_82D9A730 *>(self->m_world->m_broadPhase)
            ->updateAabbs(&thisObj, &aabb, 1, newPairs, delPairs);

        if (newPairs.getSize() != 0 || delPairs.getSize() != 0) {
            fn_83088640(newPairs, delPairs);
            fn_830885D0(self->m_world->m_broadPhaseDispatcher, delPairs.begin(), delPairs.getSize());
            fn_83088518(self->m_world->m_broadPhaseDispatcher, newPairs.begin(), newPairs.getSize(),
                        self->m_world->m_collisionFilter);
            fn_82D9A160(self);
        }
        if (self->m_world->m_broadPhase->m_criticalSection != HK_NULL) {
            fn_83096040(self->m_world->m_broadPhase);
        }
        fn_82D9A040(self, aabb);
        if (self->m_world->m_kdTreeManager != HK_NULL) {
            static_cast<TreeWorldManager_82D9A730 *>(self->m_world->m_kdTreeManager)->setUpToDate(false);
        }

        hkpWorld *world = self->m_world;
        if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
            if (world->m_pendingOperationsCount != 0) {
                fn_82D80C18(world);
            }
            if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount != 0) {
                fn_82D80C30(world);
            }
        }
    }
}
