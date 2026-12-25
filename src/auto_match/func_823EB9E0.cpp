#include "stdext/xmemory.h"
#include "xdk/vectorintrinsics.h"

extern "C" {
void fn_823CDEB0();
extern void *lbl_821B7894[];
void fn_8227CB30(void *, void *);
void fn_82359C18(void *);
char *fn_823F05B8(void *, void *);
}

struct Mfp_823EB9E0 {
    void (*f)();
    int adjust;
};

struct Key_823EB9E0 {
    void *a;
    int b;
};

struct __declspec(align(16)) S32_823EB9E0 {
    __int64 v[4];
};

struct S96_823EB9E0 {
    unsigned char d[96];
};

struct __declspec(align(16)) Bind_823EB9E0 {
    Mfp_823EB9E0 m;
    void *self;
    int pad;
    void *a;
    int pa;
    unsigned int b;
    int pb;
    __vector4 x;
    S32_823EB9E0 mat;
    unsigned short s;
    short ps[7];
    unsigned int c;
    int pc[3];
    S96_823EB9E0 d;
};

struct Impl_823EB9E0 {
    void *vt;
    Bind_823EB9E0 f;
};

struct Function_823EB9E0 {
    char buffer[16];
    Impl_823EB9E0 *p;
    int pad;
};

struct Owner_823EB9E0 {
    char *a;
    char *b;
};

extern "C" void fn_823EB9E0(Owner_823EB9E0 *self, void *a, unsigned int b, __vector4 x, S32_823EB9E0 mat,
                            unsigned short s, unsigned int c, const S96_823EB9E0 *d)
{
    Mfp_823EB9E0 m = {fn_823CDEB0, 0};
    Bind_823EB9E0 bd;
    bd.m = m;
    bd.self = self->b;
    bd.a = a;
    bd.b = b;
    bd.x = x;
    bd.mat = mat;
    bd.s = s;
    bd.c = c;
    bd.d = *d;
    Impl_823EB9E0 *p = std::_Allocate(1, (Impl_823EB9E0 *)0);
    p->vt = lbl_821B7894;
    p->f = bd;
    Key_823EB9E0 key = {a, (int)b};
    Function_823EB9E0 fun;
    char *entry = fn_823F05B8((fun.p = p, self->b + 0xa18), &key);
    fn_8227CB30(entry + 0x18, &fun);
    fn_82359C18(&fun);
}
