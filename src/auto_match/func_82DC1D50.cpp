#include "havok/hkBase.h"

template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *p, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i) {
        p[i] = tcopy;
    }
}

template <typename T> class Arr : public hkArrayBase<T>
{
  public:
    HK_FORCE_INLINE void pushBackUnchecked(const T &e)
    {
        constructWithCopy(this->m_data + this->m_size, 1, e);
        this->m_size++;
    }

    HK_FORCE_INLINE void _pushBack(hkMemoryAllocator &alloc, const T &e)
    {
        if (this->m_size == this->getCapacity()) {
            hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
        }
        pushBackUnchecked(e);
    }

    HK_FORCE_INLINE void pushBack(const T &e)
    {
        _pushBack(hkContainerHeapAllocator::get(this), e);
    }
};

struct Obj_82DC1D50 {
    int p0;
    int a;
    int b;
    int c;
    int pad10[3];
    Arr<int> values;
    Arr<int> indices;

    HK_FORCE_INLINE void Step()
    {
        a += 0x30;
        b++;
        c++;
    }
};

struct Host_82DC1D50 {
    int p0;
    Obj_82DC1D50 *o;
    void Add(int value);
};

void Host_82DC1D50::Add(int value)
{
    o->values.pushBack(0xc);
    o->values.pushBack(value);
    o->Step();
    o->Step();
}
