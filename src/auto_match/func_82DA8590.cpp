#include "havok/hkBase.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

template <typename T, typename Allocator = hkContainerHeapAllocator>
class Array_82DA8590 : public hkArrayBase<T>
{
  public:
    HK_FORCE_INLINE void pushBackUnchecked(const T &e)
    {
        new (this->m_data + this->m_size) T(e);
        this->m_size++;
    }

    HK_FORCE_INLINE void _pushBack(hkMemoryAllocator &alloc, const T &e)
    {
        if (this->m_size == this->getCapacity()) {
            hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
        }
        pushBackUnchecked(e);
    }

    HK_FORCE_INLINE void pushBack(const T &e)
    {
        _pushBack(Allocator::get(this), e);
    }
};

struct Entity_82DA8590 {
    char pad0[0xcc];
    int island; /* 0xcc */
    char padd0[0xe8 - 0xd0];
    unsigned char motionType; /* 0xe8 */
};

struct Collidable_82DA8590 {
    char pad0[0x10];
    signed char ownerOffset; /* 0x10 */

    HK_FORCE_INLINE Entity_82DA8590 *getOwner()
    {
        return (Entity_82DA8590 *)((char *)this + ownerOffset);
    }
};

struct Handle_82DA8590 {
    unsigned int id;         /* 0x0 */
    signed char type;        /* 0x4 */
    signed char ownerOffset; /* 0x5 */

    HK_FORCE_INLINE Collidable_82DA8590 *getOwner()
    {
        return (Collidable_82DA8590 *)((char *)this + ownerOffset);
    }
};

struct HandlePair_82DA8590 {
    Handle_82DA8590 *a; /* 0x0 */
    Handle_82DA8590 *b; /* 0x4 */
};

struct Simulation_82DA8590 {
    char pad0[0x68];
    unsigned char deferring; /* 0x68 */
    char pad69[0x94 - 0x69];
    Array_82DA8590<HandlePair_82DA8590> removed; /* 0x94 */
};

struct Listener_82DA8590 {
    void *vtable;
    Simulation_82DA8590 *simulation; /* 0x4 */
};

struct AgentEntry_82DA8590;

extern "C" AgentEntry_82DA8590 *fn_82D7C120(Collidable_82DA8590 *a, Collidable_82DA8590 *b);
extern "C" void fn_82DB05D8(AgentEntry_82DA8590 *entry);

extern "C" void fn_82DA8590(Listener_82DA8590 *self, HandlePair_82DA8590 *pair)
{
    Collidable_82DA8590 *a = pair->a->getOwner();
    Collidable_82DA8590 *b = pair->b->getOwner();
    Simulation_82DA8590 *simulation = self->simulation;
    Entity_82DA8590 *entityA = a->getOwner();
    Entity_82DA8590 *entityB = b->getOwner();

    if (simulation->deferring && entityA->motionType != 5 && entityB->motionType != 5 &&
        entityA->island != entityB->island) {
        simulation->removed.pushBack(*pair);
    } else {
        AgentEntry_82DA8590 *entry = fn_82D7C120(a, b);
        if (entry != 0) {
            fn_82DB05D8(entry);
        }
    }
}
