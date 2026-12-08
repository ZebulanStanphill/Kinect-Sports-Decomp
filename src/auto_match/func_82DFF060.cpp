// hkpVehicleManager::removeVehicle(hkpVehicleInstance *vehicle) (Havok 2010, Physics/Vehicle/Manager/
// hkpVehicleManager.cpp; slot +0x10 of ??_7hkpVehicleManager@@6B@): unregisters the vehicle (hkArray
// indexOf + removeAt, which moves the last element into the hole) and releases its reference.
// NonMatching (93.5%): the search is exact, but the removal loads m_data through an `addi r11, r8, 0x8`
// base instead of `lwz r10, 0x8(r8)`.
#include "havok/hkpVehicleManager.h"
#include "havok/hkpVehicleInstance.h"

template <typename T> static HK_FORCE_INLINE void removeAt(hkArray<T> *a, int index)
{
    a->m_size--;
    if (a->m_size != index)
        a->m_data[index] = a->m_data[a->m_size];
}

void hkpVehicleManager::removeVehicle(hkpVehicleInstance *vehicle)
{
    int index;
    int i = 0;
    const int size = m_registeredVehicles.getSize();
    if (size > 0) {
        hkpVehicleInstance *const *p = &m_registeredVehicles[0];
        do {
            if (*p == vehicle) {
                index = i;
                goto found;
            }
            ++p;
            ++i;
        } while (i < size);
    }
    index = -1;
found:
    removeAt(&m_registeredVehicles, index);
    vehicle->removeReference();
}
