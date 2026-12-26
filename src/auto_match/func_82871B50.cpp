#include <set>

struct Item_82871B50 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual unsigned int getId();
    virtual void setValue(int *value);
};

struct Element_82871B50 {
    Item_82871B50 *item;
};

typedef std::set<Element_82871B50> Set_82871B50;
typedef Set_82871B50::const_iterator Iterator_82871B50;

struct Owner_82871B50 {
    char pad0[0x4];
    Set_82871B50 list1;
    char pad14[0x10];
    Set_82871B50 list2;
};

extern "C" void fn_8259BDA8(Iterator_82871B50 *it);

extern "C" int fn_82871B50(Owner_82871B50 *o, unsigned int id)
{
    for (Iterator_82871B50 it = o->list1.begin(); it != o->list1.end(); fn_8259BDA8(&it)) {
        Item_82871B50 *item = it->item;
        if (item != 0 && item->getId() == id) {
            int value = 0;
            item->setValue(&value);
        }
    }
    for (Iterator_82871B50 it = o->list2.begin(); it != o->list2.end(); fn_8259BDA8(&it)) {
        Item_82871B50 *item = it->item;
        if (item != 0 && item->getId() == id) {
            int value = 0;
            item->setValue(&value);
        }
    }
    return 0x20110000;
}
