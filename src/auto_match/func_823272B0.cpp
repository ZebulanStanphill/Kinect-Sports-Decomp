#include "stdext/xmemory.h"

struct Self_823272B0;
struct Function_823272B0;

extern "C" {
extern void *lbl_821B03E8[];
extern void *lbl_821B043C[];
extern void *lbl_821B0548[];
void fn_82327A68(void *);
void fn_822CA318(Self_823272B0 *self);
void fn_8286D250(void *p);
void fn_82F565A0(Function_823272B0 *dst, const Function_823272B0 *src);
void fn_8289C940(void *ev, Function_823272B0 f);
void fn_82359C18(Function_823272B0 *f);
}

struct Pmf_823272B0 {
    void (*fn)(void *);
    int adj;
};

struct Bind_823272B0 {
    Pmf_823272B0 pmf;
    Self_823272B0 *obj;

    union {
        double align;
        char rest[0x38 - 0x10];
    } u;
};

struct Impl_823272B0 {
    void *vtbl;
    Bind_823272B0 b;
};

struct Function_823272B0 {
    union {
        double align;
        char space[16];
    } u;

    Impl_823272B0 *ptr;
    int pad[1];

    __forceinline Function_823272B0(const Bind_823272B0 &b)
    {
        Impl_823272B0 *impl = std::_Allocate(1, (Impl_823272B0 *)0);
        impl->vtbl = lbl_821B0548;
        impl->b = b;
        ptr = impl;
    }

    __forceinline Function_823272B0(const Function_823272B0 &o)
    {
        fn_82F565A0(this, &o);
    }

    __forceinline ~Function_823272B0()
    {
        fn_82359C18(this);
    }
};

struct Target_823272B0 {
    char pad[0x33c];
    char ev1[0x3e4 - 0x33c];
    Self_823272B0 *owner1;
    char pad2[0x440 - 0x3e8];
    Self_823272B0 *owner2;
    char pad3[4];
    char ev2[4];
};

struct Self_823272B0 {
    void *vtbl;
    char pad04[0x30];
    Target_823272B0 *target;
    char pad38[0x30];
    void *vtbl2;
    char pad6c[0x54];
    int fc0;
    int fc4;
    int fc8;
    int fcc;
    char fd0[4];
};

static __forceinline Bind_823272B0 MakeBind_823272B0(Self_823272B0 *self)
{
    Pmf_823272B0 pmf;
    pmf.fn = fn_82327A68;
    pmf.adj = 0;
    Bind_823272B0 b;
    b.pmf = pmf;
    b.obj = self;
    return b;
}

extern "C" Self_823272B0 *fn_823272B0(Self_823272B0 *self)
{
    fn_822CA318(self);
    self->fc0 = 0;
    self->vtbl = lbl_821B03E8;
    self->vtbl2 = lbl_821B043C;
    self->fc4 = 0;
    self->fcc = 0;
    fn_8286D250(self->fd0);
    Function_823272B0 f(MakeBind_823272B0(self));
    fn_8289C940(self->target->ev1, f);
    fn_8289C940(self->target->ev2, f);
    self->target->owner1 = self;
    self->target->owner2 = self;
    return self;
}
