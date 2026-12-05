#include "havok/hkBase.h"

class Item_82D83B68 : public hkReferencedObject
{
  public:
    virtual void slot0C();
    virtual int computeKey();

    void *owner;
    int f0c;
    int f10;
    int f14;
    int key;
};

template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *t, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i)
        t[i] = tcopy;
}

class Items_82D83B68 : public hkArrayBase<Item_82D83B68 *>
{
  public:
    HK_FORCE_INLINE void push(Item_82D83B68 *const &v)
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(alloc, this, sizeof(Item_82D83B68 *));
        constructWithCopy(m_data + m_size, 1, v);
        m_size++;
    }
};

struct Main_82D83B68 {
    unsigned char pad00[0x88];
    int f88;
    int f8c;
    int f90;
    unsigned int f94;
    unsigned int f98;
    unsigned char f9c;
    unsigned char pad9d[3];
    int fa0;
    int fa4;
    unsigned char padA8[0x114 - 0xa8];
    Items_82D83B68 arr;
};

struct Msg_82D83B68 {
    unsigned char type;
    Item_82D83B68 *item;
};

extern "C" void fn_82D91178(Main_82D83B68 *p, Item_82D83B68 *item);
extern "C" void fn_82D9A2C8(Item_82D83B68 *item);
extern "C" void fn_82DA6530(int ctx, Msg_82D83B68 *msg);
extern "C" void fn_82DA6A58(int ctx);
extern "C" void fn_82DA6BA8(int ctx);
extern "C" void fn_82DADB30(Main_82D83B68 *p, Item_82D83B68 *item);

extern "C" Item_82D83B68 *fn_82D83B68(Main_82D83B68 *p, Item_82D83B68 *item)
{
    Msg_82D83B68 msg;

    if (p->f98 + p->f94 != 0) {
        msg.type = 0xd;
        msg.item = item;
        fn_82DA6530(p->f88, &msg);
        return 0;
    }
    p->f94++;
    if (item->key == 0) {
        item->key = item->computeKey();
    }
    item->owner = p;
    item->addReference();
    Item_82D83B68 *v = item;
    p->arr.push(v);
    fn_82D91178(p, item);
    fn_82DADB30(p, item);
    fn_82D9A2C8(item);
    if (--p->f94 == 0 && p->f9c == 0) {
        if (p->f8c != 0) {
            p->f8c = 0;
            fn_82DA6BA8(p->f88);
        }
        if (p->fa4 == 1 && p->f90 != 0) {
            p->f90 = 0;
            fn_82DA6A58(p->f88);
        }
    }
    return item;
}
