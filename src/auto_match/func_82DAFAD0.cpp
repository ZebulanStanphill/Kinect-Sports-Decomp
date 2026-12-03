// Adds an item to its owner's hkArray<Item *> (+0x48) and records the owner and the slot index in the item.
#include "havok/hkBase.h"

struct Owner_82DAFAD0;

struct Item_82DAFAD0 {
    char pad[0xa8];
    short index; // +0xa8
    char pad2[0x22];
    Owner_82DAFAD0 *owner; // +0xcc
};

struct Owner_82DAFAD0 {
    char pad[0x48];
    hkArrayBase<Item_82DAFAD0 *> items; // +0x48
};

template <class T> static HK_FORCE_INLINE void pushBack(hkArrayBase<T> *a, const T &value)
{
    hkMemoryRouter *r = hkMemoryRouter::getInstancePtr();
    if (a->m_size == a->getCapacity())
        hkArrayUtil::_reserveMore(r->heap(), a, sizeof(T));
    a->pushBackUnchecked(value);
}

extern "C" void fn_82DAFAD0(Owner_82DAFAD0 *owner, Item_82DAFAD0 *item)
{
    item->owner = owner;
    item->index = (short)owner->items.m_size;
    pushBack(&owner->items, item);
}
