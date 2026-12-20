#include "havok/hkpEntity.h"

extern "C" void fn_83081A78(hkSmallArray<hkpEntityListener *> *array, int elementSize);

static HK_FORCE_INLINE int findFreeSlot(hkSmallArray<hkpEntityListener *> &listeners, int count)
{
    int index = 0;
    if (index < count) {
        hkpEntityListener **slot = listeners.m_data;
        do {
            if (*slot == HK_NULL)
                return index;
            ++index;
            ++slot;
        } while (index < listeners.m_size);
    }
    return -1;
}

extern "C" void fn_82D8A110(hkpEntity *entity, hkpEntityListener *listener)
{
    if (!entity->m_extendedListeners) {
        entity->m_extendedListeners = new hkpEntity::ExtendedListeners;
    }

    hkpEntity::ExtendedListeners *extended = entity->m_extendedListeners;
    hkSmallArray<hkpEntityListener *> &listeners = extended->m_entityListeners;
    int index = findFreeSlot(listeners, extended->m_entityListeners.getSize());
    if (index >= 0) {
        listeners.m_data[index] = listener;
        return;
    }

    if (extended->m_entityListeners.m_size == (listeners.m_capacityAndFlags & listeners.CAPACITY_MASK)) {
        fn_83081A78(&listeners, sizeof(listener));
    }
    listeners.m_data[listeners.m_size] = listener;
    ++listeners.m_size;
}
