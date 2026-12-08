#include "stdext/xmemory.h"

typedef __declspec(passinreg) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

struct Pmf {
    void (*fn)(void *);
    int adj;
};

struct Bind {
    Pmf pmf;
    void *obj;
    union {
        double align;
        char rest[0x38 - 0x10];
    } u;
};

struct Impl {
    void *vtbl;
    int pad;
    struct Raw { unsigned char data[0x38]; } b;
};

struct Function {
    union {
        double align;
        char space[16];
    } u;
    Impl *ptr;

};

struct Cfg {
    char pad0[0x28];
    int a;
    int b;
    char pad1[0x80 - 0x30];
    __vector4 v;
};

struct Self;
struct SelfVtbl {
    void *s0;
    void *s1;
    char *(*get)(Self *);
};
struct Self {
    SelfVtbl *vtbl;
    char pad[0x80 - 4];
    unsigned char f80;
    unsigned char f81;
    char pad2[0xbc - 0x82];
    Cfg *cfg;
};

extern "C" {
extern void *lbl_821AD0F8[];
void fn_822CA560(void *);
unsigned char fn_8288B760();
void fn_828AB870(void *, int);
void fn_822CB140(void *, __vector4 *);
void fn_82F565A0(Function *dst, const Function *src);
void fn_8289C940(void *ev, Function *f);
void fn_82359C18(Function *f);
}

extern "C" void fn_822CA8E0(Self *self)
{
    Cfg *cfg = self->cfg;
    if (fn_8288B760()) {
        fn_828AB870(self->vtbl->get(self) + 0x9c, cfg->a);
        self->f81 = 1;
        fn_828AB870(self->vtbl->get(self) + 0x48, cfg->b);
        self->f80 = 1;
        char *(*get)(Self *) = self->vtbl->get;
        __vector4 v = cfg->v;
        fn_822CB140(get(self) + 0x144, &v);
    }
    Function f;
    {
        Pmf pmf;
        pmf.fn = fn_822CA560;
        pmf.adj = 0;
        Bind b;
        b.pmf = pmf;
        b.obj = self;
        Impl *impl = std::_Allocate(1, (Impl *)0);
        impl->vtbl = lbl_821AD0F8;
        impl->b = *(const Impl::Raw *)&b;
        f.ptr = impl;
    }
    {
        Function tmp;
        fn_82F565A0(&tmp, &f);
        fn_8289C940(self->vtbl->get(self) + 0x144, &tmp);
    }
    fn_82359C18(&f);
}
