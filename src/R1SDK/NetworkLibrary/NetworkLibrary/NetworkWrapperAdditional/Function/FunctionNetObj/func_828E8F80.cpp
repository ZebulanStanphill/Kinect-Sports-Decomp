#include <exception>
#include <typeinfo>
#include <memory>
namespace std {
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
}
#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range
#include "game/Element_82887890.h"

extern "C" {
void *fn_8265C9E0(unsigned int);
void fn_8265CA20(void *);
void fn_828A2240(void *, const void *, const void *);
void fn_828DFD60(void *, const type_info *, void *);
int atexit(void (*)(void));
void fn_831417F8(void);
void fn_83141798(void);
void fn_83141738(void);
extern unsigned int lbl_83214498;
}

typedef std::set<Element_82887890> Set;
typedef Set::_Mybase Tree;

void *operator new(size_t n) { return fn_8265C9E0((unsigned int)n); }
void operator delete(void *p) { fn_8265CA20(p); }

extern "C" {
extern std::auto_ptr<Set> lbl_83214494;
extern std::auto_ptr<Set> lbl_83214490;
extern std::auto_ptr<Set> lbl_8321448C;
}

namespace NW {
class NetObjScopeItem_c { int x; };
namespace Function {
class RootContainerScopeItem_c { int x; };
class FunctionScopeItem_c { int x; };
}
}

static __forceinline Set *NewSet(void)
{
    void *p = fn_8265C9E0(sizeof(Set));
    if (p != 0) {
        char cmp;
        fn_828A2240(p, &cmp, &cmp);
        return (Set *)p;
    }
    return 0;
}

extern "C" void *fn_828E8F80(void)
{
    if ((lbl_83214498 & 1) == 0) {
        lbl_83214498 |= 1;
        ::new (&lbl_83214494) std::auto_ptr<Set>();
        atexit(fn_831417F8);
    }
    if ((lbl_83214498 & 2) == 0) {
        lbl_83214498 |= 2;
        ::new (&lbl_83214490) std::auto_ptr<Set>();
        atexit(fn_83141798);
    }
    if ((lbl_83214498 & 4) == 0) {
        lbl_83214498 |= 4;
        ::new (&lbl_8321448C) std::auto_ptr<Set>();
        atexit(fn_83141738);
    }
    if (lbl_83214494.get() == 0) {
        lbl_83214494.reset(NewSet());
        lbl_83214490.reset(NewSet());
        lbl_8321448C.reset(NewSet());
        fn_828DFD60(lbl_83214494.get(), &typeid(NW::NetObjScopeItem_c), lbl_83214490.get());
        fn_828DFD60(lbl_83214490.get(), &typeid(NW::Function::RootContainerScopeItem_c), lbl_8321448C.get());
        fn_828DFD60(lbl_8321448C.get(), &typeid(NW::Function::FunctionScopeItem_c), 0);
    }
    return lbl_83214494.get();
}
