// Removes the property with the given key from m_properties (+0x78), keeping the order, and returns its value
// (0 when there is none): hkpWorldObject::removeProperty (Physics/Dynamics/World/hkpWorldObject.cpp). The
// member is not declared in the shared hkpWorldObject.h, so it keeps its fn_ name.
#include "havok/hkpWorldObject.h"

template <typename T> static HK_FORCE_INLINE void removeAtAndCopy(hkArray<T> &a, int index)
{
    int size = a.getSize() - 1;
    T *dst = &a[index];
    const T *src = dst + 1;
    int bytes = (size - index) * (int)sizeof(T);
    a.setSizeUnchecked(size);
    for (int i = 0; i < bytes; i += 8)
        *(hkUint64 *)((char *)dst + i) = *(const hkUint64 *)((const char *)src + i);
}

extern "C" void fn_82D93488(hkUint64 *out, hkpWorldObject *self, hkUint32 key)
{
    int i = 0;
    int hasProperties = i < self->m_properties.getSize();
    if (hasProperties) {
        const hkSimpleProperty *p = &self->m_properties[0];
        do {
            if (p->m_key == key) {
                hkSimpleProperty found = self->m_properties[i];
                removeAtAndCopy(self->m_properties, i);
                *out = found.m_value;
                return;
            }
            i++;
            p++;
        } while (i < self->m_properties.getSize());
    }
    *out = 0;
}
