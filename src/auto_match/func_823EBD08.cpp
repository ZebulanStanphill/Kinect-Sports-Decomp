#include "stdext/xmemory.h"
#include "xdk/vectorintrinsics.h"

extern "C" {
void fn_823D0140();
extern void *lbl_821B78DC[];
void fn_8227CB30(void *, void *);
void fn_82359C18(void *);
char *fn_823F05B8(void *, void *);
void fn_823831D8(void *);
}

struct Mfp_823EBD08 {
    void (*f)();
    int adjust;
};

struct Key_823EBD08 {
    void *a;
    unsigned int b;
};

struct S76_823EBD08 {
    unsigned char d[76];
};

struct __declspec(align(16)) Bind_823EBD08 {
    Mfp_823EBD08 m;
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
    S76_823EBD08 blob;
};

struct Impl_823EBD08 {
    void *vt;
    Bind_823EBD08 f;
};

struct Function_823EBD08 {
    char buffer[16];
    Impl_823EBD08 *p;
    int pad;
};

struct Owner_823EBD08 {
    char *a, *b;
};

extern "C" void fn_823EBD08(Owner_823EBD08 *self, void *a, unsigned int b, unsigned int c, unsigned int d,
                            __vector4 x, __vector4 y, const S76_823EBD08 *blob)
{
    Mfp_823EBD08 m = {fn_823D0140, 0};
    Bind_823EBD08 bd;
    bd.m = m;
    bd.self = self->b;
    bd.a = a;
    bd.b = b;
    bd.c = c;
    bd.d = d;
    bd.x = x;
    bd.y = y;
    bd.blob = *blob;

    Impl_823EBD08 *p = std::_Allocate(1, (Impl_823EBD08 *)0);
    p->vt = lbl_821B78DC;
    p->f = bd;

    Key_823EBD08 key = {a, b};
    Function_823EBD08 fun;
    fun.p = p;
    char *entry = fn_823F05B8(self->b + 0xa08, &key);
    fn_8227CB30(entry + 0x18, &fun);
    fn_82359C18(&fun);
    fn_823831D8(self->a + 0x710);
}
