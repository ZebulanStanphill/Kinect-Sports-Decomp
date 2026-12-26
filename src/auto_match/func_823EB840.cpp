#include "stdext/xmemory.h"

extern "C" {
void fn_823CD8F8();
extern void *lbl_821B787C[];
void fn_8227CB30(void *, void *);
void fn_82359C18(void *);
char *fn_823F05B8(void *, void *);
void fn_823831D8(void *);
}

struct Mfp_823EB840 {
    void (*f)();
    int adjust;
};

struct Data_823EB840 {
    unsigned char d[0x80];
};

struct Key_823EB840 {
    void *a;
    int b;
};

struct __declspec(align(16)) Bind_823EB840 {
    Mfp_823EB840 m;
    void *self;
    int pad;
    void *arg;
    int pad2;
    int arg2;
    int pad3;
    Data_823EB840 data;
};

struct Impl_823EB840 {
    void *vt;
    Bind_823EB840 f;
};

struct Function_823EB840 {
    char buffer[16];
    Impl_823EB840 *p;
    int pad;
};

struct Owner_823EB840 {
    char *a;
    char *b;
};

extern "C" void fn_823EB840(Owner_823EB840 *self, void *arg, int arg2, const Data_823EB840 *data)
{
    Impl_823EB840 *p;
    {
        Mfp_823EB840 m = {fn_823CD8F8, 0};
        Bind_823EB840 f;
        f.m = m;
        f.self = self->b;
        f.arg = arg;
        f.arg2 = arg2;
        f.data = *data;
        p = std::_Allocate(1, (Impl_823EB840 *)0);
        p->vt = lbl_821B787C;
        p->f = f;
    }
    {
        Function_823EB840 fun;
        Key_823EB840 key = {arg, arg2};
        fun.p = p;
        char *entry = fn_823F05B8(self->b + 0x9f8, &key);
        fn_8227CB30(entry + 0x18, &fun);
        fn_82359C18(&fun);
    }
    fn_823831D8(self->a + 0x710);
}
