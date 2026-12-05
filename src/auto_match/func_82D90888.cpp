#include "havok/hkBase.h"

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *t, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i)
        t[i] = tcopy;
}

struct Elem_82D90888 {
    char pad[0x22];
    unsigned short index;
    unsigned char pad2[2];
    unsigned char flags;
};

class Elems_82D90888 : public hkArrayBase<Elem_82D90888 *>
{
  public:
    HK_FORCE_INLINE void push(Elem_82D90888 *const &v)
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(alloc, this, sizeof(Elem_82D90888 *));
        constructWithCopy(m_data + m_size, 1, v);
        m_size++;
    }
};

struct Owner_82D90888 {
    char pad[0x40];
    Elems_82D90888 elems;
    char pad4c[0xc0 - 0x4c];
    void *lock;
};

extern "C" void fn_82D90888(Owner_82D90888 *self, Elem_82D90888 *e)
{
    e->flags = e->flags & 0xcf;
    RtlEnterCriticalSection(self->lock);
    if (e->index == 0xffff) {
        e->index = (unsigned short)self->elems.m_size;
        Elem_82D90888 *v = e;
        self->elems.push(v);
    }
    RtlLeaveCriticalSection(self->lock);
}
