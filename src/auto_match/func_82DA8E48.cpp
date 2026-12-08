#include "havok/hkBase.h"

inline void *operator new(hk_size_t, void *p) throw()
{
    return p;
}

struct Entry_82DA8E48 {
    HK_FORCE_INLINE Entry_82DA8E48() : key(0), a(0), b(0), c(0), d(0), e(0)
    {
    }

    unsigned int key; /* 0x00 */
    int a;            /* 0x04 */
    int b;            /* 0x08 */
    int c;            /* 0x0c */
    int d;            /* 0x10 */
    int e;            /* 0x14 */
};

static HK_FORCE_INLINE Entry_82DA8E48 &ExpandOne(hkArrayBase<Entry_82DA8E48> &list, hkMemoryAllocator &alloc)
{
    if (list.m_size == list.getCapacity()) {
        hkArrayUtil::_reserveMore(alloc, &list, sizeof(Entry_82DA8E48));
    }
    new (list.m_data + list.m_size) Entry_82DA8E48();
    return list.m_data[list.m_size++];
}

extern "C" Entry_82DA8E48 *fn_82DA8E48(unsigned int key, hkArrayBase<Entry_82DA8E48> &list)
{
    int i = 0;
    if (list.m_size > 0) {
        Entry_82DA8E48 *e = list.m_data;
        do {
            if (key == e->key) {
                return &list.m_data[i];
            }
            i++;
            e++;
        } while (i < list.m_size);
    }
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
    new (&ExpandOne(list, alloc)) Entry_82DA8E48();
    list.m_data[list.m_size - 1].key = key;
    return &list.m_data[list.m_size - 1];
}
