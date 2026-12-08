#include "stdext/xmemory.h"

extern "C" {
void *memset(void *, int, unsigned int);
void *memmove(void *, const void *, unsigned int);
}

struct PMF {
    void (*fn)();
    int adj;
};

struct Bind {
    PMF pmf;
    int *obj;
    int pad[3];
};

struct FuncImpl {
    void **vtbl;
    int unk;
    Bind callee;
};

struct Func;
extern "C" void fn_82359C18(Func *);
struct Func {
    union {
        double align;
        char space[16];
    } s;
    FuncImpl *impl;
    ~Func() { fn_82359C18(this); }
};

struct Pair {
    void *ptr, *owner;
};

struct Cfg {
    float f0;
    float arr[7];
    float a, b, c;
};

struct Obj {
    void **vtbl;
    char *owner;
    int i2, i3, i4, i5;
    Pair conn;
    int z0, z1;
    float f;
    float arr[7];
    float a, b, c;
};

extern "C" {
extern void *lbl_821B0650[];
extern void *lbl_821B066C[];
void fn_8232B9C0();
Pair *fn_82321370(Pair *, char *, const Func *);
void fn_823F2E20(void *, Pair *);
void fn_822315A0(void *);
}

static __forceinline void Base_init(Obj *self, char *owner, int m)
{
    self->owner = owner;
    self->i2 = m;
}

static __forceinline void Conn_init(Pair *c)
{
    c->ptr = 0;
    c->owner = 0;
}

extern "C" Obj *fn_8232B708(Obj *self, char *owner, const Cfg *cfg)
{
    Base_init(self, owner, 2);
    self->vtbl = lbl_821B0650;
    self->i3 = 5;
    self->i4 = 1;
    self->i5 = 4;
    Conn_init(&self->conn);
    self->z0 = 0;
    self->z1 = 0;
    self->f = cfg->f0;
    memset(self->arr, 0, 0x1c);
    self->a = cfg->a;
    self->b = cfg->b;
    self->c = cfg->c;
    FuncImpl *impl;
    {
        Bind bd;
        PMF pm;
        pm.fn = fn_8232B9C0;
        pm.adj = 0;
        bd.pmf = pm;
        bd.obj = (int *)self;
        impl = std::_Allocate(1, (FuncImpl *)0);
        impl->vtbl = lbl_821B066C;
        impl->callee = bd;
    }
    {
        Func f;
        Pair result;
        f.impl = impl;
        fn_82321370(&result, self->owner + 0x508, &f);
        fn_823F2E20(&self->conn, &result);
        if (result.owner) fn_822315A0(result.owner);
    }
    float *first = (float *)cfg + 1;
    memmove(self->arr, first, ((float *)cfg + 8 - first) * 4);
    return self;
}
