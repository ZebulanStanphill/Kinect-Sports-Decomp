#include "stdext/xmemory.h"

extern "C" {
void fn_8265CA20(void *p);
void fn_82230300(void *str, int built, unsigned int newsize);
void fn_82359C18(void *p);
}

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct String {
    union {
        char buf[16];
        char *ptr;
    } bx;
    unsigned int size;
    unsigned int res;
};

struct Sub {
    char d[0x10];
};

struct Value {
    String name;        /* 0x00 */
    int x18;            /* 0x18 */
    unsigned int id;    /* 0x1c */
    char pad20[0x18];   /* 0x20 */
    Sub sub;            /* 0x38 */
    __int64 x48;        /* 0x48 */
};

extern "C" Value *fn_82519170(Value *self, const Value *o);

struct IPair {
    unsigned int first;
    Value second;
    IPair() {}
    IPair(const IPair &o) : first(o.first) { fn_82519170(&second, &o.second); }
};

struct INode {
    INode *left;
    INode *parent;
    INode *right;
    IPair value;
    char color;
    char isnil;
};

struct Inner {
    int comp;
    INode *head;
    unsigned int size;
    int pad;
};

struct ONode {
    ONode *left;
    ONode *parent;
    ONode *right;
    unsigned int key;
    Inner mapped;
    char color;
    char isnil;
};

struct Outer {
    int comp;
    ONode *head;
    unsigned int size;
};

struct OIter {
    ONode *p;
};

struct IIter {
    INode *p;
};

extern "C" {
OIter *fn_82F56D40(OIter *ret, Outer *self, const unsigned int *key);
Inner *fn_82518690(Outer *self, const unsigned int *key);
Inner *fn_825189B8(Inner *self, Inner *o);
IIter *fn_825188C8(IIter *ret, Inner *self, INode *first, INode *last);
void *fn_82519218(void *ret, Inner *self, INode *node);
}

extern "C" void fn_82518248(Outer *self, unsigned int key, const Value *v)
{
    /* the original shares one 4-byte slot for the find result and the
       inner lower_bound result, and one 8-byte slot for the call temps */
    union { OIter o; IIter i; } it;
    union { OIter o; IIter i; struct { IIter f; bool s; } pr; } r;
    ONode *node = fn_82F56D40(&it.o, self, &key)->p;
    if (node == self->head) {
        Inner tmp;
        tmp.size = 0;
        {
            void *q = 0;
            unsigned int n = 1;
            if (n <= 0)
                n = 0;
            else if ((unsigned int)-1 / sizeof(INode) < n
                     || (q = fn_8265C9E0(n * sizeof(INode))) == 0)
                stdext::bad_alloc(0)._Raise();
            tmp.head = (INode *)q;
        }
        tmp.head->left = tmp.head;
        tmp.head->parent = tmp.head;
        tmp.head->right = tmp.head;
        tmp.head->color = 1;
        tmp.head->isnil = 1;
        fn_825189B8(fn_82518690(self, &key), &tmp);
        fn_825188C8(&r.i, &tmp, tmp.head->left, tmp.head);
        fn_8265CA20(tmp.head);
        node = fn_82F56D40(&r.o, self, &key)->p;
    }
    {
        Inner *m = &node->mapped;
        INode *head = node->mapped.head;
        INode *wh = m->head;
        IIter *res;
        {
            INode *pn = m->head->parent;
            while (!pn->isnil) {
                if (pn->value.first < v->id) {
                    pn = pn->right;
                } else {
                    wh = pn;
                    pn = pn->left;
                }
            }
        }
        {
            INode *eh = m->head;
            it.i.p = wh;
            if (wh == eh || v->id < wh->value.first) {
                r.i.p = eh;
                res = &r.i;
            } else {
                res = &it.i;
            }
        }
        if (res->p == head) {
            Value t;
            IPair p;
            Value *tp = fn_82519170(&t, v);
            INode *n;
            p.first = v->id;
            fn_82519170(&p.second, tp);
            fn_82359C18(&t.sub);
            fn_82230300(&t.name, 1, 0);
            {
                void *q = 0;
                unsigned int c = 1;
                if (c <= 0)
                    c = 0;
                else if ((unsigned int)-1 / sizeof(INode) < c
                         || (q = fn_8265C9E0(c * sizeof(INode))) == 0)
                    stdext::bad_alloc(0)._Raise();
                n = (INode *)q;
            }
            n->left = m->head;
            n->parent = m->head;
            n->right = m->head;
            n->color = 0;
            n->isnil = 0;
            ::new ((void *)&n->value) IPair(p);
            fn_82519218(&r.i, m, n);
            fn_82359C18(&p.second.sub);
            fn_82230300(&p.second.name, 1, 0);
        }
    }
}
