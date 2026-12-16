// hkpSimulation::collideEntitiesBroadPhaseDiscrete (Physics/Dynamics/World/Simulation/hkpSimulation.cpp;
// keeps its fn_ name): updates the broad phase with the entities' cached integer AABBs (recalculating
// an invalid one first), then removes the agents of the deleted pairs and adds those of the new pairs,
// unless the heap cannot hold them.
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

extern "C" unsigned __int64 __mftb(void);

template <typename T> static HK_FORCE_INLINE T *allocateStack(int n)
{
    char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
    T *memory = reinterpret_cast<T *>(current);
    current += (n * sizeof(T) + 127) & ~127;
    return memory;
}

template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82DA4850 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82DA4850(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82DA4850()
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
#include "havok/hkpCollisionFilter.h"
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

// hkString::memCpy16: quadwords as four words each.
static HK_FORCE_INLINE void memCpy16(void *dst, const void *src, int size)
{
    int numQuads = size / 16;
    const hkUint32 *src32 = static_cast<const hkUint32 *>(src);
    hkUint32 *dst32 = static_cast<hkUint32 *>(dst);
    do {
        dst32[0] = src32[0];
        dst32[1] = src32[1];
        dst32[2] = src32[2];
        dst32[3] = src32[3];
        dst32 += 4;
        src32 += 4;
    } while (--numQuads);
}

struct hkpBroadPhaseHandlePair_82DA4850 {
    hkpTypedBroadPhaseHandle *m_a;
    hkpTypedBroadPhaseHandle *m_b;
};

class BroadPhase_82DA4850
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
    virtual void updateAabbsUint32(hkpTypedBroadPhaseHandle **objects, const hkAabbUint32 *aabbs,
                                   int numObjects, hkArray<hkpBroadPhaseHandlePair_82DA4850> &addedPairs,
                                   hkArray<hkpBroadPhaseHandlePair_82DA4850> &removedPairs); // +0x2c
};

extern "C" {
// hkpEntityAabbUtil::entityBatchRecalcAabb
void fn_82DBA1E0(const hkpProcessCollisionInput *input, hkpEntity **entities, int numEntities);
// hkpTypedBroadPhaseDispatcher::removeDuplicates, removePairs and addPairs
void fn_83088640(hkArray<hkpBroadPhaseHandlePair_82DA4850> &newPairs,
                 hkArray<hkpBroadPhaseHandlePair_82DA4850> &delPairs);
void fn_830885D0(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82DA4850 *pairs,
                 int numPairs);
void fn_83088518(hkpTypedBroadPhaseDispatcher *dispatcher, hkpBroadPhaseHandlePair_82DA4850 *pairs,
                 int numPairs, const hkpCollidableCollidableFilter *filter);
void fn_82D02610(int state); // hkSetOutOfMemoryState
}

static HK_FORCE_INLINE hkBool isValid(const hkpCollidable::BoundingVolumeData &d)
{
    return d.m_min[0] <= d.m_max[0];
}

extern "C" void fn_82DA4850(hkpEntity **entities, int numEntities, hkpWorld *world)
{
    timerBeginList("LtBroadPhase", "StInitMem");
    {
        LocalArray_82DA4850<hkpBroadPhaseHandlePair_82DA4850> newPairs(world->m_broadPhaseUpdateSize);
        LocalArray_82DA4850<hkpBroadPhaseHandlePair_82DA4850> delPairs(world->m_broadPhaseUpdateSize);
        {
            hkAabbUint32 *aabbs32 = allocateStack<hkAabbUint32>(numEntities);
            hkpTypedBroadPhaseHandle **handles = allocateStack<hkpTypedBroadPhaseHandle *>(numEntities);

            timerMark("StCalcAabbs");
            {
                hkpEntity **e = entities;
                hkAabbUint32 *aabb32 = aabbs32;
                hkpTypedBroadPhaseHandle **handle = handles;
                for (int i = numEntities - 1; i >= 0; handle++, aabb32++, e++, i--) {
                    hkpEntity *entity = *e;
                    hkpCollidable *collidable = &entity->m_collidable;
                    handle[0] = &collidable->m_broadPhaseHandle;
                    if (!isValid(collidable->m_boundingVolumeData)) {
                        fn_82DBA1E0(world->getCollisionInput(), &entity, 1);
                    }
                    memCpy16(aabb32, &collidable->m_boundingVolumeData, sizeof(hkAabbUint32));
                }
            }

            timerMark("St3AxisSweep");
            reinterpret_cast<BroadPhase_82DA4850 *>(world->m_broadPhase)
                ->updateAabbsUint32(handles, aabbs32, numEntities, newPairs, delPairs);
            deallocateStack(handles);
            deallocateStack(aabbs32);
        }

        if (newPairs.getSize() + delPairs.getSize() > 0) {
            timerMark("StRemoveDup");
            fn_83088640(newPairs, delPairs);

            timerMark("StRemoveAgt");
            fn_830885D0(world->m_broadPhaseDispatcher, delPairs.begin(), delPairs.getSize());

            int numNewPairs = newPairs.getSize();
            if (!hkMemoryRouter::getInstance().heap().canAllocTotal(numNewPairs * 640)) {
                fn_82D02610(1);
                timerMark("lt");
                return;
            }
            timerMark("StAddAgt");
            fn_83088518(world->m_broadPhaseDispatcher, newPairs.begin(), newPairs.getSize(),
                        world->m_collisionFilter);
        }
        timerMark("lt");
    }
}
