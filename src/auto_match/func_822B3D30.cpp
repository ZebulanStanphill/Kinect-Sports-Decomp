#include "stdext/xmemory.h"
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
inline void *operator new(unsigned int, void *p) throw() { return p; }
struct Item;
struct SNode { SNode *left, *parent, *right; Item *value; char color, isnil; };
struct Set { int pad; SNode *head; unsigned int size; int pad2; };
struct Entry { Set a; Set b; __vector4 v; };
struct MNode { MNode *left, *parent, *right; int pad; const char *key; int pad2[3]; Entry value; char color, isnil; };
struct Map { int pad; MNode *head; unsigned int size; };
struct It { MNode *p;  };
struct SIt { SNode *p; };
struct Ret { void *a; char ok;  };
struct ItRet { void *a; int r1;};
extern "C" {
void fn_822B3F70(Entry *);
void fn_82273600(void *, Set *, SNode *);
Entry *fn_822B41D0(Map *, const char **);
void fn_822B4378(void *, Set *, SIt, SIt);
void fn_822B4448(Set *, Set *);
void fn_82272D90(void *, Set *, SIt, SIt);
void fn_822B4040(Entry *);
}
extern "C" void fn_822B3D30(Map *self, Item *item, __vector4 v)
{
    const char *key = "ball";
    MNode *node = self->head->parent;
    MNode *best = self->head;
    while (!node->isnil) {
        if (node->key < key)
            node = node->right;
        else {
            best = node;
            node = node->left;
        }
    }
    It where;
    where.p = best;
    It endit;
    It *res;
    if (where.p == self->head || key < where.p->key) {
        endit.p = self->head;
        res = &endit;
    } else
        res = &where;
    MNode *found = res->p;
    if (found != self->head) {
        if (item != 0) {
            Set *s = &found->value.a;
            SNode *n = std::_Allocate(1, (SNode *)0);
            n->left = s->head;
            n->parent = s->head;
            n->right = s->head;
            n->color = 0;
            n->isnil = 0;
            ::new ((void *)&n->value) Item *(item);
            Ret r1;
            fn_82273600(&r1, s, n);
        }
    } else {
        Entry e;
        fn_822B3F70(&e);
        if (item != 0) {
            SNode *n = std::_Allocate(1, (SNode *)0);
            n->left = e.a.head;
            n->parent = e.a.head;
            n->right = e.a.head;
            n->color = 0;
            n->isnil = 0;
            ::new ((void *)&n->value) Item *(item);
            Ret r2;
            fn_82273600(&r2, &e.a, n);
        }
        e.v = v;
        Entry *dst = fn_822B41D0(self, &key);
        if (dst != &e) {
            ItRet i1;
            SIt first = { dst->a.head->left };
            SIt last = { dst->a.head };
            fn_822B4378(&i1, &dst->a, first, last);
            fn_822B4448(&dst->a, &e.a);
        }
        Set *b = &dst->b;
        if (b != &e.b) {
            ItRet i2;
            SIt first = { b->head->left };
            SIt last = { b->head };
            fn_82272D90(&i2, b, first, last);
            fn_822B4448(b, &e.b);
        }
        dst->v = e.v;
        fn_822B4040(&e);
    }
}
