#include "stdext/xmemory.h"

struct Self;

struct Pmf {
    void (*fn)(void *);
    int adj;
};

struct Bind {
    Pmf pmf;
    Self *obj;
    union {
        double align;
        char rest[0x38 - 0x10];
    } u;
};

struct Impl {
    void *vtbl;
    Bind b;
};

struct Function {
    union {
        double align;
        char space[16];
    } u;
    Impl *ptr;
    int pad[3];
};

struct Target {
    char pad[0x33c];
    char ev1[0x3e4 - 0x33c];
    Self *owner1;
    char pad2[0x440 - 0x3e8];
    Self *owner2;
    char pad3[4];
    char ev2[4];
};

struct Self {
    void *vtbl;
    char pad04[0x30];
    Target *target;
    char pad38[0x30];
    void *vtbl2;
    char pad6c[0x54];
    int fc0;
    int fc4;
    int fc8;
    int fcc;
    char fd0[4];
};

extern "C" {
extern void *lbl_821B03E8[];
extern void *lbl_821B043C[];
extern void *lbl_821B0548[];
void fn_82327A68(void *);
void fn_822CA318(Self *self);
void fn_8286D250(void *p);
void fn_82F565A0(Function *dst, const Function *src);
void fn_8289C940(void *ev, Function *f);
void fn_82359C18(Function *f);
void *memcpy(void *dst, const void *src, unsigned int size);
}

extern "C" Self *fn_823272B0(Self *self)
{
    fn_822CA318(self);
    self->fc0 = 0;
    self->vtbl = lbl_821B03E8;
    self->vtbl2 = lbl_821B043C;
    self->fc4 = 0;
    self->fcc = 0;
    fn_8286D250(self->fd0);
    Pmf pmf;
    pmf.fn = fn_82327A68;
    pmf.adj = 0;
    Bind b;
    b.pmf = pmf;
    b.obj = self;
    Function fs[2];
    Function &f = fs[0];
    Function &tmp = fs[1];
    Impl *impl = std::_Allocate(1, (Impl *)0);
    impl->vtbl = lbl_821B0548;
    memcpy((unsigned char *)&impl->b, &b, sizeof(Bind));
    f.ptr = impl;
    fn_82F565A0(&tmp, &f);
    fn_8289C940(self->target->ev1, &tmp);
    fn_82F565A0(&tmp, &f);
    fn_8289C940(self->target->ev2, &tmp);
    self->target->owner1 = self;
    self->target->owner2 = self;
    fn_82359C18(&f);
    return self;
}
