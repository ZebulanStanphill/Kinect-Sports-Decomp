#include "stdext/xmemory.h"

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

struct FuncImpl;

struct Func {
    union {
        double align;
        char space[16];
    } s;
    FuncImpl *impl;
};

struct FuncImpl {
    void **vtbl;
    int unk;
    Bind callee;
};

struct Callback {
    void **vtbl;
    Func f;
};

struct Derived {
    void **vtbl;
    int type;
    int a;
    int b;
    int c;
    int pad14;
    Callback cb;
    float m38;
};

extern "C" {
extern void *lbl_821AF398[];
extern void *lbl_821AF3B8[];
extern void *lbl_821C2424[];
extern float lbl_821CC160;
void fn_8230C750(Derived *);
void fn_82511668(Callback *self, Func *f);
}

extern "C" Derived *fn_8230C318(Derived *self, int other, int arg)
{
    Callback *cb = &self->cb;
    FuncImpl *impl;
    {
        Bind bd;
        PMF pm;
        self->a = *(int *)(other + 0x114);
        cb->f.impl = 0;
        self->vtbl = lbl_821AF398;
        bd.obj = self;
        pm.adj = 0; pm.fn = fn_8230C750; bd.pmf = pm;
        cb->vtbl = lbl_821C2424;
        self->m38 = lbl_821CC160;
        self->c = arg;
        self->b = other;
        self->type = 9;
        impl = std::_Allocate(1, (FuncImpl *)0);
        impl->vtbl = lbl_821AF3B8;
        impl->callee = bd;
    }
    {
        Func f;
        f.impl = impl;
        fn_82511668(&self->cb, &f);
    }
    return self;
}
