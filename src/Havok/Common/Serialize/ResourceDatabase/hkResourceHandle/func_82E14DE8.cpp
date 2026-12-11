// hkMemoryResourceHandle::removeExternalLink(const char *memberName) (vtable +0x28): removes the first
// external link with that member name (hkArray::removeAt: the last element takes its place). Keeps its
// fn_ name.
#include "havok/hkArray.h"
#include "havok/hkBase.h"
#include "havok/hkMemoryResourceContainer.h"
#include "havok/hkString.h"
#include "havok/hkStringPtr.h"

// hkMemUtil::memCpyOneAligned: one element copied a word at a time.
template <int SIZE> static HK_FORCE_INLINE void memCpyOneAligned(void *dst, const void *src)
{
    hkUint32 *d = static_cast<hkUint32 *>(dst);
    const hkUint32 *s = static_cast<const hkUint32 *>(src);
    for (int n = 0; n != SIZE / 4; n++) {
        d[n] = s[n];
    }
}

template <typename T> class Arr : public hkArray<T>
{
  public:
    // hkArray::removeAt: the last element takes the place of the removed one.
    HK_FORCE_INLINE void removeAt(int index)
    {
        hkArrayUtil::destruct(&this->m_data[index], 1);
        this->m_size--;
        if (this->m_size != index) {
            memCpyOneAligned<sizeof(T)>(this->m_data + index, this->m_data + this->m_size);
        }
    }
};

void hkMemoryResourceHandle::removeExternalLink(const char *memberName)
{
    for (int i = 0; i < m_references.getSize(); i++) {
        if (hkString::strCmp(m_references[i].m_memberName.cString(), memberName) == 0) {
            // Naming the array here is what puts its data pointer first in the element address.
            Arr<ExternalLink> &references = static_cast<Arr<ExternalLink> &>(m_references);
            references.removeAt(i);
            return;
        }
    }
}
