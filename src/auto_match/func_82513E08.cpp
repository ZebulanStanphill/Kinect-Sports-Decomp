// std::map<unsigned int, std::tr1::weak_ptr<Session_c> >::operator[] (the session map of
// func_82513728.cpp), written out with the tree, node and weak_ptr members it inlines.
#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

extern "C" long _InterlockedDecrement(long *);

struct RefBase_82513E08 {
    virtual void _Destroy() = 0;
    virtual void _Delete_this() = 0;
    long uses, weaks;

    void _Decwref()
    {
        if (_InterlockedDecrement(&weaks) == 0)
            _Delete_this();
    }
};

struct PtrBase_82513E08 {
    void *ptr;
    RefBase_82513E08 *rep;

    void _Decwref()
    {
        if (rep != 0)
            rep->_Decwref();
    }
};

extern "C" void fn_8228E658(PtrBase_82513E08 *self, const PtrBase_82513E08 *o);

struct WeakPtr_82513E08 : PtrBase_82513E08 {
    WeakPtr_82513E08()
    {
    }

    WeakPtr_82513E08(const PtrBase_82513E08 &o)
    {
        ptr = 0;
        rep = 0;
        fn_8228E658(this, &o);
    }

    WeakPtr_82513E08(const WeakPtr_82513E08 &o)
    {
        ptr = 0;
        rep = 0;
        fn_8228E658(this, &o);
    }

    __forceinline ~WeakPtr_82513E08()
    {
        this->_Decwref();
    }
};

struct Pair_82513E08 {
    unsigned first;
    WeakPtr_82513E08 second;

    Pair_82513E08()
    {
    }

    Pair_82513E08(const unsigned &k, const PtrBase_82513E08 &v) : first(k), second(v)
    {
    }

    Pair_82513E08(const Pair_82513E08 &o) : first(o.first), second(o.second)
    {
    }

    __forceinline ~Pair_82513E08()
    {
    }
};

struct Node_82513E08 {
    Node_82513E08 *left, *parent, *right;
    Pair_82513E08 value;
    char color, isnil;
};

struct Iter_82513E08 {
    Node_82513E08 *p;
};

struct Tree_82513E08 {
    int comp;
    Node_82513E08 *head;
    unsigned size;
};

extern "C" Iter_82513E08 *fn_82514110(Iter_82513E08 *ret, Tree_82513E08 *t, Node_82513E08 *where,
                                      Node_82513E08 *n);

static inline Node_82513E08 *lower_bound_82513E08(Tree_82513E08 *t, const unsigned &key)
{
    Node_82513E08 *p = t->head->parent;
    Node_82513E08 *where = t->head;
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

extern "C" WeakPtr_82513E08 *fn_82513E08(Tree_82513E08 *t, const unsigned *key)
{
    Node_82513E08 *where = lower_bound_82513E08(t, *key);
    Node_82513E08 *it = where;
    if (it == t->head || *key < it->value.first) {
        Pair_82513E08 val;
        {
            PtrBase_82513E08 tmp;
            tmp.ptr = 0;
            tmp.rep = 0;
            val.second.ptr = 0;
            val.first = *key;
            val.second.rep = 0;
            fn_8228E658(&val.second, &tmp);
        }
        Node_82513E08 *n = std::_Allocate(1, (Node_82513E08 *)0);
        n->left = t->head;
        n->parent = t->head;
        n->right = t->head;
        n->color = 0;
        n->isnil = 0;
        ::new ((void *)&n->value) Pair_82513E08(val);
        {
            Iter_82513E08 r;
            fn_82514110(&r, t, where, n);
            it = r.p;
        }
    }
    return &it->value.second;
}
