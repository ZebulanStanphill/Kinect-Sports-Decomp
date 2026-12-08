#include "stdext/xmemory.h"

extern "C" {
extern void *lbl_821C7BA0[];
extern float lbl_821CA45C[];
}

struct LNode {
    LNode *next;
    LNode *prev;
    int val[2];
};

struct TNode {
    TNode *left;
    TNode *parent;
    TNode *right;
    int val;
    unsigned char color;
    unsigned char isnil;
};

struct Comp {
    unsigned char c;
};

struct List {
    LNode *head;
    unsigned int size;
    int al;
};

struct Vec {
    void **first;
    void **last;
    void **end;
    int al;
};

struct Hash {
    Comp comp;
    List list;
    Vec vec;
    unsigned int mask;
    unsigned int maxidx;
    float maxbucket;
};

struct Obj {
    void **vtbl;
    char pad4[0x34 - 4];
    Hash hash;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    TNode *thead;
    unsigned int tsize;
    int fa8;
    int fac;
    int fb0;
    int fb4;
    int fb8;
    int fbc;
    unsigned char fc0;
    unsigned char fc1;
    unsigned char fc2;
};

extern "C" {
void fn_827D9980(Obj *self, int g, int a, int b, int one);
void fn_82587028(Hash *h, unsigned int buckets);
}

extern "C" Obj *fn_8259A4C8(Obj *self, int a, int b, int c, int d, int e, int f, int g)
{
    fn_827D9980(self, g, a, b, 1);
    self->vtbl = lbl_821C7BA0;
    Comp comp;
    Hash *h = &self->hash;
    h->comp = comp;
    List *l = &h->list;
    l->size = 0;
    l->head = std::_Allocate(1, (LNode *)0);
    l->head->next = l->head;
    float mb = lbl_821CA45C[1];
    l->head->prev = l->head;
    Vec *v = &h->vec;
    v->first = 0;
    v->last = 0;
    v->end = 0;
    h->maxbucket = mb;
    fn_82587028(h, 8);
    self->f70 = c;
    self->f74 = d;
    self->f78 = 0;
    self->f7c = 0;
    self->f80 = 0;
    self->f88 = 0;
    self->f8c = 0;
    self->f90 = 0;
    self->f94 = e;
    self->f98 = f;
    self->tsize = 0;
    self->thead = std::_Allocate(1, (TNode *)0);
    self->thead->left = self->thead;
    self->thead->parent = self->thead;
    self->thead->right = self->thead;
    self->thead->color = 1;
    self->thead->isnil = 1;
    self->fac = 0;
    self->fb0 = 0;
    self->fb4 = 0;
    self->fbc = g;
    self->fc0 = 0;
    self->fc2 = 0;
    self->f60 = 0;
    self->f64 = 0;
    self->f68 = 0;
    self->f6c = 0;
    return self;
}
