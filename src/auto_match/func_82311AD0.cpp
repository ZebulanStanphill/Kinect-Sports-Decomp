#include "xdk/vectorintrinsics.h"

struct Functor_82311AD0 {
    double pad0[2];
    void *impl;
    int pad14;

    Functor_82311AD0() : impl(0)
    {
    }

    ~Functor_82311AD0();
};

struct Elem12_82311AD0 {
    int w[3];
};

struct Array12_82311AD0 {
    Elem12_82311AD0 *items;
    int field04;
    int field08;
    int cap;

    __forceinline void Init(int n);

    __forceinline void Clear()
    {
        field08 = 0;
        field04 = 0;
    }
};

struct Pmf_82311AD0 {
    void *fn;
    int adj;
};

struct BinderArg_82311AD0 {
    void *obj;
    int pad;
};

struct BindFunctor_82311AD0 {
    Pmf_82311AD0 pmf;
    BinderArg_82311AD0 arg;
};

extern "C" {
void fn_82359C18(void *p);
Functor_82311AD0 *fn_82312D18(Functor_82311AD0 *out, BindFunctor_82311AD0 f);
void *fn_8227CB30(Functor_82311AD0 *dst, Functor_82311AD0 *src);
void fn_823129A8(void);
void fn_82312AB8(void);
void fn_823128B8(void);
extern char lbl_821AF47C[];
extern __vector4 lbl_82196750;
}

void *operator new[](unsigned int size);

inline Functor_82311AD0::~Functor_82311AD0()
{
    fn_82359C18(this);
}

__forceinline void Array12_82311AD0::Init(int n)
{
    items = 0;
    field04 = 0;
    field08 = 0;
    cap = n;
    items = new Elem12_82311AD0[n];
}

struct Arg4_82311AD0 {
    char pad0[0x114];
    int field114;
};

struct SubBase_82311AD0 {
    virtual void v0();
    Array12_82311AD0 list;
    Functor_82311AD0 *functors;
    float field18;
    int cap1c;

    __forceinline SubBase_82311AD0(int n)
    {
        list.Init(n);
        functors = 0;
        cap1c = n;
        field18 = 0.0f;
        functors = new Functor_82311AD0[n];
        for (unsigned int i = 0; i < (unsigned int)n; i++) {
            Functor_82311AD0 *f = &functors[i];
            fn_82359C18(f);
            f->impl = 0;
        }
        list.Clear();
        field18 = 0.0f;
    }
};

struct SubDerived_82311AD0 : SubBase_82311AD0 {
    Arg4_82311AD0 *arg4;
    unsigned char f24;
    char pad25[0x3f];
    unsigned char f64;

    __forceinline SubDerived_82311AD0(int n, Arg4_82311AD0 *a4) : SubBase_82311AD0(n), arg4(a4)
    {
        list.Clear();
        f64 = 0;
        f24 = 0;
    }
};

struct ObjBase_82311AD0 {
    void *vt;
    int field04;
    int field08;
    Arg4_82311AD0 *arg4;
    void *arg5;

    __forceinline ObjBase_82311AD0(int f4, Arg4_82311AD0 *a4, void *a5)
    {
        int f114 = a4->field114;
        arg4 = a4;
        arg5 = a5;
        vt = lbl_821AF47C;
        field08 = f114;
        field04 = f4;
    }
};

struct Obj_82311AD0 : ObjBase_82311AD0 {
    char pad14[0x0c];
    SubDerived_82311AD0 sub;
    char pad88[0x100 - 0x88];
    float f100;
    int f104;
    int f108;
    int f10c;
    int f110;
    int f114;
    float f118;
    float f11c;
    float f120;
    char pad124[0x0c];
    __vector4 v130;
    __vector4 v140;

    Obj_82311AD0(Arg4_82311AD0 *a4, void *a5);
};

static __forceinline BindFunctor_82311AD0 MakeBind_82311AD0(Pmf_82311AD0 pmf, Obj_82311AD0 *obj)
{
    BindFunctor_82311AD0 b;
    b.pmf = pmf;
    b.arg.obj = obj;
    return b;
}

Obj_82311AD0::Obj_82311AD0(Arg4_82311AD0 *a4, void *a5) : ObjBase_82311AD0(14, a4, a5), sub(7, a4)
{
    f100 = 0.0f;
    f104 = 0;
    f108 = 0;
    f10c = 0;
    f110 = 0;
    f114 = 0;
    f118 = 0.0f;
    f11c = 0.0f;
    f120 = 0.0f;
    v130 = lbl_82196750;
    v140 = lbl_82196750;

    struct {
        double raw[3];
    } tmp;

    Pmf_82311AD0 pmf;

    pmf.fn = (void *)fn_823129A8;
    pmf.adj = 0;
    {
        Functor_82311AD0 *r = fn_82312D18((Functor_82311AD0 *)&tmp, MakeBind_82311AD0(pmf, this));
        fn_8227CB30(&sub.functors[3], r);
        fn_82359C18(r);
    }
    pmf.fn = (void *)fn_82312AB8;
    pmf.adj = 0;
    {
        Functor_82311AD0 *r = fn_82312D18((Functor_82311AD0 *)&tmp, MakeBind_82311AD0(pmf, this));
        fn_8227CB30(&sub.functors[4], r);
        fn_82359C18(r);
    }
    pmf.fn = (void *)fn_823128B8;
    pmf.adj = 0;
    {
        Functor_82311AD0 *r = fn_82312D18((Functor_82311AD0 *)&tmp, MakeBind_82311AD0(pmf, this));
        fn_8227CB30(&sub.functors[5], r);
        fn_82359C18(r);
    }
}
