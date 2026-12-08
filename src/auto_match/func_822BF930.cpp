#include "stdext/xmemory.h"

struct Owner_822BF930;

struct Pmf {
    void (*fn)(void *);
    int adj;
};

struct Bind {
    Pmf pmf;
    Owner_822BF930 *obj;
    union {
        double align;
        char rest[0x8];
    } u;
};

struct Raw {
    unsigned char data[0x18];
};

struct Impl {
    void *vtbl;
    int pad;
    Raw b;
};

struct Function {
    union {
        double align;
        char space[16];
    } u;
    void *ptr;
    int pad[3];
};

struct SharedRef {
    void *px;
    void *pn;
};

struct Source_822BF930 {
    char pad0[0x508];
    char signal508[0x50]; /* 0x508 */
    char signal558[0x20]; /* 0x558 */
    char signal578[0x4];  /* 0x578 */
};

struct Owner_822BF930 {
    char pad0[0x27c];
    Source_822BF930 *source; /* 0x27c */
    SharedRef first;         /* 0x280 */
    SharedRef second;        /* 0x288 */
    SharedRef third;         /* 0x290 */
    char pad298[0x5a8 - 0x298];
    int listener; /* 0x5a8 */
};

extern "C" {
extern void *lbl_821ACDBC[];
extern void *lbl_821ACDD4[];
void fn_822C1358(void *);
void fn_822C1388(void *);
void fn_822C13B8(void *);
void fn_82321370(SharedRef *out, void *signal, Function *f);
void fn_823F2E20(SharedRef *dst, SharedRef *src);
void fn_822315A0(void *count);
void fn_82359C18(Function *f);
void fn_8232B908(int listener, Source_822BF930 *source);
void *memcpy(void *dst, const void *src, unsigned int size);
}

extern "C" void fn_822BF930(Owner_822BF930 *self, Source_822BF930 *source)
{
    Bind b;

    self->source = source;
    {
        Function f;
        {
            Pmf pmf;
            pmf.fn = fn_822C1358;
            pmf.adj = 0;

            b.pmf = pmf;
            b.obj = self;
        }

        Impl *impl = std::_Allocate(1, (Impl *)0);
        impl->vtbl = lbl_821ACDBC;
        impl->b = *(const Raw *)&b;
        f.ptr = impl;
        {
            SharedRef ref;
            fn_82321370(&ref, source->signal508, &f);
            fn_823F2E20(&self->first, &ref);
            if (ref.pn != 0) {
                fn_822315A0(ref.pn);
            }
        }
        fn_82359C18(&f);
    }
    {
        Function f;
        {
            Pmf pmf;
            pmf.fn = fn_822C1388;
            pmf.adj = 0;

            b.pmf = pmf;
            b.obj = self;
        }

        Impl *impl = std::_Allocate(1, (Impl *)0);
        impl->vtbl = lbl_821ACDD4;
        impl->b = *(const Raw *)&b;
        f.ptr = impl;
        {
            SharedRef ref;
            fn_82321370(&ref, source->signal578, &f);
            fn_823F2E20(&self->second, &ref);
            if (ref.pn != 0) {
                fn_822315A0(ref.pn);
            }
        }
        fn_82359C18(&f);
    }
    {
        Function f;
        {
            Pmf pmf;
            pmf.fn = fn_822C13B8;
            pmf.adj = 0;

            b.pmf = pmf;
            b.obj = self;
        }

        Impl *impl = std::_Allocate(1, (Impl *)0);
        impl->vtbl = lbl_821ACDD4;
        impl->b = *(const Raw *)&b;
        f.ptr = impl;
        {
            SharedRef ref;
            fn_82321370(&ref, source->signal558, &f);
            fn_823F2E20(&self->third, &ref);
            if (ref.pn != 0) {
                fn_822315A0(ref.pn);
            }
        }
        fn_82359C18(&f);
    }
    if (self->listener != 0) {
        fn_8232B908(self->listener, source);
    }
}
