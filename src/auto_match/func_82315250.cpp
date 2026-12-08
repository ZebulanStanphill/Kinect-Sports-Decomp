#include "stdext/xmemory.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } V;

struct Item {
    int a0;
    float f4, f8, fc, f10, f14;
    char pad18[8];
    V vec;
    int f30;
    char pad34[4];
    float f38;
    int f3c;
    float f40;
    char pad44[12];
};

struct Derived;
struct PMF {
    void (*fn)(Derived *);
    int adj;
};

struct Bind {
    PMF pmf;
    Derived *obj;
    int pad[3];
};

struct FuncImpl {
    void **vtbl;
    int unk;
    Bind callee;
};

struct Func {
    union {
        double align;
        char space[16];
    } s;
    FuncImpl *impl;
};

struct Callback {
    void **vtbl;
    Func f;
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    int value[6];
    char color;
    char isnil;
    char pad[2];
};

struct Small {
    void **vtbl;
    int pad[3];
    void *pimpl;
    float f14;
    char rest[0x70 - 0x18];
};

struct Sub {
    Item items[7];
    int f5b0;
    char map[4];
    Node *head;
    int f5bc;
    int pad5c0;
    int f5c4;
    int f5c8;
};

struct Self {
    void **vtbl;
    int type;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int pad20;
    char blob[0x370 - 0x24];
    int f370;
    char pad374[0xc];
    Sub sub;
    Small *f5d0;
    char pad5d4[0x600 - 0x5d4];
    V v600;
    int f610;
    int f614;
    int f618;
    int f61c;
    char pad620[0x668 - 0x620];
    Callback cb;
    int f688;
};

struct Rep;
struct Unit {
    unsigned int pad[0x2c / 4];
    int f2c;
};

struct Holder {
    char pad[8];
    int **table;
};

extern "C" {
extern void *lbl_821AF790[];
extern void *lbl_821AF7B0[];
extern void *lbl_821C2424[];
extern void *lbl_821C0F1C[];
extern void *lbl_821C0F10[];
extern float lbl_821CC160;
extern float lbl_821CA45C[];
extern float lbl_82192604[];
extern float lbl_821916FC;
int fn_8251F720(void *, int);
void fn_8251FA58(int);
void XMemCpy(void *, int, int);
void fn_82520158(const char *, void *, int);
void fn_82318788(void *, int, void *);
void fn_82318498(Self *);
void fn_82511668(Callback *, Func *);
}

static inline void **NewInner(void **q)
{
    q[0] = lbl_821C0F10;
    return q;
}

static inline Small *NewSmall(Small *sm, float one)
{
    sm->f14 = one;
    sm->vtbl = lbl_821C0F1C;
    void **q = (void **)fn_8265C9E0(4);
    sm->pimpl = q ? NewInner(q) : 0;
    return sm;
}

struct Params {
    int a;
    float b, c, d, e;
};

extern "C" Self *fn_82315250(Self *self, Unit *other, Holder *h, int a5, int a6, void *a7)
{
    V v;
    int value = *(int *)((char *)other + 0x114);
    self->fc = (int)other;
    self->f10 = (int)h;
    self->f14 = a5;
    self->f18 = a6;
    self->vtbl = lbl_821AF790;
    self->f8 = value;
    self->type = 0x12;
    float one = lbl_821CC160;
    float two = lbl_821CA45C[1];
    Sub *sub = &self->sub;
    for (int i = 0; i < 7; i++) {
        Item *it = &sub->items[i];
        it->f4 = two;
        it->f8 = one;
        it->a0 = 0;
        it->fc = two;
        it->f30 = 0;
        it->f10 = two;
        it->f3c = 0;
        it->f14 = one;
        it->f38 = one;
        it->f40 = one;
        it->vec = v;
    }
    sub->f5b0 = 0;
    sub->f5bc = 0;
    sub->head = std::_Allocate(1, (Node *)0);
    sub->head->left = sub->head;
    sub->head->parent = sub->head;
    sub->head->right = sub->head;
    sub->head->color = 1;
    sub->head->isnil = 1;
    sub->f5c4 = 0;
    sub->f5c8 = 0;
    self->v600 = v;
    self->f614 = -1;
    self->f610 = 0;
    self->f618 = -1;
    self->f61c = 0;
    self->cb.vtbl = lbl_821C2424;
    self->cb.f.impl = 0;
    self->f688 = 0;
    self->f1c = (*h->table)[other->f2c == 0];
    Small *sm = (Small *)fn_8265C9E0(0x70);
    sm = sm ? NewSmall(sm, one) : 0;
    self->f5d0 = sm;
    int res = fn_8251F720(a7, 0);
    XMemCpy(self->blob, res, 0x348);
    fn_8251FA58(res);
    {
        char tmp[0x10];
        fn_82520158("fxFootBallPassIndicator", tmp, 0);
        self->f370 = fn_8251F720(tmp, 0);
    }
    sub->f5c4 = fn_8251F720((char *)res + 0x340, 0);
    sub->f5c8 = fn_8251F720((char *)res + 0x344, 0);
    {
        Params pr;
        pr.a = 0;
        pr.b = lbl_82192604[0];
        pr.c = lbl_82192604[0];
        pr.d = lbl_821CA45C[1];
        pr.e = lbl_82192604[-913];
        fn_82318788(sub->map, 0, &pr);
    }
    {
        Params pr;
        pr.a = 1;
        pr.b = lbl_821916FC;
        pr.c = one;
        pr.d = lbl_821CA45C[1];
        pr.e = lbl_82192604[-913];
        fn_82318788(sub->map, 2, &pr);
    }
    FuncImpl *impl;
    {
        Bind bd;
        PMF pm;
        pm.fn = (void (*)(Derived *))fn_82318498;
        pm.adj = 0;
        bd.pmf = pm;
        bd.obj = (Derived *)self;
        impl = std::_Allocate(1, (FuncImpl *)0);
        impl->vtbl = lbl_821AF7B0;
        impl->callee = bd;
    }
    {
        Func f;
        f.impl = impl;
        fn_82511668(&self->cb, &f);
    }
    return self;
}
