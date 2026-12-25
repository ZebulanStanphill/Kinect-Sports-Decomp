#include "havok/hkArray.h"

struct Keys_83082030 {
    hkArray<int> *keys;
    int count;

    void remapKeys(const hkArray<int> &remap, int newCount, hkArray<int> &counts);
};

void Keys_83082030::remapKeys(const hkArray<int> &remap, int newCount, hkArray<int> &counts)
{
    for (int i = 0; i < count; i++) {
        int &e = (*keys)[i];
        e = remap[e];
    }

    int size = newCount;
    int *buf =
        size ? static_cast<int *>(hkMemoryRouter::getInstance().temp().bufAlloc(size, sizeof(int))) : HK_NULL;
    int capacity = size ? size : static_cast<int>(hkArrayBase<int>::DONT_DEALLOCATE_FLAG);

    if (newCount > 0) {
        for (int i = 0; i < newCount; i++) {
            buf[i] = 0;
        }
    }

    for (int i = 0; i < counts.getSize(); i++) {
        buf[remap[i]] += counts[i];
    }

    counts.setSize(newCount);
    for (int i = 0; i < newCount; i++) {
        counts[i] = buf[i];
    }

    hkMemoryAllocator &temp = hkMemoryRouter::getInstance().temp();
    if ((capacity & static_cast<int>(hkArrayBase<int>::DONT_DEALLOCATE_FLAG)) == 0) {
        temp.bufFree(buf, capacity & hkArrayBase<int>::CAPACITY_MASK, sizeof(int));
    }
}
