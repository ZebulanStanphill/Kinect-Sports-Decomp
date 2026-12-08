#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Elem { char pad[0x24]; unsigned int id; };
struct Entry { char pad[8]; unsigned short id; char pad2[0x50 - 10]; };
struct EntryVec { int pad; Entry *first; Entry *last; };

class Listener {
public:
    virtual void f0(int a, Elem *e);
    virtual void f1(int a, Elem *e);
};


struct ENode { ENode *left, *parent, *right; void *val; char color, isnil; };
typedef ENode LNode;
struct LSet { int comp; LNode *head; unsigned int size; };
struct ESet { int comp; ENode *head; unsigned int size; };
typedef struct EIt LIt0;
struct ESet;
struct EIt { ENode *p; EIt() {} EIt(ENode *n, ESet *) : p(n) {} };
struct LIt { LNode *p; };

struct Ctx {
    LSet listeners;
    int pad0c;
    ESet elems;
    int pad1c;
    char sub[1];
};

struct ONode {
    ONode *left, *parent, *right;
    int k0;
    int k1;
    char pad[0x20 - 0x14];
    Ctx ctx;
};

struct OTree { int comp; ONode *head; unsigned int size; };
struct OIt { ONode *p; };

struct Vec { Elem **first; Elem **last; Elem **end; };

struct Self {
    OTree tree;
    int pad0c;
    Vec vec;
    int pad1c;
    EntryVec *entries;
};

struct Pairib { EIt it; bool ok; };

extern "C" {
int fn_8255C820(void *sub, Entry *e);
void fn_822B4300(LIt *ret, LIt *it);
void fn_82273600(Pairib *ret, ESet *s, ENode *n);
void fn_8259BDA8(EIt *it);
void fn_82272D90(EIt *ret, ESet *s, EIt first, EIt last);
void fn_823E1618(OIt *it);
}

static inline unsigned char less(void *a, void *b) { return a < b; }

static inline EIt Find(ESet *s, Elem *key, EIt *slot)
{
    ENode *p = s->head->parent;
    ENode *wh = s->head;
    while (!p->isnil)
        if (less(p->val, key))
            p = p->right;
        else {
            wh = p;
            p = p->left;
        }
    ENode *h = s->head;
    *slot = EIt(wh, s);
    return (slot->p == h || less(key, slot->p->val)) ? EIt(h, s) : *slot;
}

struct EPair { EIt lo, hi; EPair() {} };
static inline void Eqrange(EPair *out, ESet *s, Elem *key)
{
    ENode *p = s->head->parent;
    ENode *lo = s->head;
    ENode *hi = s->head;
    while (!p->isnil)
        if (less(p->val, key))
            p = p->right;
        else {
            if (hi->isnil && less(key, p->val))
                hi = p;
            lo = p;
            p = p->left;
        }
    for (p = hi->isnil ? s->head->parent : hi->left; !p->isnil; )
        if (less(key, p->val)) {
            hi = p;
            p = p->left;
        } else
            p = p->right;
    out->lo = EIt(lo, s);
    out->hi = EIt(hi, s);
}

static inline ENode *Buynode(ESet *s, Elem *val)
{
    ENode *n = std::_Allocate(1, (ENode *)0);
    n->left = s->head;
    n->parent = s->head;
    n->right = s->head;
    n->color = 0;
    n->isnil = 0;
    ::new ((void *)&n->val) void *(val);
    return n;
}

extern "C" void fn_822B39D0(Self *self)
{
    ONode *on = self->tree.head->left;
    OIt oit;
    oit.p = on;
    if (on != self->tree.head) {
        do {
            Ctx *ctx = &on->ctx;
            for (Elem **pe = self->vec.first; pe != self->vec.last; ++pe) {
                Elem *el = *pe;
                EIt slot;
                LIt old;
                Entry *en;
                {
                    Entry *q = self->entries->first;
                    Entry *enlast = self->entries->last;
                    unsigned int idw = el->id;
                    for (;;) {
                        if (!(q < enlast)) { en = 0; break; }
                        if (q->id == (unsigned short)idw) { en = q; break; }
                        ++q;
                    }
                }
                if (fn_8255C820(on->ctx.sub, en) != 0) {
                    ESet *s = &ctx->elems;
                    EIt end(s->head, s);
                    EIt f = Find(s, el, &slot);
                    if (f.p == end.p) {
                        LIt li;
                        li.p = ctx->listeners.head->left;
                        while (li.p != ctx->listeners.head) {
                            ((Listener *)li.p->val)->f1(on->k1, el);
                            fn_822B4300(&old, &li);
                        }
                        ENode *n = Buynode(s, el);
                        Pairib r;
                        fn_82273600(&r, s, n);
                    }
                } else {
                    ESet *s = &ctx->elems;
                    EIt end(s->head, s);
                    EIt f = Find(s, el, &slot);
                    if (f.p != end.p) {
                        LIt li;
                        li.p = ctx->listeners.head->left;
                        while (li.p != ctx->listeners.head) {
                            ((Listener *)li.p->val)->f0(on->k1, el);
                            fn_822B4300(&old, &li);
                        }
                        EPair rng;
                        Eqrange(&rng, s, el);
                        EIt &cur = slot;
                        cur = EIt(rng.lo.p, s);
                        while (cur.p != rng.hi.p)
                            fn_8259BDA8(&cur);
                        EIt ret;
                        fn_82272D90(&ret, s, rng.lo, rng.hi);
                    }
                }
            }
            fn_823E1618(&oit);
        } while (self->tree.head != (on = oit.p));
    }
}
