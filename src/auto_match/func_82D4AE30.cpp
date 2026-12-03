#include "havok/hkBase.h"

// The buffer is first reserved exactly, then grown through setSize's doubling reserve.
class Buffer_82D4AE30 : public hkArray<hkUint16>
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

struct Item_82D4AE30 {
    char pad0[0x1c];
    int size; /* 0x1c */
    char padA[0x34 - (0x1c + 4)];
    int offset; /* 0x34 */
    char padB[0x38 - (0x34 + 4)];
};

struct Obj_82D4AE30 {
    char pad0[0x34];
    hkArray<Item_82D4AE30> items; /* 0x34 */
    Buffer_82D4AE30 buffer;       /* 0x40 */
    hkUint8 state;                /* 0x4c */
};

extern "C" void fn_82D4AE30(Obj_82D4AE30 *self, int state)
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
