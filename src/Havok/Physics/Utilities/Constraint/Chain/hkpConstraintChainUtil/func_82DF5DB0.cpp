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

struct Item_82DF5DB0 {
    char pad[0x14];
    unsigned int a;
    unsigned int b;
};

struct IV_82DF5DB0 {
    Item_82DF5DB0 **data;
    int size;
};

extern "C" void fn_82DF5DB0(IV_82DF5DB0 *list, unsigned int key, Arr<int> *outk, Arr<int> *outi)
{
    for (int i = 0; i < list->size; i++) {
        Item_82DF5DB0 *it = list->data[i];
        unsigned int a = it->a;
        if (a == key || it->b == key) {
            outk->pushBack(it->b ^ a ^ key);
            outi->pushBack((int)it);
        }
    }
}
