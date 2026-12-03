#include "havok/hkBase.h"

// The buffer is first reserved exactly, then grown through setSize's doubling reserve.
class Buffer_82D427C8 : public hkArray<hkUint16>
{
  public:
    HK_FORCE_INLINE void reserveExactly(int n)
    {
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(this);
        if (getCapacity() < n)
            hkArrayUtil::_reserve(alloc, this, n, sizeof(hkUint16));
    }

    HK_FORCE_INLINE void clearAndDeallocate()
    {
        _clearAndDeallocate(hkContainerHeapAllocator::get(this));
    }
};

struct Item_82D427C8 {
    char pad0[0x14];
    int size; /* 0x14 */
    char padA[0x4c - (0x14 + 4)];
    int offset; /* 0x4c */
    char padB[0x60 - (0x4c + 4)];
};

struct Obj_82D427C8 {
    char pad0[0xb4];
    hkArray<Item_82D427C8> items; /* 0xb4 */
    char padC0[0xcc - 0xc0];
    Buffer_82D427C8 buffer; /* 0xcc */
    hkUint8 state;          /* 0xd8 */
};

extern "C" void fn_82D427C8(Obj_82D427C8 *self, int state)
{
    self->state = (hkUint8)state;
    if (state != 6) {
        int total = 0;
        for (int i = 0; i < self->items.getSize(); i++) {
            self->items[i].offset = total;
            total += self->items[i].size;
        }
        self->buffer.reserveExactly(total);
        self->buffer.setSize(total);
    } else {
        self->buffer.clearAndDeallocate();
    }
}
