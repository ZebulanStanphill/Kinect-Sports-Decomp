// Removes from `removed` every key that `entries` holds; the entries whose key was not in `removed`
// stay in `entries` (in a new buffer, order kept).
#include "havok/hkArray.h"
#include "havok/hkBase.h"

struct Key_82DC8578 {
    hkUint32 m_a;
    hkUint32 m_b;
    int m_c;

    HK_FORCE_INLINE hkBool operator==(const Key_82DC8578 &other) const
    {
        return other.m_a == m_a && other.m_b == m_b && other.m_c == m_c;
    }
};

struct Entry_82DC8578 {
    Key_82DC8578 m_key;
    hkUint32 m_data;
};

static HK_FORCE_INLINE int indexOf(const hkArray<Key_82DC8578> &a, const Key_82DC8578 &key)
{
    int i = 0;
    const int size = a.getSize();
    if (size > 0) {
        const Key_82DC8578 *k = &a[0];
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
static HK_FORCE_INLINE void removeAt(hkArray<Key_82DC8578> &a, int index)
{
    a.m_size--;
    if (a.m_size != index) {
        const hkUint32 *src = reinterpret_cast<const hkUint32 *>(a.m_data + a.m_size);
        hkUint32 *dst = reinterpret_cast<hkUint32 *>(a.m_data + index);
        for (int i = 0; i < int(sizeof(Key_82DC8578)); i += 4) {
            *(hkUint32 *)((char *)dst + i) = *(const hkUint32 *)((const char *)src + i);
        }
    }
}

extern "C" void fn_82DC8578(hkArray<Key_82DC8578> &removed, hkArray<Entry_82DC8578> &entries)
{
    int numRemoved = removed.getSize();
    int numEntries = entries.getSize();
    if (numRemoved == 0) {
        return;
    }
    hkArray<Entry_82DC8578> kept;
    int capacity = numEntries;
    Entry_82DC8578 *buffer =
        capacity ? static_cast<Entry_82DC8578 *>(
                       hkContainerHeapAllocator::get(&kept).bufAlloc(capacity, sizeof(Entry_82DC8578)))
                 : HK_NULL;
    int capacityAndFlags = capacity ? capacity : int(hkArray<Entry_82DC8578>::DONT_DEALLOCATE_FLAG);
    kept.m_data = buffer;
    kept.m_size = capacity;
    kept.m_capacityAndFlags = capacityAndFlags;

    int numKept = 0;
    for (int i = 0; i < numEntries; i++) {
        int index = indexOf(removed, entries[i].m_key);
        if (index == -1) {
            kept[numKept++] = entries[i];
        } else {
            removeAt(removed, index);
        }
    }
    kept.setSize(numEntries - numRemoved + removed.getSize());

    Entry_82DC8578 *oldData = entries.m_data;
    int oldSize = entries.m_size;
    int oldCapacityAndFlags = entries.m_capacityAndFlags;
    entries.m_data = kept.m_data;
    entries.m_size = kept.m_size;
    entries.m_capacityAndFlags = kept.m_capacityAndFlags;
    kept.m_data = oldData;
    kept.m_size = oldSize;
    kept.m_capacityAndFlags = oldCapacityAndFlags;
}
