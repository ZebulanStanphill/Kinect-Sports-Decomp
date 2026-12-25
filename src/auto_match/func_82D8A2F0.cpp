#include "havok/hkpEntity.h"

extern "C" void fn_83081A78(hkSmallArray<hkpEntityActivationListener *> *array, int elementSize);

static HK_FORCE_INLINE int findFreeSlot(hkSmallArray<hkpEntityActivationListener *> &listeners)
{
    int i = 0;
    if (i < listeners.getSize()) {
        hkpEntityActivationListener **slot = listeners.m_data;
        for (; i < listeners.getSize(); ++i, ++slot) {
            if (*slot == HK_NULL)
                return i;
        }
    }
    return -1;
}

extern "C" void fn_82D8A2F0(hkpEntity *entity, hkpEntityActivationListener *listener)
{
    if (!entity->m_extendedListeners) {
        entity->m_extendedListeners = new hkpEntity::ExtendedListeners;
    }

    hkpEntity::ExtendedListeners *extended = entity->m_extendedListeners;
    hkSmallArray<hkpEntityActivationListener *> &listeners = extended->m_activationListeners;
    int index = findFreeSlot(listeners);
    if (index >= 0) {
        listeners.m_data[index] = listener;
        return;
    }

    if (extended->m_activationListeners.m_size == (listeners.m_capacityAndFlags & listeners.CAPACITY_MASK)) {
        fn_83081A78(&listeners, sizeof(listener));
    }
    listeners.m_data[listeners.m_size] = listener;
    ++listeners.m_size;
}
