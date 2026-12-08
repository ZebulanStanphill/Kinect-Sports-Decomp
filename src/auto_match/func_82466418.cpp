#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

template <class T>
struct Vec {
    T *first, *last, *end;
};


struct Elem {
    char rec[0x28];
    int id;
    char data[0x148];
};

struct D {
    int key;
    Vec<Elem> v;
    int pad;
};

struct C {
    int key;
    Vec<D> v;
    int pad;
};

struct B {
    int key;
    Vec<C> v;
    int pad;
};

struct Item {
    int pad0;
    Vec<B> v;
    int pad1;
};

struct Node {
    Node *left, *parent, *right;
    int key;
    char color, isnil;
    char pad[2];
};

struct Tree {
    int pad;
    Node *head;
    unsigned int size;
    int pad2;
};

struct Cfg {
    int hdr;
    char pad[0x2d4];
};

struct Tbl {
    int hdr;
    int idx;
    Item items[2];
    Tree trees[4];
    int pad70;
    int f74, f78, f7c;
    char pad80[0x1f4 - 0x80];
    int f1f4;
    Cfg cfg;
};

struct Rec {
    int w0;
    int idx;
    int w8;
    int key1;
    int key2;
    char pad[0x24 - 0x14];
    int rel;
};

struct Ent {
    int id;
    char pad[0x84];
};

extern "C" {
extern Tbl *lbl_832766CC;
void fn_82828AE8(void *);
void fn_8265CA20(void *);
void *memcpy(void *, const void *, unsigned int);
void *fn_8251F720(void *, int);
unsigned int fn_8251FBA8(void *);
void fn_8251FA58(void *);
void fn_82467BE8(Vec<B> *, B *);
void fn_82467E00(Vec<C> *);
void fn_82467A50(Vec<C> *, C *);
void fn_82468F58(C *);
void fn_824678B8(Vec<D> *, D *);
void fn_82467718(Vec<Elem> *, Elem *);
void fn_822EB2D0(void *, Tree *, Node *);
void fn_82467D80(Tree *);
void fn_82466A20(Tbl *, float, float);
extern float lbl_821CC160;
}

static void Tidy(Vec<D> *v)
{
    D *first = v->first;
    if (first != 0) {
        D *last = v->last;
        for (D *p = first; p != last; p++)
            fn_82468F58((C *)p);
        fn_8265CA20(first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

static unsigned int IsValid(const Ent *e)
{
    return e->id != 0;
}

extern "C" Tbl *fn_82466418(Tbl *self, Cfg *cfg)
{
    self->idx = -1;
    self->hdr = cfg->hdr;
    for (int i = 0; i < 2; i++) {
        self->items[i].v.first = 0;
        self->items[i].v.last = 0;
        self->items[i].v.end = 0;
    }
    fn_82828AE8(&self->trees[0]);
    Tree *tB = &self->trees[1];
    tB->size = 0;
    {
        Node *n = std::_Allocate(1, (Node *)0);
        tB->head = n;
        n->left = n;
        tB->head->parent = tB->head;
        tB->head->right = tB->head;
        tB->head->color = 1;
        tB->head->isnil = 1;
    }
    fn_82828AE8(&self->trees[2]);
    Tree *tD = &self->trees[3];
    tD->size = 0;
    {
        Node *n = std::_Allocate(1, (Node *)0);
        tD->head = n;
        n->left = n;
        tD->head->parent = tD->head;
        tD->head->right = tD->head;
        tD->head->color = 1;
        tD->head->isnil = 1;
    }
    self->f74 = 2;
    self->f78 = 6;
    self->f7c = 0x12;
    self->f1f4 = 0;
    lbl_832766CC = self;
    memcpy(&self->cfg, cfg, 0x2d8);
    char *P = (char *)fn_8251F720((char *)cfg + 4, 0);
    unsigned int i = 0;
    unsigned int nrec = fn_8251FBA8(P) / 0x28;
    if (nrec != 0) {
        char *r = P;
        do {
            Elem L;
            memcpy(&L, r, 0x28);
            Rec *rec = (Rec *)&L;
            Ent *ents = (Ent *)fn_8251F720(r + 0x24, 0);
            Ent *e = ents;
            unsigned int j = 0;
            unsigned int nent = fn_8251FBA8(ents) / 0x88;
            if (nent != 0) {
                do {
                    if (e != 0 && IsValid(e) > 0) {
                        void *blob = fn_8251F720(e, 0);
                        memcpy(L.data, blob, 0x148);
                        fn_8251FA58(blob);
                        int idx = rec->idx;
                        int key1 = rec->key1;
                        L.id = e->id;
                        Item *item = &self->items[idx];
                        B *b = 0;
                        {
                            Vec<B> *vp = &item->v;
                            unsigned int cnt = self->items[idx].v.last - self->items[idx].v.first;
                            unsigned int k;
                            for (k = 0; k < cnt; k++) {
                                if (vp->first[k].key == key1) {
                                    b = &vp->first[k];
                                    break;
                                }
                            }
                        }
                        if (b == 0) {
                            B tmp;
                            tmp.key = key1;
                            tmp.v.first = 0;
                            tmp.v.last = 0;
                            tmp.v.end = 0;
                            fn_82467BE8(&item->v, &tmp);
                            b = item->v.last - 1;
                            fn_82467E00(&tmp.v);
                        }
                        int key2 = rec->key2;
                        C *c = 0;
                        {
                            Vec<C> *vp = &b->v;
                            unsigned int cnt = b->v.last - b->v.first;
                            unsigned int k;
                            for (k = 0; k < cnt; k++) {
                                if (vp->first[k].key == key2) {
                                    c = &vp->first[k];
                                    break;
                                }
                            }
                        }
                        if (c == 0) {
                            C tmp;
                            tmp.key = key2;
                            tmp.v.first = 0;
                            tmp.v.last = 0;
                            tmp.v.end = 0;
                            fn_82467A50(&b->v, &tmp);
                            c = b->v.last - 1;
                            D *first = tmp.v.first;
                            if (first != 0) {
                                for (D *p = first; p != tmp.v.last; p++)
                                    fn_82468F58((C *)p);
                                fn_8265CA20(first);
                            }
                            tmp.v.first = 0;
                            tmp.v.last = 0;
                            tmp.v.end = 0;
                        }
                        D *d = 0;
                        {
                            Vec<D> *vp = &c->v;
                            unsigned int cnt = c->v.last - c->v.first;
                            unsigned int k;
                            for (k = 0; k < cnt; k++) {
                                if (vp->first[k].key == 1) {
                                    d = &vp->first[k];
                                    break;
                                }
                            }
                        }
                        if (d == 0) {
                            D tmp;
                            tmp.v.first = 0;
                            tmp.v.last = 0;
                            tmp.v.end = 0;
                            tmp.key = 1;
                            fn_824678B8(&c->v, &tmp);
                            d = c->v.last - 1;
                            if (tmp.v.first != 0)
                                fn_8265CA20(tmp.v.first);
                            tmp.v.first = 0;
                            tmp.v.last = 0;
                            tmp.v.end = 0;
                        }
                        fn_82467718(&d->v, &L);
                        {
                            Tree *tA = &self->trees[0];
                            Node *n = std::_Allocate(1, (Node *)0);
                            n->left = tA->head;
                            n->parent = tA->head;
                            n->right = tA->head;
                            n->color = 0;
                            n->isnil = 0;
                            if (&n->key != 0)
                                n->key = rec->key1;
                            char out[8];
                            fn_822EB2D0(out, tA, n);
                        }
                        {
                            Node *n = std::_Allocate(1, (Node *)0);
                            n->left = tB->head;
                            n->parent = tB->head;
                            n->right = tB->head;
                            n->color = 0;
                            n->isnil = 0;
                            if (&n->key != 0)
                                n->key = rec->key2;
                            char out[8];
                            fn_822EB2D0(out, tB, n);
                        }
                    }
                    e++;
                    j++;
                } while (j < fn_8251FBA8(ents) / 0x88);
            }
            if (ents != 0)
                fn_8251FA58(ents);
            i++;
            r += 0x28;
        } while (i < fn_8251FBA8(P) / 0x28);
    }
    if (P != 0)
        fn_8251FA58(P);
    self->pad70 = 0;
    self->idx = -1;
    self->f74 = 2;
    self->f7c = 0x12;
    self->f1f4 = 0;
    fn_82467D80(&self->trees[2]);
    fn_82467D80(tD);
    fn_82466A20(self, lbl_821CC160, lbl_821CC160);
    return self;
}
