// hkMemoryResourceContainer::parentTo(hkResourceContainer *newParent) (vtable +0x38): moves this container
// from its parent's children to newParent's. Fails with a warning when newParent is this container or one
// of its descendants. Keeps its fn_ name.
#include "havok/hkArray.h"
#include "havok/hkBase.h"
#include "havok/hkError.h"
#include "havok/hkMemoryResourceContainer.h"
#include "havok/hkOstream.h"
#include "havok/hkRefPtr.h"
#include "havok/hkStringPtr.h"

inline void *operator new(hk_size_t, void *p) throw()
{
    return p;
}

class hkErrStream;

extern "C" {
// hkErrStream::hkErrStream(void *, int)
hkErrStream *fn_82CEE578(hkErrStream *self, void *buf, int bufSize);
// hkOstream::operator<<(const hkStringPtr &)
hkOstream &fn_82CEE128(hkOstream *self, const hkStringPtr &str);
}

// hkErrStream keeps its fn_ constructor; its destructor is hkOstream's.
class hkErrStream
{
  public:
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

HK_FORCE_INLINE hkOstream &operator<<(hkOstream &os, const hkStringPtr &str)
{
    return fn_82CEE128(&os, str);
}

// hkMemUtil::memMove
static HK_FORCE_INLINE void memMove(void *dst, const void *src, int numBytes)
{
    for (int i = 0; i < numBytes; i += 4) {
        *(hkUint32 *)((char *)dst + i) = *(const hkUint32 *)((const char *)src + i);
    }
}

template <typename T> class Arr : public hkArray<T>
{
  public:
    // Written as hkSmallArray::indexOf is in the header: the original walks a pointer.
    HK_FORCE_INLINE int indexOf(const T &t) const
    {
        int i = 0;
        const int size = this->m_size;
        if (size > 0) {
            const T *p = this->m_data;
            do {
                if (*p == t) {
                    return i;
                }
                ++p;
                ++i;
            } while (i < size);
        }
        return -1;
    }

    HK_FORCE_INLINE void removeAtAndCopy(int index)
    {
        this->m_data[index].~T();
        this->m_size--;
        memMove(this->m_data + index, this->m_data + index + 1, (this->m_size - index) * sizeof(T));
    }
};

typedef Arr<hkRefPtr<hkMemoryResourceContainer>> Children;

hkResult hkMemoryResourceContainer::parentTo(hkResourceContainer *newParent)
{
    for (hkResourceContainer *p = newParent; p != HK_NULL; p = p->getParent()) {
        if (p == this) {
            char buffer[512];
            hkErrStream ostr;
            fn_82CEE578(&ostr, buffer, sizeof(buffer));
            *(hkOstream *)&ostr << "Cannot parent '" << m_name << "' to '"
                                << static_cast<hkMemoryResourceContainer *>(newParent)->m_name
                                << "' as this would create a circular dependency ";
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xabba4554, buffer,
                                           ".\\ResourceDatabase\\hkResourceHandle.cpp", 0x199);
            return HK_FAILURE;
        }
    }
    hkMemoryResourceContainer *parent = static_cast<hkMemoryResourceContainer *>(newParent);
    addReference();
    int index = static_cast<Children &>(m_parent->m_children).indexOf(this);
    static_cast<Children &>(m_parent->m_children).removeAtAndCopy(index);
    parent->m_children.pushBack(this);
    m_parent = parent;
    removeReference();
    return HK_SUCCESS;
}
