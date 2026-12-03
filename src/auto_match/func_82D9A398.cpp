// hkpPhantom::removePhantomListener(hkpPhantomListener *) (Physics/Dynamics/Phantom/hkpPhantom.cpp):
// finds the listener in m_phantomListeners (+0x98) and removes it, keeping the order (hkArray indexOf +
// removeAtAndCopy). The member is not declared in the shared hkpPhantom.h, so it keeps its fn_ name.
#include "havok/hkpPhantom.h"

template <typename T> static HK_FORCE_INLINE int indexOf(const hkArray<T> *array, const T &t)
{
    const hkArray<T> &a = *array;
    int i = 0;
    const int size = a.getSize();
    if (size > 0) {
        const T *p = &a[0];
        do {
            if (*p == t)
                return i;
            ++p;
            ++i;
        } while (i < size);
    }
    return -1;
}

template <typename T> static HK_FORCE_INLINE void removeAtAndCopy(hkArray<T> &a, int index)
{
    int size = a.getSize() - 1;
    T *dst = &a[index];
    const T *src = dst + 1;
    int bytes = (size - index) * (int)sizeof(T);
    a.setSizeUnchecked(size);
    for (int i = 0; i < bytes; i += 4)
        *(int *)((char *)dst + i) = *(const int *)((const char *)src + i);
}

extern "C" void fn_82D9A398(hkpPhantom *self, hkpPhantomListener *listener)
{
    int i = indexOf(&self->m_phantomListeners, listener);
    removeAtAndCopy(self->m_phantomListeners, i);
}
