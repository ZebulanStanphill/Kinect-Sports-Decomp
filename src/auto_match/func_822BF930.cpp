#include "stdext/xmemory.h"

struct Owner_822BF930;

struct Pmf_822BF930 {
    void (*fn)(void *);
    int adj;
};

struct Bind_822BF930 {
    Pmf_822BF930 pmf;
    Owner_822BF930 *obj;
    unsigned char pad[12];
};

struct Impl_822BF930 {
    void **vtbl;
    int pad;
    Bind_822BF930 binding;
};

union CallbackStorage_822BF930 {
    double align;
    char space[16];
};

struct Function_822BF930 {
    CallbackStorage_822BF930 storage;
    Impl_822BF930 *ptr;

    Function_822BF930(Impl_822BF930 *impl) : ptr(impl)
    {
    }

    ~Function_822BF930();
};

struct SharedRef_822BF930 {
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
    Source_822BF930 *source;   /* 0x27c */
    SharedRef_822BF930 first;  /* 0x280 */
    SharedRef_822BF930 second; /* 0x288 */
    SharedRef_822BF930 third;  /* 0x290 */
    char pad298[0x5a8 - 0x298];
    int listener; /* 0x5a8 */
};

extern "C" {
extern void *lbl_821ACDBC[];
extern void *lbl_821ACDD4[];
void fn_822C1358(void *);
void fn_822C1388(void *);
void fn_822C13B8(void *);
void fn_82321370(SharedRef_822BF930 *out, void *signal, const Function_822BF930 *f);
void fn_823F2E20(SharedRef_822BF930 *dst, SharedRef_822BF930 *src);
void fn_822315A0(void *count);
void fn_82359C18(Function_822BF930 *f);
void fn_8232B908(int listener, Source_822BF930 *source);
}

inline Function_822BF930::~Function_822BF930()
{
    fn_82359C18(this);
}

static __forceinline void subscribe(SharedRef_822BF930 *target, void *signal,
                                    const Function_822BF930 &callback)
{
    SharedRef_822BF930 ref;
    fn_82321370(&ref, signal, &callback);
    fn_823F2E20(target, &ref);
    if (ref.pn != 0) {
        fn_822315A0(ref.pn);
    }
}

static __forceinline void connect(Owner_822BF930 *self, void *signal, SharedRef_822BF930 *target,
                                  void (*method)(void *), void **table)
{
    Bind_822BF930 binding;
    {
        Pmf_822BF930 pmf;
        pmf.fn = method;
        pmf.adj = 0;

        binding.pmf = pmf;
        binding.obj = self;
    }

    Impl_822BF930 *impl = std::_Allocate(1, (Impl_822BF930 *)0);
    impl->vtbl = table;
    impl->binding = binding;
    subscribe(target, signal, Function_822BF930(impl));
}

extern "C" void fn_822BF930(Owner_822BF930 *self, Source_822BF930 *source)
{
    self->source = source;
    connect(self, source->signal508, &self->first, fn_822C1358, lbl_821ACDBC);
    connect(self, source->signal578, &self->second, fn_822C1388, lbl_821ACDD4);
    connect(self, source->signal558, &self->third, fn_822C13B8, lbl_821ACDD4);
    if (self->listener != 0) {
        fn_8232B908(self->listener, source);
    }
}
