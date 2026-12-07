// hkMemoryResourceContainer::destroyContainer(hkResourceContainer *container)
// (Common/Serialize/Resource/hkMemoryResourceContainer.cpp): finds the child in m_children (indexOf takes
// a const hkRefPtr &, so the pointer is wrapped in a temporary that adds and drops a reference), releases
// that slot's reference and removes it by moving the last element into its place.
#include "havok/hkMemoryResourceContainer.h"

template <typename T> static HK_FORCE_INLINE int indexOf(const hkArray<T> &a, const T &t)
{
    int i = 0;
    int n = a.m_size;

    if (0 < n) {
        const T *p = a.m_data;

        do {
            if (*p == t) {
                return i;
            }
            i++;
            p++;
        } while (i < n);
    }
    return -1;
}

// hkMemUtil::memCpyOneAligned for a 4-byte element: a loop over its words.
static HK_FORCE_INLINE void memCpyOneAligned(void *dst, const void *src)
{
    for (unsigned int k = 0; k < 1; k++) {
        ((unsigned int *)dst)[k] = ((const unsigned int *)src)[k];
    }
}

template <typename T> static HK_FORCE_INLINE void removeAt(hkArray<T> &a, int index)
{
    T *data = a.m_data;

    hkArrayUtil::destruct(&data[index], 1);
    a.m_size--;
    if (a.m_size != index) {
        memCpyOneAligned(a.m_data + index, a.m_data + a.m_size);
    }
}

void hkMemoryResourceContainer::destroyContainer(hkResourceContainer *containerIn)
{
    hkMemoryResourceContainer *container = static_cast<hkMemoryResourceContainer *>(containerIn);
    int index = indexOf(m_children, hkRefPtr<hkMemoryResourceContainer>(container));

    if (index > -1) {
        removeAt(m_children, index);
    }
}
