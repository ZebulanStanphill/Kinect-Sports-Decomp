#include "stdext/xmemory.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float f[4];
    unsigned int u[4];
} __vector4;

extern "C" {
    void fn_823D0140();
    extern void *lbl_821B78DC[];
    void fn_8227CB30(void *, void *);
    void fn_82359C18(void *);
    char *fn_823F05B8(void *, void *);
    void fn_823831D8(void *);
}

struct Mfp {
    void (*f)();
    int adjust;
};

struct Key {
    void *a;
    unsigned int b;
};

struct S76 {
    unsigned char d[76];
};

struct __declspec(align(16)) Bind {
    Mfp m;
    void *self;
    int pad;
    void *a;
    int pa;
    unsigned int b;
    int pb;
    unsigned int c;
    int pc;
    unsigned int d;
    int pd;
    __vector4 x;
    __vector4 y;
    S76 blob;
};

struct Impl {
    void *vt;
    Bind f;
};

struct Function {
    char buffer[16];
    Impl *p;
    int pad;
};

struct Owner {
    char *a, *b;
};

extern "C" void fn_823EBD08(Owner *self, void *a, unsigned int b,
                            unsigned int c, unsigned int d,
                            __vector4 x, __vector4 y, const S76 *blob) {
    Mfp m = {fn_823D0140, 0};
    Bind bd;
    bd.m = m;
    bd.self = self->b;
    bd.a = a;
    bd.b = b;
    bd.c = c;
    bd.d = d;
    bd.x = x;
    bd.y = y;
    bd.blob = *blob;

    Impl *p = std::_Allocate(1, (Impl *)0);
    p->vt = lbl_821B78DC;
    p->f = bd;

    Key key;
    key.a = a;
    key.b = b;
    Function fun;
    fun.p = p;
    char *entry = fn_823F05B8(self->b + 0xa08, &key);
    fn_8227CB30(entry + 0x18, &fun);
    fn_82359C18(&fun);
    fn_823831D8(self->a + 0x710);
}
