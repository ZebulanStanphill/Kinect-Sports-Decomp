#include "stdext/xmemory.h"

struct Item;

struct Value {
    char data[0x94];
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    unsigned int key;
    Value value;
    char color;
    char isnil;
};

struct It {
    Node *p;
    It(Node *n) : p(n) {}
    It() {}
    bool operator==(const It &r) const { return p == r.p; }
};

struct Map {
    int alloc;
    Node *head;
    unsigned int size;
};

struct Elem70 {
    char data[0x70];
};

struct Obj {
    void **vtbl;
    Map m;
    int f10;
    Elem70 *f14;
    unsigned int *f18;
    int f1c;
};

extern "C" {
Item *fn_8251F720(int *h, int b);
unsigned int fn_8265BF48(Item *item, int b);
Value *fn_823E1310(Map *m, const unsigned int *key);
void fn_823DFD70(Value *v, Item *item);
void fn_8251FA58(void *p);
void *fn_8265CA60(unsigned int n);
extern void *lbl_821B6A48[];
}

static inline void Map_init(Map *t)
{
    t->size = 0;
    t->head = std::_Allocate(1, (Node *)0);
    t->head->left = t->head;
    t->head->parent = t->head;
    t->head->right = t->head;
    t->head->color = 1;
    t->head->isnil = 1;
}

static __forceinline Node *Lbound(Map *t, const unsigned int &key)
{
    Node *p = t->head->parent;
    Node *where = t->head;
    while (!p->isnil) {
        if (p->key < key)
            p = p->right;
        else {
            where = p;
            p = p->left;
        }
    }
    return where;
}

static __forceinline It lower_bound(Map *t, const unsigned int &key) { return It(Lbound(t, key)); }
static __forceinline It end(Map *t) { return It(t->head); }

static __forceinline It find(Map *t, const unsigned int &key)
{
    It where = lower_bound(t, key);
    return (where == end(t) || key < where.p->key) ? end(t) : where;
}

extern "C" Obj *fn_823DFB10(Obj *self, unsigned int h, int c)
{
    int hh = h;
    self->vtbl = lbl_821B6A48;
    Map_init(&self->m);
    self->f14 = 0;
    self->f1c = c;
    if (hh != 0) {
        unsigned int *list = (unsigned int *)fn_8251F720((int *)&h, 0);
        int n = 0;
        unsigned int *p = list;
        if (p != 0) {
            int c = 0;
            for (; p != 0 && *p != 0; p = p[1] != 0 ? p + 1 : 0)
                c++;
            n = c;
        }
        for (int i = 0; i < n; i++) {
                Item *item = fn_8251F720((int *)&list[i], 0);
                unsigned int key = fn_8265BF48(item, 0);
                if (find(&self->m, key) == end(&self->m))
                    fn_823DFD70(fn_823E1310(&self->m, &key), item);
                fn_8251FA58(item);
            }
        fn_8251FA58(list);
    }
    if (self->m.size != 0) {
        self->f14 = (Elem70 *)fn_8265CA60(self->m.size <= 0x2492492 ? self->m.size * 0x70 : 0xffffffff);
        self->f18 = (unsigned int *)fn_8265CA60(self->m.size <= 0x3fffffff ? self->m.size * 4 : 0xffffffff);
    }
    return self;
}
