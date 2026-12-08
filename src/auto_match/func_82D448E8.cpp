// Probably hkpCollisionFilterList::removeCollisionFilter (Physics/Collide/Filter/List): the same code as
// hkpVehicleManager::removeVehicle (func_82DFF060) on m_collisionFilters (+0x30): hkArray indexOf +
// removeAt, then removeReference. The shared header does not declare the member, so it keeps its fn_ name.
// NonMatching (93.5%): the removal loads m_data through an `addi r11, r8, 0x30` base.
#include "havok/hkpCollisionFilterList.h"

template <typename T> static HK_FORCE_INLINE void removeAt(hkArray<T> *a, int index)
{
    a->m_size--;
    if (a->m_size != index)
        a->m_data[index] = a->m_data[a->m_size];
}

extern "C" void fn_82D448E8(hkpCollisionFilterList *self, hkpCollisionFilter *filter)
{
    int index;
    int i = 0;
    const int size = self->m_collisionFilters.getSize();
    if (size > 0) {
        hkpCollisionFilter *const *p = &self->m_collisionFilters[0];
        do {
            if (*p == filter) {
                index = i;
                goto found;
            }
            ++p;
            ++i;
        } while (i < size);
    }
    index = -1;
found:
    removeAt(&self->m_collisionFilters, index);
    filter->removeReference();
}
