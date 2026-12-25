#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

// The map accessed by fn_8225DD28 holds the object pointer and its cached flag.
struct Value_8225E360;

struct Entry_8225E360 {
    Value_8225E360 *object;
    int unk4;
};

struct Pair_8225DEB0 {
    unsigned int first;
    Entry_8225E360 second;

    Pair_8225DEB0(unsigned int k, Entry_8225E360 m) : first(k), second(m)
    {
    }
};

struct Node_8225DEB0 {
    Node_8225DEB0 *left;
    Node_8225DEB0 *parent;
    Node_8225DEB0 *right;
    Pair_8225DEB0 value;
    char color;
    char isnil;
};

struct Iterator_8225DEB0 {
    Node_8225DEB0 *p;
};

// The insertion result reuses the space occupied by the default entry.
union InsertSlot_8225DEB0 {
    Entry_8225E360 empty;
    Iterator_8225DEB0 added;
};

struct Map_8225DEB0;
extern "C" void fn_8225E870(Iterator_8225DEB0 *out, Map_8225DEB0 *self, Iterator_8225DEB0 where,
                            Node_8225DEB0 *n);

struct Map_8225DEB0 {
    int comp;
    Node_8225DEB0 *head;
    unsigned int size;

    __forceinline Node_8225DEB0 *lowerBound(const unsigned int &key)
    {
        Node_8225DEB0 *p = head->parent;
        Node_8225DEB0 *where = head;
        while (!p->isnil) {
            if (p->value.first < key)
                p = p->right;
            else {
                where = p;
                p = p->left;
            }
        }
        return where;
    }

    __forceinline Node_8225DEB0 *makeNode(unsigned int key, const Entry_8225E360 &empty)
    {
        Node_8225DEB0 *n = std::_Allocate(1, (Node_8225DEB0 *)0);
        n->left = head;
        n->parent = head;
        n->right = head;
        n->color = 0;
        n->isnil = 0;
        ::new ((void *)&n->value) Pair_8225DEB0(key, empty);
        return n;
    }

    __forceinline Entry_8225E360 &operator[](const unsigned int &key)
    {
        Iterator_8225DEB0 where = {lowerBound(key)};
        Iterator_8225DEB0 result(where);
        if (where.p == head || key < where.p->value.first) {
            InsertSlot_8225DEB0 slot = {};

            Node_8225DEB0 *node = makeNode(key, slot.empty);
            ::new ((void *)&slot.added) Iterator_8225DEB0;
            fn_8225E870(&slot.added, this, where, node);
            result = slot.added;
        }
        return result.p->value.second;
    }
};

extern "C" Entry_8225E360 *fn_8225DEB0(Map_8225DEB0 *self, const unsigned int *key)
{
    return &(*self)[*key];
}
