// Adds the name of every object on every layer's display list to a string set.
#include "game/String_8268C510.h"

extern "C" void __emit(unsigned int);
#define __lwsync() __emit(0x7C2004AC)

struct Named_82688E90 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual const char *GetName();
};

struct Node_82688E90 {
    int x0;
    Named_82688E90 *obj;
    int x8;
    Node_82688E90 *next;
};

struct Layer_82688E90 {
    char pad[0x98];
    Node_82688E90 *first;
};

struct Item_82688E90 {
    char pad[0x20];
    Layer_82688E90 *layer;
};

struct Items_82688E90 {
    Item_82688E90 **data;
    unsigned int count;
};

struct Owner_82688E90 {
    char pad[0xc];
    Items_82688E90 *items;
};

struct Entry_82688E90 {
    const String_8268C510 *key;
    const String_8268C510 *value;
    Entry_82688E90(const String_8268C510 &k, const String_8268C510 &v) : key(&k), value(&v) {}
};

struct StringSet_82688E90;
extern "C" void fn_826D6D98(Layer_82688E90 *layer);
extern "C" void fn_82688D90(StringSet_82688E90 *set, void *heapAddr, const Entry_82688E90 *entry);

struct StringSet_82688E90 {
    int table;
    void Set(const String_8268C510 &key, const String_8268C510 &value)
    {
        Entry_82688E90 e(key, value);
        fn_82688D90(this, this, &e);
    }
    void Add(const String_8268C510 &key)
    {
        Entry_82688E90 e(key, key);
        fn_82688D90(this, this, &e);
    }
};

static __forceinline Node_82688E90 *LoadAcquire(Node_82688E90 *const *p)
{
    Node_82688E90 *n = *p;
    __lwsync();
    return n;
}

extern "C" void fn_82688E90(Owner_82688E90 *self, StringSet_82688E90 *set)
{
    if (self->items != 0) {
        unsigned int i;
        for (i = 0; i < self->items->count; i++) {
            Item_82688E90 *item = self->items->data[i];
            Node_82688E90 *node;
            fn_826D6D98(item->layer);
            for (node = LoadAcquire(&item->layer->first); node != 0; node = LoadAcquire(&node->next)) {
                set->Add(String_8268C510(node->obj->GetName()));
            }
        }
    }
}
