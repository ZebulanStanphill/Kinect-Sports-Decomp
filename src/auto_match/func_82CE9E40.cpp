// The assignment operator of a two-word header followed by an hkArray of int arrays: the inner arrays are
// assigned, destroyed and copy-constructed the way hkArrayBase::_copyFromArray does for a non-POD element.
#include "havok/hkArray.h"

struct ArrayList_82CE9E40 {
    int m_first;                      // +0x0
    int m_second;                     // +0x4
    hkArray<hkArray<int> > m_arrays; // +0x8
};

template <typename T>
static HK_FORCE_INLINE void copyArray_82CE9E40(hkArray<T> &dst, const hkArray<T> &src)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&dst);
    if (dst.getCapacity() < src.m_size) {
        if ((dst.m_capacityAndFlags & hkArrayBase<T>::DONT_DEALLOCATE_FLAG) == 0)
            alloc.bufFree(dst.m_data, dst.getCapacity(), sizeof(T));
        int n = src.m_size;
        dst.m_data = (T *)alloc.bufAlloc(n, sizeof(T));
        dst.m_capacityAndFlags = n;
    }
    int size = src.m_size;
    T *d = dst.m_data;
    dst.m_size = size;
    const T *s = src.m_data;
    for (int i = 0; i < size; i++)
        d[i] = s[i];
}

// hkArray's copy constructor.
template <typename T>
static HK_FORCE_INLINE void constructCopy_82CE9E40(hkArray<T> *dst, const hkArray<T> &src)
{
    dst->m_size = 0;
    dst->m_data = HK_NULL;
    dst->m_capacityAndFlags = hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
    int n = src.m_size;
    T *data = n ? (T *)hkContainerHeapAllocator::get(dst).bufAlloc(n, sizeof(T)) : HK_NULL;
    int size = n;
    int flags = size ? size : hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
    dst->m_data = data;
    dst->m_size = size;
    dst->m_capacityAndFlags = flags;
    const T *s = src.m_data;
    for (int i = 0; i < size; i++)
        data[i] = s[i];
}

// hkArrayUtil's element helpers.
template <typename T>
static HK_FORCE_INLINE void destruct_82CE9E40(T *t, int n)
{
    for (int i = 0; i < n; i++)
        t[i].~T();
}

template <typename T>
static HK_FORCE_INLINE void copy_82CE9E40(T *dst, const T *src, int n)
{
    for (int i = 0; i < n; i++)
        copyArray_82CE9E40(dst[i], src[i]);
}

template <typename T>
static HK_FORCE_INLINE void constructWithArray_82CE9E40(T *dst, int n, const T *src)
{
    for (int i = 0; i < n; i++) {
        hkArray<int> *p = &dst[i];
        if (p != HK_NULL)
            constructCopy_82CE9E40(p, src[i]);
    }
}

extern "C" ArrayList_82CE9E40 *fn_82CE9E40(ArrayList_82CE9E40 *self, const ArrayList_82CE9E40 &other)
{
    self->m_first = other.m_first;
    self->m_second = other.m_second;

    hkArray<hkArray<int> > &dst = self->m_arrays;
    const hkArray<hkArray<int> > &src = other.m_arrays;
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&dst);
    const int oldSize = dst.m_size;
    const int newSize = src.m_size;
    const int copySize = (newSize > oldSize) ? oldSize : newSize;
    dst._reserve(alloc, newSize);
    destruct_82CE9E40(dst.m_data + newSize, oldSize - newSize);
    copy_82CE9E40(dst.m_data, src.m_data, copySize);
    constructWithArray_82CE9E40(dst.m_data + copySize, newSize - copySize, src.m_data + copySize);
    dst.m_size = newSize;
    return self;
}
