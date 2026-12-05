#include "havok/hkArray.h"

struct InlineByteArray_82D05388 {
    hkArrayBase<unsigned char> array;
    unsigned char buffer[32];
};

extern "C" InlineByteArray_82D05388 *fn_82D05388(InlineByteArray_82D05388 *self,
                                                 const hkArrayBase<unsigned char> *source)
{
    self->array.m_data = self->buffer;
    self->array.m_size = 0;
    self->array.m_capacityAndFlags = 0x80000020;

    hkMemoryAllocator &heap = hkMemoryRouter::getInstance().temp();
    int capacity = self->array.getCapacity();
    if (capacity < source->m_size) {
        if ((self->array.m_capacityAndFlags & hkArrayBase<unsigned char>::DONT_DEALLOCATE_FLAG) == 0) {
            heap.bufFree(self->array.m_data, capacity, 1);
        }
        int size = source->m_size;
        self->array.m_data = static_cast<unsigned char *>(heap.bufAlloc(size, 1));
        self->array.m_capacityAndFlags = size;
    }
    unsigned char *destination = self->array.m_data;
    int size = source->m_size;
    self->array.m_size = size;
    const unsigned char *data = source->m_data;
    for (int i = 0; i < size; ++i) {
        destination[i] = data[i];
    }
    return self;
}
