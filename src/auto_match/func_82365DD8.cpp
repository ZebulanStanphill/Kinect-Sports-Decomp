#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

extern "C" char lbl_821B2D04[];
extern "C" char lbl_821A8D8C[];

struct Functor {
    unsigned int data[4];
};

struct Impl {
    void *vt;
    char pad[4];
    Functor fun;
};

struct Small {
    unsigned __int64 data[2];
};

struct Function;
extern "C" void fn_82359C18(Function *);

union FunctionStorage {
    unsigned __int64 align[2];
    unsigned char storage[16];
};

struct Function {
    FunctionStorage buf;
    void *impl;
    Function(Impl *p) { impl = p; }
    ~Function() { fn_82359C18(this); }
};

extern "C" void fn_824C5930(void *, unsigned int, Function *, float, float);

static __forceinline Impl *mk(Small value)
{
    Impl *p = std::_Allocate(1, (Impl *)0);
    p->vt = lbl_821B2D04;
    p->fun = *(Functor *)&value;
    return p;
}

struct Member {
    Member(unsigned int a, const Function &f, float x, float y)
    {
        fn_824C5930(this, a, (Function *)&f, x, y);
    }
    char d[1];
};

extern "C" unsigned int *fn_82365DD8(unsigned int *self, const unsigned int *a, const Small *src,
                                     const float *x, const float *y)
{
    self[1] = 1;
    self[2] = 1;
    self[0] = (unsigned int)lbl_821A8D8C;
    Impl *p;
    ::new ((void *)(self + 4)) Member(*a, (p = mk(*src), Function(p)), *x, *y);
    return self;
}
