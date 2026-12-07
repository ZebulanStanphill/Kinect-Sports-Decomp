#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"
#include "havok/hkMonitorStream.h"

extern "C" unsigned __int64 __mftb(void);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D84E70 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D84E70(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D84E70()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

static HK_FORCE_INLINE void timerBeginList(const char *name, const char *firstSplit)
{
    hkMonitorStream &stream = hkMonitorStream::getInstance();
    if (stream.m_end < stream.m_capacityMinus16) {
        hkMonitorStream::TimerBeginListCommand *command =
            reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(stream.m_end);
        command->m_commandAndMonitor = name;
        command->m_nameOfFirstSplit = firstSplit;
        command->m_time0 = static_cast<hkUint32>(__mftb());
        stream.m_end = reinterpret_cast<char *>(command + 1);
    }
}

static HK_FORCE_INLINE void timer(const char *name)
{
    hkMonitorStream &stream = hkMonitorStream::getInstance();
    if (stream.m_end < stream.m_capacityMinus16) {
        hkMonitorStream::TimerCommand *command =
            reinterpret_cast<hkMonitorStream::TimerCommand *>(stream.m_end);
        command->m_commandAndMonitor = name;
        command->m_time0 = static_cast<hkUint32>(__mftb());
        stream.m_end = reinterpret_cast<char *>(command + 1);
    }
}

struct hkpBroadPhaseHandle_82D84E70 {
    hkUint32 m_id;                // +0x0
    hkInt8 m_type;                // +0x4
    hkInt8 m_ownerOffset;         // +0x5
    hkUint16 m_objectQualityType; // +0x6
};

struct hkpBroadPhaseHandlePair_82D84E70 {
    hkpBroadPhaseHandle_82D84E70 *m_a;
    hkpBroadPhaseHandle_82D84E70 *m_b;
};

struct Collidable_82D84E70 {
    char m_pad0[0x14];
    hkpBroadPhaseHandle_82D84E70 m_broadPhaseHandle; // +0x14
};

class Phantom_82D84E70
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
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void updateShapeCollectionFilter(); // +0x30

    char m_pad4[0xc];
    Collidable_82D84E70 m_collidable; // +0x10
};

class BroadPhase_82D84E70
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
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void reQuerySingleObject(const hkpBroadPhaseHandle_82D84E70 *object,
                                     hkArray<hkpBroadPhaseHandlePair_82D84E70> &pairsOut); // +0x48
};

struct Operation_82D84E70 {
    hkUint8 m_type;                   // +0x0
    Phantom_82D84E70 *m_phantom;      // +0x4
    hkUint8 m_updateShapeCollections; // +0x8
};

class World_82D84E70
{
  public:
    char m_pad0[0x58];
    BroadPhase_82D84E70 *m_broadPhase; // +0x58
    char m_pad5c[0x7c - 0x5c];
    void *m_collisionFilter; // +0x7c
    char m_pad80[0x88 - 0x80];
    void *m_pendingOperations;         // +0x88
    int m_pendingOperationsCount;      // +0x8c
    int m_pendingBodyOperationsCount;  // +0x90
    int m_criticalOperationsLockCount; // +0x94
    char m_pad98[0x9c - 0x98];
    hkBool m_blockExecutingPendingOperations; // +0x9c
    char m_pad9d[0xa4 - 0x9d];
    int m_simulationType; // +0xa4
    char m_pada8[0x338 - 0xa8];
    int m_broadPhaseQuerySize; // +0x338
};

extern "C" void fn_82D808D0(Phantom_82D84E70 *phantom, void *object, void *filter);
extern "C" void fn_82DA6530(void *pending, Operation_82D84E70 *operation);
extern "C" void fn_82DA6A58(void *pending);
extern "C" void fn_82DA6BA8(void *pending);

extern "C" void fn_82D84E70(World_82D84E70 *world, Phantom_82D84E70 *phantom, int updateShapeCollections)
{
    if (world->m_criticalOperationsLockCount != 0) {
        Operation_82D84E70 operation;
        operation.m_type = 0x14;
        operation.m_phantom = phantom;
        operation.m_updateShapeCollections = (hkUint8)updateShapeCollections;
        fn_82DA6530(world->m_pendingOperations, &operation);
        return;
    }

    world->m_criticalOperationsLockCount++;

    timerBeginList("LtUpdateFilterOnPhantom", "Stbroadphase");

    {
        Collidable_82D84E70 *collidable = &phantom->m_collidable;
        LocalArray_82D84E70<hkpBroadPhaseHandlePair_82D84E70> newPairs(world->m_broadPhaseQuerySize);

        world->m_broadPhase->reQuerySingleObject(&collidable->m_broadPhaseHandle, newPairs);

        timer("StUpdateOverlaps");

        for (int i = 0; i < newPairs.getSize(); i++) {
            hkpBroadPhaseHandle_82D84E70 *handle = newPairs[i].m_b;
            if (handle != &collidable->m_broadPhaseHandle) {
                fn_82D808D0(phantom, (char *)handle + handle->m_ownerOffset, world->m_collisionFilter);
            }
        }

        if (updateShapeCollections != 0) {
            timer("StcollectionFilter");
            phantom->updateShapeCollectionFilter();
        }

        if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
            if (world->m_pendingOperationsCount != 0) {
                world->m_pendingOperationsCount = 0;
                fn_82DA6BA8(world->m_pendingOperations);
            }
            if (world->m_simulationType == 1 && world->m_pendingBodyOperationsCount != 0) {
                world->m_pendingBodyOperationsCount = 0;
                fn_82DA6A58(world->m_pendingOperations);
            }
        }

        timer("lt");
    }
}
