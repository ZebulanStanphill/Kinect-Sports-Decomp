// hkStringOld::split(int c, hkArray<hkStringOld> &bits) const: appends to bits the pieces of the string
// between the separators c, and the rest after the last one unless it is empty.
#include "havok/hkBase.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

inline void *operator new(size_t, void *p) throw()
{
    return p;
}

// hkStringOld: an hkArray<char> on the heap whose size counts the terminating zero.
class String_82CFD048
{
  public:
    // The empty string: one zeroed character, allocated.
    HK_FORCE_INLINE String_82CFD048()
    {
        int n = 1;
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(this);
        char *data = static_cast<char *>(alloc.bufAlloc(n, sizeof(char)));
        int size = n;
        int capacity = size ? size : hkArrayBase<char>::DONT_DEALLOCATE_FLAG;
        m_string.m_data = data;
        m_string.m_size = size;
        m_string.m_capacityAndFlags = capacity;
        hkArrayUtil::constructWithCopy(data, size, char(0), hkArrayTypeIsPod<true>());
    }

    HK_FORCE_INLINE String_82CFD048(const char *s, int len)
    {
        m_string.reserve(len + 1);
        m_string.setSizeUnchecked(len + 1);
        memcpy(m_string.m_data, s, len);
        m_string.m_data[len] = 0;
    }

    HK_FORCE_INLINE ~String_82CFD048()
    {
    }

    HK_FORCE_INLINE String_82CFD048 &operator=(const String_82CFD048 &other)
    {
        int size = other.m_string.m_size;
        m_string.reserve(size);
        m_string.setSizeUnchecked(size);
        memcpy(m_string.m_data, other.m_string.m_data, size);
        return *this;
    }

    HK_FORCE_INLINE int getLength() const
    {
        return m_string.getSize() - 1;
    }

    HK_FORCE_INLINE const char *cString() const
    {
        return m_string.m_data;
    }

    HK_FORCE_INLINE int indexOf(char c, int startIndex = 0, int endIndex = 0x7fffffff) const
    {
        for (int i = startIndex; i < getLength() && i < endIndex; i++) {
            if (m_string[i] == c)
                return i;
        }
        return -1;
    }

    HK_FORCE_INLINE String_82CFD048 substr(int index, int maxChars = 0x7fffffff) const
    {
        if (maxChars > getLength() - index)
            maxChars = getLength() - index;
        return String_82CFD048(cString() + index, maxChars);
    }

    hkArray<char> m_string;
};

// hkArray::expandOne for an element with a constructor: the new element is built in place.
template <typename T> static HK_FORCE_INLINE T &expandOne(hkArray<T> &a)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&a);
    if (a.m_size == a.getCapacity())
        hkArrayUtil::_reserveMore(alloc, &a, sizeof(T));
    hkArrayUtil::construct(a.m_data + a.m_size, 1, HK_ARRAY_HAS_TRIVIAL_CONSTRUCTOR(T));
    return a.m_data[a.m_size++];
}

extern "C" void fn_82CFD048(const String_82CFD048 *self, int c, hkArray<String_82CFD048> &bits)
{
    // The separator is narrowed once, ahead of both searches.
    char ch = char(c);
    int cur = 0;
    int next = self->indexOf(ch, cur);
    while (next != -1) {
        expandOne(bits) = self->substr(cur, next - cur);
        cur = next + 1;
        next = self->indexOf(ch, cur);
    }
    if (self->m_string[cur] != 0)
        expandOne(bits) = self->substr(cur);
}
