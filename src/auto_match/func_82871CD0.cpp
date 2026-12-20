#include <set>

struct Item_82871CD0 {
    virtual bool f0();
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
    virtual void f40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void f70(int);
};

struct Element_82468470 {
    Item_82871CD0 *item;
};

typedef std::set<Element_82468470> Set_82871CD0;
typedef Set_82871CD0::_Mybase Tree_82871CD0;
typedef Set_82871CD0::const_iterator Iterator_82871CD0;

template <> Iterator_82871CD0 Tree_82871CD0::erase(Iterator_82871CD0);

struct Counter_82871CD0 {
    char pad[0x10];
    int count;
};

struct Owner_82871CD0 {
    char pad[0x24];
    Set_82871CD0 items;
};

extern "C" void fn_8259BDA8(Iterator_82871CD0 *it);
extern "C" void fn_82865170(void);
extern "C" Counter_82871CD0 *fn_82866400(void);

extern "C" int fn_82871CD0(Owner_82871CD0 *owner)
{
    Iterator_82871CD0 it = owner->items.begin();

    while (it != owner->items.end()) {
        Item_82871CD0 *item = it->item;

        item->f40();
        Iterator_82871CD0 current = it;
        if (!item->f0()) {
            fn_8259BDA8(&it);
            owner->items.erase(current);
            fn_82865170();
            fn_82866400()->count--;
            item->f70(1);
        } else {
            fn_8259BDA8(&it);
        }
    }
    return 0x20110000;
}
