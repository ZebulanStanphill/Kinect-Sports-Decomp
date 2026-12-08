#include "havok/hkBase.h"
extern "C" void fn_82CE6310(hkMemoryAllocator *, void *, int, int);

struct ArrayUtil_8307FEA8 {
    template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *data, int count, const T &fill)
    {
        for (int i = 0; i < count; i++) {
            data[i] = fill;
        }
    }
};

class Words_8307FEA8 : public hkArray<unsigned int>
{
  public:
    HK_FORCE_INLINE void reserve(hkMemoryAllocator &allocator, int count)
    {
        int capacity = getCapacity();
        if (capacity < count) {
            int doubled = capacity * 2;
            int newCapacity = count < doubled ? doubled : count;
            fn_82CE6310(&allocator, this, newCapacity, sizeof(unsigned int));
        }
    }

    HK_FORCE_INLINE void setSize(int count, const unsigned int &fill)
    {
        hkMemoryAllocator &allocator = hkContainerHeapAllocator::get(this);
        reserve(allocator, count);
        ArrayUtil_8307FEA8::constructWithCopy(m_data + m_size, count - m_size, fill);
        m_size = count;
    }
};

class BitField_8307FEA8
{
  public:
    Words_8307FEA8 m_words;
    int m_numBits;
};

extern "C" void fn_8307FEA8(BitField_8307FEA8 *self, int numBits, int value)
{
    int count = self->m_numBits;
    if (count > 0 && count < numBits) {
        int index = (count - 1) >> 5;
        unsigned int *data = self->m_words.m_data;
        unsigned int *wordAddress = data + index;
        int used = count - (index << 5);
        if (used < 32) {
            int mask = -1 << used;
            unsigned int old = *wordAddress;
            unsigned int word = old & ~mask;
            if (value != 0) {
                word = old | mask;
            }
            *wordAddress = word;
        }
    }
    self->m_words.setSize((numBits + 31) >> 5, value ? ~0u : 0);
    self->m_numBits = numBits;
}
