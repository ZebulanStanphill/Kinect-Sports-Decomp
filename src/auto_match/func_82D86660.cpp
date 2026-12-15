// hkpWorld::removePhantomBatch (Physics/Dynamics/World/hkpWorld.cpp): queues the removal while the
// world's critical operations are locked; otherwise fires the removal callbacks, takes the phantoms
// out of the broad phase and out of m_phantoms (indexOf, then removeAt, which moves the last element
// with hkMemUtil::memCpyOneAligned) and releases them.
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

extern "C" unsigned __int64 __mftb(void);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D86660 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D86660(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D86660()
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
#include "havok/hkpTypedBroadPhaseHandle.h"

struct hkpBroadPhaseHandlePair_82D86660 {
    hkpTypedBroadPhaseHandle *m_a;
    hkpTypedBroadPhaseHandle *m_b;
};

// hkpBroadPhase's virtual functions as used here.
class BroadPhase_82D86660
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
                                   hkArray<hkpBroadPhaseHandlePair_82D86660> &delPairsOut); // +0x20
};

// hkWorldOperation::RemovePhantomBatch.
struct RemovePhantomBatchOperation_82D86660 {
    hkUint8 m_type;                // +0x0
    hkpPhantom *const *m_phantoms; // +0x4
    hkUint16 m_numPhantoms;        // +0x8
};

extern "C" {
void fn_82DA6530(hkpWorldOperationQueue *queue, RemovePhantomBatchOperation_82D86660 *operation);
void fn_82DA6A58(hkpWorldOperationQueue *queue);
void fn_82DA6BA8(hkpWorldOperationQueue *queue);
void fn_82DADC08(hkpWorld *world, hkpPhantom *phantom); // hkpWorldCallbackUtil::firePhantomRemoved
void fn_82D9A260(hkpPhantom *phantom);                  // hkpPhantom's phantomRemovedCallback listeners
void fn_830885D0(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82D86660 *pairs,
                 int numPairs); // removePairs
}

// hkArray::indexOf, written as hkSmallArray::indexOf (hkSmallArray.h).
template <typename T> static HK_FORCE_INLINE int indexOf(const hkArray<T> &a, const T &t)
{
    int i = 0;
    const int size = a.getSize();
    if (size > 0) {
        const T *p = &a[0];
        do {
            if (*p == t)
                return i;
            ++p;
            ++i;
        } while (i < size);
    }
    return -1;
}

// hkMemUtil::memCpyOneAligned: copies one element word by word (hkArrayBase::removeAt moves the last element
// into the hole with it).
template <int SIZE> static HK_FORCE_INLINE void memCpyOneAligned(void *dst, const void *src)
{
    hkUint32 *d = static_cast<hkUint32 *>(dst);
    const hkUint32 *s = static_cast<const hkUint32 *>(src);
    int i = 0;
    do {
        d[i] = s[i];
    } while (++i < SIZE / int(sizeof(hkUint32)));
}

void fn_82D86660(hkpWorld *world, hkpPhantom *const *phantoms, int numPhantoms)
{
    if (world->m_criticalOperationsLockCountForPhantoms + world->m_criticalOperationsLockCount != 0) {
        RemovePhantomBatchOperation_82D86660 operation;
        operation.m_type = 0x10;
        operation.m_phantoms = phantoms;
        operation.m_numPhantoms = static_cast<hkUint16>(numPhantoms);
        fn_82DA6530(world->m_pendingOperations, &operation);
        return;
    }

    world->m_criticalOperationsLockCount++;

    LocalArray_82D86660<hkpTypedBroadPhaseHandle *> collToRemove(numPhantoms);
    for (int i = 0; i < numPhantoms; i++) {
        hkpPhantom *phantom = phantoms[i];
        collToRemove.pushBackUnchecked(&phantom->m_collidable.m_broadPhaseHandle);
        fn_82DADC08(world, phantom);
        fn_82D9A260(phantom);
    }

    if (collToRemove.getSize() != 0) {
        LocalArray_82D86660<hkpBroadPhaseHandlePair_82D86660> removedPairs(world->m_broadPhaseQuerySize);
        reinterpret_cast<BroadPhase_82D86660 *>(world->m_broadPhase)
            ->removeObjectBatch(collToRemove, removedPairs);
        fn_830885D0(world->m_broadPhaseDispatcher, removedPairs.begin(), removedPairs.getSize());
    }

    for (int i = 0; i < numPhantoms; i++) {
        hkpPhantom *phantom = phantoms[i];
        phantom->m_world = HK_NULL;
        int index = indexOf(world->m_phantoms, phantom);
        // hkArrayBase::removeAt
        world->m_phantoms.m_size--;
        if (world->m_phantoms.m_size != index) {
            memCpyOneAligned<sizeof(hkpPhantom *)>(world->m_phantoms.m_data + index,
                                                   world->m_phantoms.m_data + world->m_phantoms.m_size);
        }
        if (phantom->m_memSizeAndFlags == 0) {
            phantom->deallocateInternalArrays();
        }
        phantom->removeReference();
    }

    if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
        if (world->m_pendingOperationsCount != 0) {
            world->m_pendingOperationsCount = 0;
            fn_82DA6BA8(world->m_pendingOperations);
        }
        if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount != 0) {
            world->m_pendingBodyOperationsCount = 0;
            fn_82DA6A58(world->m_pendingOperations);
        }
    }
}
