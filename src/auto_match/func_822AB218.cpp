#include "stdext/xmemory.h"

struct String {
    int data[7];
};

struct Lim {
    int max;
    int pad;
    int x8;
};

struct Entry {
    int name;
    int count;
};

struct P3 {
    char pad[0x58];
    Entry entries[7];
    Lim *lim;
};

struct P2 {
    char pad[0x14];
    void *x14;
    void *x18;
    void *x1c;
    void *x20;
    void *x24;
    void *x28;
    void *x2c;
    void *x30;
    void *x34;
    void *x38;
    void *x3c;
    void *x40;
    void *x44;
    void *x48;
    char pad4c[0x90 - 0x4c];
    void *x90;
    void *x94;
    void *x98;
    void *x9c;
};

struct Target {
    unsigned char pad[0xd8];
    unsigned char xd8;
};

struct Ctx {
    int j;
    P2 *p2;
    int s4c;
    int s50;
    char a10[0x10];
    char a20[0x10];
    char a30[4];
    int x34;
    int x38;
    Target *x3c;
    char a40[0x428 - 0x40];
    char name[0x40];
    int x468;
    void *x46c;
    int x470;
    int x474;
    void *x478;
    void *x47c;
    void *x480;
    int x484;
};

struct Obj {
    char name[0x20];
    int type;
    int pad24;
    char a28[4];
    char a2c[4];
    char pad30[0x48 - 0x30];
    Ctx *ctx;
};

struct Thing {
    virtual void f0();
    virtual void f1();
    virtual int f2(void *p);
    virtual int f3(void *p);
    char pad[0x14 - 4];
    int x14;
    char pad18[0x110 - 0x18];
    int x110;
    int x114;
};

struct FNode {
    FNode *left;
    FNode *parent;
    FNode *right;
    char key[0x1c];
    Thing *(*create)(Obj *o);
    int type;
};

struct FIt {
    FNode *p;
};

struct Mgr {
    int pad[2];
    int comp;
    FNode *head;
};

struct Pair {
    int key;
    Thing *val;
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    Pair val;
    char color;
    char isnil;
};

struct Pairib {
    Node *it;
    unsigned char ok;
};

struct Self {
    int comp;
    Node *head;
    unsigned int size;
    int pad0c;
    int x10;
    char pad14[0x48 - 0x14];
    void *x48;
    int x4c;
    int x50;
    void *x54;
    int x58;
    int x5c;
    void *x60;
    int x64;
    char x68[4];
};

extern "C" {
void *fn_8251F720(void *path, int flags);
unsigned int fn_8251FBA8(void *buf);
void fn_8251FA58(void *buf);
Obj *fn_8265CA60(unsigned int size);
void fn_8265CAA0(void *p);
void XMemCpy(Obj *o, void *buf, unsigned int size);
void fn_822AC918(void *a, int j, void *b, void *c);
Target *fn_822AC078(Self *self, Obj *o, P3 *p3);
int fn_8247E6E8(Target *t);
int fn_82520780(void *p, float f);
int fn_822AE510(int *p4, void *name, Target *t, int x, int idx, void *a, void *b);
void fn_82F64988(void *name, int n, void *src);
int *fn_822AA940(P2 *p2);
int *fn_822AAAC8(P2 *p2);
int *fn_822AAC50(P2 *p2);
int *fn_822AADD8(P2 *p2);
Mgr *fn_8235A0D0(void);
String *fn_82230110(String *s, const char *text);
void fn_82230300(String *s, int tidy, int keep);
FIt *fn_8258E3A8(FIt *ret, void *map, String *key);
void fn_822B7620(Thing *t);
Pairib *fn_822AC4E8(Pairib *ret, Self *self, Node *n);
void fn_822ABCE0(Self *self, int p5, int p6);
extern float lbl_8218E8E8;
extern int lbl_83265A28;
}

static int deref(int *p)
{
    return p ? *p : 0;
}

static int valid(void **p)
{
    if (!p)
        return 0;
    return *p != 0;
}

extern "C" void fn_822AB218(Self *self, P2 *p2, P3 *p3, int *p4, int p5, int p6, unsigned int p7)
{
    int found = 0;
    int sum = 0;
    int j = 0;
    int k;
    int i;
    k = 0;
    do {
        sum += p3->entries[k].count;
        k++;
    } while (k < 7);
    float f = lbl_8218E8E8;
    void *gp = &lbl_83265A28;
    for (i = 0; i < 7; i++) {
        Entry *e = &p3->entries[i];
        if (e->count != 0) {
            Obj *o = 0;
            void *buf = fn_8251F720(e, 0);
            if (buf != 0) {
                unsigned int size = fn_8251FBA8(buf);
                o = fn_8265CA60(size);
                XMemCpy(o, buf, size);
            }
            Ctx ctx;
            int n;
            o->ctx = &ctx;
            o->ctx->s4c = self->x4c;
            o->ctx->p2 = p2;
            o->ctx->s50 = self->x50;
            o->ctx->x46c = 0;
            for (n = 0; n < e->count; n++, j++) {
                o->ctx->j = j;
                fn_822AC918(self->x48, j, o->ctx->a10, o->ctx->a20);
                o->ctx->x34 = 0;
                o->ctx->x3c = 0;
                o->ctx->x38 = 0;
                o->ctx->x468 = p3->lim->x8;
                if (j < p3->lim->max) {
                    o->ctx->x34 = 1;
                    o->ctx->x3c = fn_822AC078(self, o, p3);
                }
                if (o->ctx->x3c != 0)
                    o->ctx->x38 = fn_8247E6E8(o->ctx->x3c);
                if (valid(&self->x54)) {
                    o->ctx->x46c = self->x54;
                    o->ctx->x470 = self->x58;
                    o->ctx->x474 = self->x5c;
                    o->ctx->x478 = 0;
                    if (valid(&self->x60))
                        o->ctx->x478 = self->x60;
                }
                int idx;
                if (sum > 2) {
                    if (j < 2)
                        idx = self->x10 * 2 + j;
                    else
                        idx = -1;
                } else
                    idx = self->x10 * sum + j;
                Ctx *c = o->ctx;
                int slot = fn_822AE510(p4, o->ctx->name, o->ctx->x3c, fn_82520780(gp, f), idx, c->a40, o->ctx->a30);
                if (self->x64 != 0)
                    fn_82F64988(o->ctx->name, 0x20, self->x68);
                if (slot > -1 && o->ctx->x3c != 0) {
                    p4[slot + 0x22e1] = 1;
                    p4[slot + 0x2304] = o->ctx->x3c->xd8;
                }
                int handled = 0;
                if (o->ctx->x38 != 0) {
                    void **a;
                    void **b;
                    if (idx == 0) {
                        a = &p2->x90;
                        b = &p2->x94;
                    } else {
                        a = &p2->x98;
                        b = &p2->x9c;
                    }
                    if (*a != 0 && *b != 0) {
                        o->ctx->x38 = 0;
                        o->ctx->x47c = *a;
                        o->ctx->x480 = *b;
                        o->ctx->x484 = 0;
                        if (slot > -1) {
                            p4[slot + 0x2278] = (int)o->ctx->x47c;
                            p4[slot + 0x229b] = (int)o->ctx->x480;
                            int *q = &o->ctx->x484;
                            if (q)
                                p4[slot + 0x22be] = *q;
                            else
                                p4[slot + 0x22be] = 0;
                        }
                        handled = 1;
                    }
                }
                if (slot > -1 && o->ctx->x38 != 0)
                    p4[slot + 0x2327] = 1;
                if (!found && o->ctx->x3c != 0)
                    found = 1;
                if (!handled) {
                    void **a;
                    void **b;
                    int *r;
                    if (i == 0) {
                        if (found) {
                            switch (p7) {
                            case 1:
                                a = p2->x24 ? &p2->x24 : &p2->x14;
                                b = p2->x28 ? &p2->x28 : &p2->x18;
                                break;
                            case 2:
                                a = p2->x2c ? &p2->x2c : &p2->x14;
                                b = p2->x30 ? &p2->x30 : &p2->x18;
                                break;
                            case 3:
                                a = p2->x34 ? &p2->x34 : &p2->x14;
                                b = p2->x38 ? &p2->x38 : &p2->x18;
                                break;
                            default:
                                a = &p2->x14;
                                b = &p2->x18;
                                break;
                            }
                            r = fn_822AA940(p2);
                        } else {
                            a = &p2->x3c;
                            b = &p2->x40;
                            r = fn_822AAC50(p2);
                        }
                        if (r)
                            o->ctx->x484 = *r;
                        else
                            o->ctx->x484 = 0;
                        if (*a != 0 && *b != 0) {
                            o->ctx->x47c = *a;
                            o->ctx->x480 = *b;
                        } else {
                            o->ctx->x47c = 0;
                            o->ctx->x480 = 0;
                        }
                    } else {
                        if (found) {
                            a = &p2->x1c;
                            b = &p2->x20;
                            r = fn_822AAAC8(p2);
                        } else {
                            a = &p2->x44;
                            b = &p2->x48;
                            r = fn_822AADD8(p2);
                        }
                        if (*a != 0 && *b != 0) {
                            o->ctx->x47c = *a;
                            o->ctx->x480 = *b;
                            if (r)
                                o->ctx->x484 = *r;
                            else
                                o->ctx->x484 = 0;
                        } else {
                            if (found) {
                            switch (p7) {
                            case 1:
                                a = p2->x24 ? &p2->x24 : &p2->x14;
                                b = p2->x28 ? &p2->x28 : &p2->x18;
                                break;
                            case 2:
                                a = p2->x2c ? &p2->x2c : &p2->x14;
                                b = p2->x30 ? &p2->x30 : &p2->x18;
                                break;
                            case 3:
                                a = p2->x34 ? &p2->x34 : &p2->x14;
                                b = p2->x38 ? &p2->x38 : &p2->x18;
                                break;
                            default:
                                a = &p2->x14;
                                b = &p2->x18;
                                break;
                            }
                            r = fn_822AA940(p2);
                        } else {
                            a = &p2->x3c;
                            b = &p2->x40;
                            r = fn_822AAC50(p2);
                        }
                            if (r)
                                o->ctx->x484 = *r;
                            else
                                o->ctx->x484 = 0;
                            if (*a != 0 && *b != 0) {
                                o->ctx->x47c = *a;
                                o->ctx->x480 = *b;
                            } else {
                                o->ctx->x47c = 0;
                                o->ctx->x480 = 0;
                            }
                        }
                    }
                    if (slot > -1) {
                        p4[slot + 0x2278] = (int)*a;
                        p4[slot + 0x229b] = (int)*b;
                        if (r)
                            p4[slot + 0x22be] = *r;
                        else
                            p4[slot + 0x22be] = 0;
                    }
                }
                Mgr *mgr = fn_8235A0D0();
                FIt it;
                {
                    String s;
                    fn_8258E3A8(&it, &mgr->comp, fn_82230110(&s, o->name));
                    fn_82230300(&s, 1, 0);
                }
                Thing *t;
                if (it.p == mgr->head || it.p->type != o->type)
                    t = 0;
                else
                    t = it.p->create(o);
                t->x114 = t->f2(o->a2c);
                t->x110 = t->f3(o->a28);
                fn_822B7620(t);
                Node *nn = std::_Allocate(1, (Node *)0);
                nn->left = self->head;
                nn->parent = self->head;
                nn->right = self->head;
                nn->color = 0;
                nn->isnil = 0;
                Pair *pv = &nn->val;
                if (pv != 0) {
                    pv->key = j;
                    pv->val = t;
                }
                Pairib ret;
                fn_822AC4E8(&ret, self, nn);
                if (slot > -1)
                    p4[slot + 0x234a] = t->x14;
            }
            fn_8265CAA0(o);
            if (buf != 0)
                fn_8251FA58(buf);
        }
    }
    fn_822ABCE0(self, p5, p6);
}
