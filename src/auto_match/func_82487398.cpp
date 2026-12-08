// Inserts a (key, shared_ptr) element into a std::set member: the folded
// set<Element>::insert(value_type &&) of func_8236DDB8, with the shared_ptr
// copy constructor out of line (fn_82365BD8) and _Linsert as fn_8236DFD8.
#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct RefCount_82487398;

struct SharedPtr_82487398;

extern "C" {
void fn_822315A0(RefCount_82487398 *rep);
void fn_82365BD8(SharedPtr_82487398 *self, const SharedPtr_82487398 *other);
}

struct Obj_82487398 {
    int unk0;
    unsigned int key;
};

template <class T> inline void swap(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

struct SharedPtr_82487398 {
    Obj_82487398 *ptr;
    RefCount_82487398 *rep;

    SharedPtr_82487398() : ptr(0), rep(0)
    {
    }

    SharedPtr_82487398(const SharedPtr_82487398 &o)
    {
        fn_82365BD8(this, &o);
    }

    SharedPtr_82487398(SharedPtr_82487398 &&o) : ptr(0), rep(0)
    {
        if (this != &o) {
            swap(rep, o.rep);
            swap(ptr, o.ptr);
        }
    }

    ~SharedPtr_82487398()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Pair_82487398 {
    unsigned int first;
    SharedPtr_82487398 second;

    __forceinline Pair_82487398(unsigned int k, const SharedPtr_82487398 &s) : first(k), second(s)
    {
    }

    Pair_82487398(Pair_82487398 &&o) : first(o.first), second((SharedPtr_82487398 &&)o.second)
    {
    }
};

struct Node_82487398 {
    Node_82487398 *left;
    Node_82487398 *parent;
    Node_82487398 *right;
    Pair_82487398 value;
    char color;
    char isnil;
};

struct Tree_82487398 {
    int alloc;
    Node_82487398 *head;
    unsigned int size;
};

struct Pairib_82487398 {
    Node_82487398 *it;
    bool ok;

    Pairib_82487398(Node_82487398 *i, bool o) : it(i), ok(o)
    {
    }

    Pairib_82487398(const Pairib_82487398 &o) : it(o.it), ok(o.ok)
    {
    }
};

struct Self_82487398 {
    int pad;
    Tree_82487398 tree;
};

extern "C" {
Pairib_82487398 fn_8236DFD8(Tree_82487398 *tree, Node_82487398 *node);
}

extern "C" void fn_82487398(Self_82487398 *self, SharedPtr_82487398 sp)
{
    Pair_82487398 tmp(sp.ptr->key, sp);
    Tree_82487398 *t = &self->tree;
    Node_82487398 *n = std::_Allocate(1, (Node_82487398 *)0);
    n->left = t->head;
    n->parent = t->head;
    n->right = t->head;
    n->color = 0;
    n->isnil = 0;
    ::new ((void *)&n->value) Pair_82487398((Pair_82487398 &&)tmp);
    fn_8236DFD8(t, n);
}
