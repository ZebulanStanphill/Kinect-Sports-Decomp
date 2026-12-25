#include "stdext/xmemory.h"
#include "xdk/vectorintrinsics.h"

union Member_823EBB00 {
    struct {
        void (*fn)();
        int adjust;
    } s;

    unsigned __int64 bits;
};

struct __declspec(align(16)) Arg_823EBB00 {
    unsigned __int64 data[8];
};

struct Tail_823EBB00 {
    char data[72];
};

struct Binder_823EBB00 {
    Member_823EBB00 member;
    void *self;
    int pad;
    int a;
    int pad2;
    int b;
    int pad3;
    __vector4 vector;
    Arg_823EBB00 arg;
    Tail_823EBB00 tail;
};

struct Bytes_823EBB00 {
    char data[192];
};

struct Impl_823EBB00 {
    void *vt;
    char pad[12];
    Bytes_823EBB00 f;
};

struct Function_823EBB00 {
    char data[16];
    Impl_823EBB00 *p;
};

struct Key_823EBB00 {
    int a;
    int b;
};

extern "C" {
void fn_823CF430();
extern char lbl_821B78AC[];
void *fn_823F05B8(void *, void *);
void fn_8227CB30(void *, Function_823EBB00 *);
void fn_82359C18(Function_823EBB00 *);
}

extern "C" void fn_823EBB00(void **self, int a, int b, __vector4 vector, Arg_823EBB00 arg,
                            const Tail_823EBB00 &tail)
{
    Member_823EBB00 member;
    member.s.fn = fn_823CF430;
    member.s.adjust = 0;

    Binder_823EBB00 binder;
    binder.member = member;
    binder.self = self[1];
    binder.a = a;
    binder.b = b;
    binder.vector = vector;
    unsigned __int64 *d = binder.arg.data;
    const unsigned __int64 *matrixSource = arg.data;
    for (unsigned int i = 0; i < 8; ++i) {
        *d++ = *matrixSource++;
    }
    binder.tail = tail;

    Function_823EBB00 cb;
    Impl_823EBB00 *p = (Impl_823EBB00 *)fn_8265C9E0(sizeof(Impl_823EBB00));
    if (p) {
        void **vt = &p->vt;
        *vt = lbl_821B78AC;
        p->f = *(Bytes_823EBB00 *)&binder;
        Key_823EBB00 key;
        key.a = a;
        key.b = b;
        void *container = self[1];
        void *target = fn_823F05B8((cb.p = p, (char *)container + 0xa28), &key);
        fn_8227CB30((char *)target + 24, &cb);
        fn_82359C18(&cb);
        return;
    }
    stdext::bad_alloc(0)._Raise();
}
