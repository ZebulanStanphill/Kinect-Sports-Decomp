namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_8289F4C8.h"

struct Element_8289F560 {
    unsigned int key;
};

inline bool operator<(const Element_8289F560 &a, const Element_8289F560 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_8289F4C8> OwnerSet_8289FB58;
typedef OwnerSet_8289FB58::_Mybase OwnerTree_8289FB58;
typedef std::set<Element_8289F560> ItemSet_8289FB58;
typedef ItemSet_8289FB58::_Mybase ItemTree_8289FB58;

template <> OwnerTree_8289FB58::iterator OwnerTree_8289FB58::erase(const_iterator, const_iterator);
template <> ItemTree_8289FB58::iterator ItemTree_8289FB58::erase(const_iterator, const_iterator);

struct NodePair_8289FB58 {
    OwnerTree_8289FB58::_Nodeptr first;
    OwnerTree_8289FB58::_Nodeptr second;
};

extern "C" {
void fn_8265CA20(void *ptr);
void fn_82883FC8(int device);
void fn_828A1C98(NodePair_8289FB58 *out, void *tree, unsigned int *key);
void fn_828A4E50(void *owner, int handle);
extern unsigned int lbl_82023C48;

struct Str_8289FB58 {
    union {
        char *ptr;
        char buf[16];
    } u;

    unsigned int size;
    unsigned int cap;
};

struct Owner_8289FB58 {
    char pad0[0x21c];
    OwnerSet_8289FB58 items;
};

struct Obj_8289FB58 {
    unsigned int *vtbl;
    unsigned int pad4;
    int handle;
    unsigned int key;
    char pad10[0x18];
    int device;
    Str_8289FB58 name;
    char pad44[0xc];
    Owner_8289FB58 *owner;
    ItemSet_8289FB58 entries;
};

void fn_8289FB58(Obj_8289FB58 *self)
{
    NodePair_8289FB58 range;

    self->vtbl = &lbl_82023C48;
    if (self->handle != -1) {
        fn_828A4E50(self->owner, self->handle);
    }
    if (self->device >= 0) {
        fn_82883FC8(self->device);
        self->device = (int)0x80000000;
    }
    OwnerSet_8289FB58 *ownerSet = &self->owner->items;
    {
        unsigned int key = self->key;
        fn_828A1C98(&range, ownerSet, &key);
    }
    ownerSet->erase(OwnerTree_8289FB58::const_iterator(range.first, ownerSet),
                    OwnerTree_8289FB58::const_iterator(range.second, ownerSet));
    {
        ItemSet_8289FB58 *t = &self->entries;
        t->erase(t->begin(), t->end());
    }
    fn_8265CA20((void *)*(unsigned int *)((char *)&self->entries + 4));
    {
        Str_8289FB58 *s = &self->name;
        if (s->cap >= 0x10) {
            fn_8265CA20(s->u.ptr);
        }
        s->size = 0;
        s->cap = 0xf;
        s->u.buf[0] = 0;
    }
}
}
