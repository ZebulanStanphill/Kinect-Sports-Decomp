// Inserts a (key, shared_ptr) element into a std::set member: the folded
// set<Element>::insert(value_type &&) of func_8236DDB8, with the shared_ptr
// copy constructor out of line (fn_82365BD8) and _Linsert as fn_8236DFD8.
#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct RefCount_822AEED0;

struct SharedPtr_822AEED0;

extern "C" {
void fn_822315A0(RefCount_822AEED0 *rep);
void fn_82365BD8(SharedPtr_822AEED0 *self, const SharedPtr_822AEED0 *other);
}

struct Obj_822AEED0 {
    int unk0;
    int unk4;
    unsigned int key;
};

template <class T> inline void swap(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

struct SharedPtr_822AEED0 {
    Obj_822AEED0 *ptr;
    RefCount_822AEED0 *rep;

    SharedPtr_822AEED0() : ptr(0), rep(0)
    {
    }

    SharedPtr_822AEED0(const SharedPtr_822AEED0 &o)
    {
        fn_82365BD8(this, &o);
    }

    SharedPtr_822AEED0(SharedPtr_822AEED0 &&o) : ptr(0), rep(0)
    {
        if (this != &o) {
            swap(rep, o.rep);
            swap(ptr, o.ptr);
        }
    }

    ~SharedPtr_822AEED0()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Pair_822AEED0 {
    unsigned int first;
    SharedPtr_822AEED0 second;

    __forceinline Pair_822AEED0(unsigned int k, const SharedPtr_822AEED0 &s) : first(k), second(s)
    {
    }

    Pair_822AEED0(Pair_822AEED0 &&o) : first(o.first), second((SharedPtr_822AEED0 &&)o.second)
    {
    }
};

struct Node_822AEED0 {
    Node_822AEED0 *left;
    Node_822AEED0 *parent;
    Node_822AEED0 *right;
    Pair_822AEED0 value;
    char color;
    char isnil;
};

struct Tree_822AEED0 {
    int alloc;
    Node_822AEED0 *head;
    unsigned int size;
};

struct Pairib_822AEED0 {
    Node_822AEED0 *it;
    bool ok;

    Pairib_822AEED0(Node_822AEED0 *i, bool o) : it(i), ok(o)
    {
    }

    Pairib_822AEED0(const Pairib_822AEED0 &o) : it(o.it), ok(o.ok)
    {
    }
};

struct Self_822AEED0 {
    int pad;
    Tree_822AEED0 tree;
};

extern "C" {
Pairib_822AEED0 fn_8236DFD8(Tree_822AEED0 *tree, Node_822AEED0 *node);
}

extern "C" void fn_822AEED0(Self_822AEED0 *self, SharedPtr_822AEED0 sp)
{
    Pair_822AEED0 tmp(sp.ptr->key, sp);
    Tree_822AEED0 *t = &self->tree;
    Node_822AEED0 *n = std::_Allocate(1, (Node_822AEED0 *)0);
    n->left = t->head;
    n->parent = t->head;
    n->right = t->head;
    n->color = 0;
    n->isnil = 0;
    ::new ((void *)&n->value) Pair_822AEED0((Pair_822AEED0 &&)tmp);
    fn_8236DFD8(t, n);
}
