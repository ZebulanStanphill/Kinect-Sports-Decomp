#include "stdext/xmemory.h"
inline void *operator new(unsigned int, void *p) throw() { return p; }
extern "C" long _InterlockedDecrement(long *);
struct RefBase {
    virtual void _Destroy() = 0; virtual void _Delete_this() = 0; long uses, weaks;
    void _Decwref() { if (_InterlockedDecrement(&weaks) == 0) _Delete_this(); }
};
struct PtrBase {
    void *ptr; RefBase *rep;
    void _Decwref() { if (rep != 0) rep->_Decwref(); }
};
extern "C" void fn_8228E658(PtrBase *self, const PtrBase *o);
struct WeakPtr : PtrBase {
    WeakPtr() {}
    WeakPtr(const PtrBase &o) { ptr = 0; rep = 0; fn_8228E658(this, &o); }
    WeakPtr(const WeakPtr &o) { ptr = 0; rep = 0; fn_8228E658(this, &o); }
    __forceinline ~WeakPtr() { this->_Decwref(); }
};
struct Pair {
    unsigned first; WeakPtr second;
    Pair() {}
    Pair(const unsigned &k, const PtrBase &v) : first(k), second(v) {}
    Pair(const Pair &o) : first(o.first), second(o.second) {}
    __forceinline ~Pair() {}
};
struct Node { Node *left, *parent, *right; Pair value; char color, isnil; };
struct Iter { Node *p; };
struct Tree { int comp; Node *head; unsigned size; };
extern "C" Iter *fn_82514110(Iter *ret, Tree *t, Node *where, Node *n);

static inline Node *lbound(Tree *t, const unsigned &key) {
    Node *p = t->head->parent;
    Node *where = t->head;
    while (!p->isnil) {
        if (p->value.first < key) p = p->right;
        else { where = p; p = p->left; }
    }
    return where;
}
extern "C" WeakPtr *fn_82513E08(Tree *t, const unsigned *key)
{
    Node *where = lbound(t, *key);
    Node *it = where;
    if (it == t->head || *key < it->value.first) {
        Pair val;
        {
            PtrBase tmp;
            tmp.ptr = 0; tmp.rep = 0;
            val.second.ptr = 0;
            val.first = *key;
            val.second.rep = 0;
            fn_8228E658(&val.second, &tmp);
        }
        Node *n = std::_Allocate(1, (Node *)0);
        n->left = t->head; n->parent = t->head; n->right = t->head;
        n->color = 0; n->isnil = 0;
        ::new ((void *)&n->value) Pair(val);
        {
            Iter r;
            fn_82514110(&r, t, where, n);
            it = r.p;
        }
    }
    return &it->value.second;
}
