// hkMemoryResourceContainer::destroyResource(hkResourceHandle *handle)
// (Common/Serialize/Resource/hkMemoryResourceContainer.cpp): finds the handle in m_resourceHandles
// (indexOf takes a const hkRefPtr &, so the pointer is wrapped in a temporary that adds and drops a
// reference), releases that slot's reference and removes it, keeping the order.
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

template <typename T> static HK_FORCE_INLINE void removeAtAndCopy(hkArray<T> &a, int index)
{
    T *data = a.m_data;

    hkArrayUtil::destruct(&data[index], 1);
    a.m_size--;
    int bytes = (a.m_size - index) * (int)sizeof(T);
    T *dst = a.m_data + index;
    const T *src = dst + 1;
    for (int i = 0; i < bytes; i += 4) {
        *(int *)((char *)dst + i) = *(const int *)((const char *)src + i);
    }
}

void hkMemoryResourceContainer::destroyResource(hkResourceHandle *handleIn)
{
    hkMemoryResourceHandle *handle = static_cast<hkMemoryResourceHandle *>(handleIn);
    int index = indexOf(m_resourceHandles, hkRefPtr<hkMemoryResourceHandle>(handle));

    if (index > -1) {
        removeAtAndCopy(m_resourceHandles, index);
    }
}
