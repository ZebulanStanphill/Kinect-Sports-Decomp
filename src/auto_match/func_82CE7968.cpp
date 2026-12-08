#include "havok/hkBase.h"

// hkSingletonInitNode: one entry of the singleton init list (lbl_8323B468).
struct SingletonNode_82CE7968 {
    const char *name;                       /* 0x0 */
    hkReferencedObject *(*createFunc)(void); /* 0x4 */
    SingletonNode_82CE7968 *next;           /* 0x8 */
    hkReferencedObject **value;             /* 0xc */
};

// hkArrayUtil::constructWithCopy (POD version): a loop over n copies.
template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *p, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i) {
        p[i] = tcopy;
    }
}

template <typename T> class PendingArray_82CE7968 : public hkArray<T, hkContainerTempAllocator>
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
        _pushBack(hkContainerTempAllocator::get(this), e);
    }

    HK_FORCE_INLINE void removeAt(int index)
    {
        this->m_size--;
        if (this->m_size != index) {
            this->m_data[index] = this->m_data[this->m_size];
        }
    }
};

extern "C" SingletonNode_82CE7968 *lbl_8323B468;

extern "C" void fn_82CE7968(void)
{
    PendingArray_82CE7968<SingletonNode_82CE7968 *> again;
    SingletonNode_82CE7968 **link = &lbl_8323B468;
    SingletonNode_82CE7968 *node = lbl_8323B468;

    while (node != HK_NULL) {
        if (*node->value == HK_NULL && node->createFunc != HK_NULL) {
            hkReferencedObject *object = node->createFunc();

            if (object != HK_NULL) {
                *node->value = object;
            } else {
                again.pushBack(node);
                node = node->next;
                (*link)->next = HK_NULL;
                *link = node;
                continue;
            }

            link = &node->next;
            node = node->next;
        } else {
            link = &node->next;
            node = node->next;
        }
    }

    while (again.getSize() != 0) {
        for (int i = again.getSize() - 1; i >= 0; --i) {
            SingletonNode_82CE7968 *pending = again[i];
            hkReferencedObject *object = pending->createFunc();

            if (object != HK_NULL) {
                *pending->value = object;
                *link = pending;
                link = &pending->next;
                again.removeAt(i);
            }
        }
    }
}
