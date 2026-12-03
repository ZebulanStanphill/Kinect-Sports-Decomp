#include "havok/hkBase.h"

// hkStringOld: an hkArray<char> whose size counts the terminating zero.
class String_82CFCD88
{
  public:
    HK_FORCE_INLINE String_82CFCD88(char *buffer, int size, int capacity)
    {
        m_string.m_data = buffer;
        m_string.m_size = size;
        m_string.m_capacityAndFlags = capacity;
    }

    static HK_FORCE_INLINE char toLower(char c)
    {
        if (c >= 'A' && c <= 'Z') {
            return c + ('a' - 'A');
        }
        return c;
    }

    String_82CFCD88 asLowerCase() const;

    hkArrayBase<char> m_string;
};

// hkStringOld::asLowerCase
String_82CFCD88 String_82CFCD88::asLowerCase() const
{
    int size = m_string.m_size;
    char *buffer = (char *)hkContainerHeapAllocator::get(0).blockAlloc(size);
    for (int i = 0; i < m_string.m_size - 1; i++) {
        buffer[i] = toLower(m_string.m_data[i]);
    }
    buffer[m_string.m_size - 1] = 0;
    return String_82CFCD88(buffer, m_string.m_size, m_string.m_size);
}
