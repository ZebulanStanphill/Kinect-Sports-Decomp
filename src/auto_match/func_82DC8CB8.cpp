// hkpEndOfStepCallbackUtil::fireEndOfStepCallbacks: fires the end-of-step callbacks between
// "EndOfStepCbs" timer markers. The collisions removed this step are taken out of the new and the current
// lists; the new ones are merged in (sorted first when the order must be deterministic) or appended, and
// every collision whose island is active fires its callback. The append loop reads the new collisions
// through a local reference and indexes the destination (`dst[i]`): with `*dst++` or plain member reads
// the saved registers of `this` and the array swap.
#include "havok/hkArray.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkpSimulationIsland.h"

extern "C" unsigned __int64 __mftb();

static HK_FORCE_INLINE void timer_82DC8CB8(const char *s)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *p = reinterpret_cast<hkMonitorStream::TimerCommand *>(t->m_end);
        p->m_commandAndMonitor = s;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p + 1);
    }
}

class ConstraintInstance_82DC8CB8;

class ContactMgr_82DC8CB8
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual ConstraintInstance_82DC8CB8 *getConstraintInstance(); // +0x40
};

struct Collision_82DC8CB8 {
    ContactMgr_82DC8CB8 *m_mgr; // +0x0
    void *m_bodyA;              // +0x4
    void *m_bodyB;              // +0x8
};

struct NewCollision_82DC8CB8 {
    Collision_82DC8CB8 m_collision; // +0x0
    int m_order;                    // +0xC
};

struct Less_82DC8CB8 {
    char m_unused;
};

class EndOfStepCallbackUtil_82DC8CB8;
extern "C" {
// Removes the removed collisions from the new ones.
void fn_82DC8578(hkArray<Collision_82DC8CB8> *removed, hkArray<NewCollision_82DC8CB8> *added);
// Removes the removed collisions from the current ones.
void fn_82DC87D8(hkArray<Collision_82DC8CB8> *removed, hkArray<Collision_82DC8CB8> *collisions);
// hkAlgorithm::quickSortRecursive
void fn_82DC8EC8(NewCollision_82DC8CB8 *base, int first, int last, Less_82DC8CB8 less);
// Merges the sorted new collisions into the current ones and empties the new ones.
void fn_82DC8A98(hkArray<NewCollision_82DC8CB8> *added, hkArray<Collision_82DC8CB8> *collisions);
// hkpConstraintInstance::getSimulationIsland
hkpSimulationIsland *fn_82D95B08(ConstraintInstance_82DC8CB8 *constraint);
// Fires the end-of-step callback of one collision.
void fn_82DC8328(ContactMgr_82DC8CB8 *mgr, void *bodyA, void *bodyB);
}

// hkAlgorithm::quickSort
static HK_FORCE_INLINE void quickSort_82DC8CB8(NewCollision_82DC8CB8 *base, int size, Less_82DC8CB8 less)
{
    if (size > 1) {
        fn_82DC8EC8(base, 0, size - 1, less);
    }
}

// hkArray::expandBy: grows to at least twice the capacity when the new elements do not fit.
template <typename T> static HK_FORCE_INLINE T *expandBy_82DC8CB8(hkArray<T> &array, int n)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&array);
    const int oldSize = array.m_size;
    array._reserve(alloc, oldSize + n);
    array.m_size += n;
    return array.m_data + oldSize;
}

class EndOfStepCallbackUtil_82DC8CB8
{
  public:
    void fireEndOfStepCallbacks();

    void *m_vtable;                                  // +0x0
    int m_sequenceNumber;                            // +0x4
    hkBool m_deterministicOrderInCallbacks;          // +0x8
    hkArray<Collision_82DC8CB8> m_collisions;        // +0xC
    hkArray<NewCollision_82DC8CB8> m_newCollisions;  // +0x18
    hkArray<Collision_82DC8CB8> m_removedCollisions; // +0x24
};

void EndOfStepCallbackUtil_82DC8CB8::fireEndOfStepCallbacks()
{
    timer_82DC8CB8("TtEndOfStepCbs");
    fn_82DC8578(&m_removedCollisions, &m_newCollisions);
    fn_82DC87D8(&m_removedCollisions, &m_collisions);
    if (m_deterministicOrderInCallbacks) {
        quickSort_82DC8CB8(m_newCollisions.begin(), m_newCollisions.getSize(), Less_82DC8CB8());
        fn_82DC8A98(&m_newCollisions, &m_collisions);
    } else {
        hkArray<NewCollision_82DC8CB8> &newCollisions = m_newCollisions;
        Collision_82DC8CB8 *dst = expandBy_82DC8CB8(m_collisions, m_newCollisions.getSize());
        for (int i = 0; i < m_newCollisions.getSize(); i++) {
            dst[i] = newCollisions[i].m_collision;
        }
        newCollisions.clear();
    }

    const int numCollisions = m_collisions.getSize();
    for (int i = 0; i < numCollisions; i++) {
        Collision_82DC8CB8 &collision = m_collisions[i];
        ContactMgr_82DC8CB8 *mgr = collision.m_mgr;
        hkpSimulationIsland *island = fn_82D95B08(mgr->getConstraintInstance());
        if (island->m_activeMark) {
            fn_82DC8328(mgr, collision.m_bodyA, collision.m_bodyB);
        }
    }
    m_sequenceNumber = 0;
    timer_82DC8CB8("Et");
}
