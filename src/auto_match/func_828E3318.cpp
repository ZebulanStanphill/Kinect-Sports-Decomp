#include <exception>
#include <typeinfo>
namespace NW { namespace Function { class FunctionScopeItem_c { public: virtual void f(); }; } }
extern "C" {
extern int fn_828DF3D0(void *, const void *, int, int);
extern unsigned int lbl_820271B0;
extern int lbl_8315A31C;

struct Member_828E3318 {
    int a;
    int b;
    int c;
};

struct ScopeItem_828E3318 {
    void *vt;
    int base[3];
    Member_828E3318 m;
};

static __forceinline void Member_Init(Member_828E3318 *m)
{
    m->a = 0;
    m->b = 0;
    m->c = lbl_8315A31C;
}

ScopeItem_828E3318 *fn_828E3318(ScopeItem_828E3318 *p, int a, int b)
{
    fn_828DF3D0(p, &typeid(NW::Function::FunctionScopeItem_c), a, b);
    Member_Init(&p->m);
    p->vt = &lbl_820271B0;
    return p;
}
}
