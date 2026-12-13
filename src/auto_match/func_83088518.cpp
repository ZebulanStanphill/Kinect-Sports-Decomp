// Dispatch each enabled pair to the listener for its two broad-phase types.
#include "havok/hkpTypedBroadPhaseDispatcher.h"
#include "havok/hkpTypedBroadPhaseHandle.h"
#include "havok/hkpCollisionFilter.h"

class hkpTypedBroadPhaseHandlePair
{
  public:
    hkpTypedBroadPhaseHandle *a;
    hkpTypedBroadPhaseHandle *b;
};

static HK_FORCE_INLINE const hkpCollidable &owner(const hkpTypedBroadPhaseHandle *handle)
{
    return *reinterpret_cast<const hkpCollidable *>(reinterpret_cast<const char *>(handle) +
                                                    handle->m_ownerOffset);
}

extern "C" void fn_83088518(hkpTypedBroadPhaseDispatcher *self, hkpTypedBroadPhaseHandlePair *pairs,
                            int count, const hkpCollidableCollidableFilter &filter)
{
    while (--count >= 0) {
        const hkpCollidable &a = owner(pairs->a);
        const hkpCollidable &b = owner(pairs->b);
        if (filter.isCollisionEnabled(a, b)) {
            int typeA = pairs->a->m_type;
            int typeB = pairs->b->m_type;
            self->m_broadPhaseListeners[typeA][typeB]->addCollisionPair(*pairs);
        }
        ++pairs;
    }
}
