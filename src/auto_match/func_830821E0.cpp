// Build the permutation of input indices grouped by key, preserving their order within each group.
#include "havok/hkArray.h"

struct Keys_830821E0 {
    const hkArray<int> *keys;
    int count;
};

extern "C" void fn_830821E0(const Keys_830821E0 &in, const hkArray<int> &counts, hkArray<int> &out)
{
    out.setSize(in.count);
    int m = counts.getSize();
    if (m > 0) {
        int size = m;
        int *buf = static_cast<int *>(hkMemoryRouter::getInstance().temp().bufAlloc(size, sizeof(int)));
        int capacity = size ? size : int(hkArrayBase<int>::DONT_DEALLOCATE_FLAG);
        int sum = 0;
        for (int i = 0; i < m; i++) {
            buf[i] = sum;
            sum = counts[i] + sum;
        }
        const int *keys = in.keys->m_data;
        int *dest = out.begin();
        for (int i = 0; i < in.count; i++) {
            int key = keys[i];
            int idx = buf[key]++;
            dest[idx] = i;
        }
        hkMemoryAllocator &temp = hkMemoryRouter::getInstance().temp();
        if ((capacity & int(hkArrayBase<int>::DONT_DEALLOCATE_FLAG)) == 0)
            temp.bufFree(buf, capacity & hkArrayBase<int>::CAPACITY_MASK, sizeof(int));
    }
}
