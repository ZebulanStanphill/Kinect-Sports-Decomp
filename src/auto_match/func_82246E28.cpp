#include "stdext/xmemory.h"

struct Self;
extern "C" void *lbl_82197AB4[];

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

extern "C" void fn_82F565A0(struct Function *dst, const struct Function *src);
extern "C" void fn_82359C18(struct Function *f);

struct Function {
    union {
        double align;
        char space[16];
    } u;
    Impl *ptr;
    int pad[3];
    __forceinline Function(Bind b)
    {
        Impl *impl = std::_Allocate(1, (Impl *)0);
        impl->vtbl = lbl_82197AB4;
        impl->b = b;
        ptr = impl;
    }
    __forceinline Function(const Function &o) { fn_82F565A0(this, &o); }
    __forceinline ~Function() { fn_82359C18(this); }
};

struct RefCount;

struct Obj {
    char pad[0x38];
    Self *owner;
};

extern "C" void fn_822315A0(RefCount *rep);

struct SharedPtr {
    Obj *ptr;
    RefCount *rep;
    __forceinline SharedPtr() {}
    __forceinline ~SharedPtr()
    {
        if (rep != 0) fn_822315A0(rep);
    }
};

struct Mgr;

struct Param {
    char pad[0xc];
    struct { char pad[0x50]; int id; } *info;
};

struct Target {
    char pad[0x144];
    char ev[4];
};

struct Self {
    void *vtbl;
    char pad04[0x30];
    Target *target;
    char pad38[0x30];
    void *vtbl2;
    char pad6c[0x14];
    unsigned char b80;
    char pad81[3];
    int f84;
};

extern "C" {
extern void *lbl_82197950[];
extern void *lbl_82197990[];
extern void *lbl_82197AB4[];
extern Mgr *lbl_83297810;
void fn_82517DC8(Self *self);
Mgr *fn_82511928(void);
void fn_82513A80(SharedPtr *out, Mgr *mgr, int id);
void fn_82248910(void *);
void fn_822315A0(RefCount *rep);
void fn_8289C940(void *ev, Function f);
void *memcpy(void *dst, const void *src, unsigned int size);
}

static inline Mgr *GetMgr()
{
    if (lbl_83297810 == 0) return fn_82511928();
    return lbl_83297810;
}

static __forceinline Bind MakeBind(Self *self)
{
    Pmf pmf;
    pmf.fn = fn_82248910;
    pmf.adj = 0;
    Bind b;
    b.pmf = pmf;
    b.obj = self;
    return b;
}

extern "C" Self *fn_82246E28(Self *self, Param *param)
{
    fn_82517DC8(self);
    self->vtbl = lbl_82197950;
    self->b80 = 0;
    self->vtbl2 = lbl_82197990;
    self->f84 = 0;
    int id = param->info->id;
    Mgr *mgr = GetMgr();
    SharedPtr sp;
    fn_82513A80(&sp, mgr, id);
    if (sp.ptr != 0) sp.ptr->owner = self;
    Function f(MakeBind(self));
    fn_8289C940(self->target->ev, f);
    return self;
}
