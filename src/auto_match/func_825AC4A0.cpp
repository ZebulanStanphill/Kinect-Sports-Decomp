#include "stdext/xmemory.h"

struct X;
extern "C" {
X *fn_828B5580(X *self, const X *src);
void fn_828B55B0(X *self);
}
struct X {
    void *p;
    void *rep;
    X(const X &o) { fn_828B5580(this, &o); }
    ~X() { fn_828B55B0(this); }
};

struct Obj;

struct Entry {
    X x;
    Obj *obj;
    Entry(const X &a, Obj *o) : x(a), obj(o) {}
};

struct SNode {
    SNode *left;
    SNode *parent;
    SNode *right;
    Entry val;
    char color;
    char isnil;
};

struct SIter {
    SNode *ptr;
};

struct Set {
    int comp;
    SNode *head;
    unsigned int size;
    int alval;
};

struct MPair {
    unsigned int first;
    Set second;
};

struct MNode {
    MNode *left;
    MNode *parent;
    MNode *right;
    MPair val;
    char color;
    char isnil;
};

struct MIter {
    MNode *ptr;
};

struct MPairIb {
    MIter first;
    bool second;
    MPairIb() {}
};

struct SPairIb {
    SIter first;
    bool second;
    SPairIb() {}
};

struct SIterR {
    SNode *ptr;
    SIterR() {}
};

struct Map {
    int comp;
    MNode *head;
    unsigned int size;
};

struct Info {
    char pad[0x28];
    unsigned int id;
};

struct Obj {
    char pad[0x10];
    Info *info;
    X x;
    unsigned int GetId() { return info->id; }
};

extern "C" {
Map *fn_825AA5F8(void);
Set *fn_825ACD10(Map *m, const unsigned int &key);
MPairIb fn_825ADF18(Map *m, MNode *node);
SIterR fn_825AD738(Set *s, SIter first, SIter last);
SPairIb fn_825AE1A0(Set *s, SNode *node);
Set *fn_825AD818(Set *self, Set *other);
void fn_8265CA20(void *p);
}

inline void *operator new(unsigned int, void *p) { return p; }

static inline void SetInsert(Set *s2, const Entry &v)
{
    SNode *n2 = std::_Allocate(1, (SNode *)0);
    n2->left = s2->head;
    n2->parent = s2->head;
    n2->right = s2->head;
    n2->color = 0;
    n2->isnil = 0;
    ::new ((void *)&n2->val) Entry(v);
    fn_825AE1A0(s2, n2);
}

extern "C" void fn_825AC4A0(Obj *self)
{
    Set s;
    MPair v;
    unsigned int key = self->info->id;
    MIter end = { fn_825AA5F8()->head };
    Map *m = fn_825AA5F8();
    MNode *p = m->head->parent;
    MNode *w = m->head;
    while (!p->isnil) {
        if (p->val.first < key) {
            p = p->right;
        } else {
            w = p;
            p = p->left;
        }
    }
    MIter where;
    where.ptr = w;
    MIter e2;
    MIter *f;
    if (where.ptr == m->head || key < where.ptr->val.first) {
        e2.ptr = m->head;
        f = &e2;
    } else {
        f = &where;
    }
    if (f->ptr == end.ptr) {
        unsigned int k = self->info->id;
        s.size = 0;
        s.head = std::_Allocate(1, (SNode *)0);
        s.head->left = s.head;
        s.head->parent = s.head;
        s.head->right = s.head;
        s.head->color = 1;
        s.head->isnil = 1;
        v.first = k;
        fn_825AD818(&v.second, &s);
        Map *m2 = fn_825AA5F8();
        MNode *n = std::_Allocate(1, (MNode *)0);
        n->left = m2->head;
        n->parent = m2->head;
        n->right = m2->head;
        n->color = 0;
        n->isnil = 0;
        MPair *pv = &n->val;
        if (pv != 0) {
            pv->first = v.first;
            fn_825AD818(&pv->second, &v.second);
        }
        fn_825ADF18(m2, n);
        {
            SIter b, e;
            b.ptr = v.second.head->left;
            e.ptr = v.second.head;
            fn_825AD738(&v.second, b, e);
            fn_8265CA20(v.second.head);
        }
        {
            SIter b, e;
            b.ptr = s.head->left;
            e.ptr = s.head;
            fn_825AD738(&s, b, e);
            fn_8265CA20(s.head);
        }
    }
    SetInsert(fn_825ACD10(fn_825AA5F8(), self->GetId()), Entry(X(self->x), self));
}
