// Removes from `removed` every key that `keys` holds; the keys that were not in `removed` stay in
// `keys` (in a new buffer, order kept). The 12-byte twin of fn_82DC8578.
#include "havok/hkArray.h"
#include "havok/hkBase.h"

struct Key_82DC87D8 {
    hkUint32 m_a;
    hkUint32 m_b;
    int m_c;

    HK_FORCE_INLINE hkBool operator==(const Key_82DC87D8 &other) const
    {
        return other.m_a == m_a && other.m_b == m_b && other.m_c == m_c;
    }
};

static HK_FORCE_INLINE int indexOf(const hkArray<Key_82DC87D8> &a, const Key_82DC87D8 &key)
{
    int i = 0;
    const int size = a.getSize();
    if (size > 0) {
        const Key_82DC87D8 *k = &a[0];
        do {
            if (*k == key) {
                return i;
            }
            i++;
            k++;
        } while (i < size);
    }
    return -1;
}

// hkArrayBase::removeAt: the last key moves into the freed slot.
static HK_FORCE_INLINE void removeAt(hkArray<Key_82DC87D8> &a, int index)
{
    a.m_size--;
    if (a.m_size != index) {
        const hkUint32 *src = reinterpret_cast<const hkUint32 *>(a.m_data + a.m_size);
        hkUint32 *dst = reinterpret_cast<hkUint32 *>(a.m_data + index);
        for (int i = 0; i < int(sizeof(Key_82DC87D8)); i += 4) {
            *(hkUint32 *)((char *)dst + i) = *(const hkUint32 *)((const char *)src + i);
        }
    }
}

extern "C" void fn_82DC87D8(hkArray<Key_82DC87D8> &removed, hkArray<Key_82DC87D8> &keys)
{
    int numRemoved = removed.getSize();
    int numKeys = keys.getSize();
    if (numRemoved == 0) {
        return;
    }
    hkArray<Key_82DC87D8> kept;
    int capacity = numKeys;
    Key_82DC87D8 *buffer =
        capacity ? static_cast<Key_82DC87D8 *>(
                       hkContainerHeapAllocator::get(&kept).bufAlloc(capacity, sizeof(Key_82DC87D8)))
                 : HK_NULL;
    int capacityAndFlags = capacity ? capacity : int(hkArray<Key_82DC87D8>::DONT_DEALLOCATE_FLAG);
    kept.m_data = buffer;
    kept.m_size = capacity;
    kept.m_capacityAndFlags = capacityAndFlags;

    int numKept = 0;
    for (int i = 0; i < numKeys; i++) {
        int index = indexOf(removed, keys[i]);
        if (index == -1) {
            kept[numKept++] = keys[i];
        } else {
            removeAt(removed, index);
        }
    }
    kept.setSize(numKeys - numRemoved + removed.getSize());

    Key_82DC87D8 *oldData = keys.m_data;
    int oldSize = keys.m_size;
    int oldCapacityAndFlags = keys.m_capacityAndFlags;
    keys.m_data = kept.m_data;
    keys.m_size = kept.m_size;
    keys.m_capacityAndFlags = kept.m_capacityAndFlags;
    kept.m_data = oldData;
    kept.m_size = oldSize;
    kept.m_capacityAndFlags = oldCapacityAndFlags;
}
