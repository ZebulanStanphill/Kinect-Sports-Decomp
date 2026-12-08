#include "stdext/xmemory.h"
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" __vector4 __vmsum3fp(__vector4, __vector4);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Elem { __vector4 a; __vector4 b; };
struct Self { Elem *first; Elem *last; };
struct Obj { __vector4 v; Elem *first; Elem *last; Elem *end; };

extern "C" {
void fn_8250EFF0(Elem *out, const int *a, const int *b);
void fn_8250F130(Self *self, Obj *o);
void fn_823116D8(__vector4 *dst, Elem *src);
void fn_8265CA20(void *p);
extern float lbl_821914A0[];
}

extern "C" void fn_8250ED28(Self *self, const int *p2)
{
    Elem e;
    fn_8250EFF0(&e, p2, p2 + 1);
    Elem *p = self->first;
    Elem *end = self->last;
    __vector4 d = e.a;
    Obj o;
    {
        for (; p != end; ++p) {
            o.v = __vmsum3fp(d, p->a);
            if (o.v.f[0] > lbl_821914A0[4]) {
                fn_823116D8(&p->b, &e);
                return;
            }
        }
    }
    {
        o.v = d;
        o.first = 0;
        o.last = 0;
        o.end = 0;
        Elem *q = std::_Allocate(1, (Elem *)0);
        o.first = q;
        o.end = q + 1;
        o.last = q + 1;
        *q = e;
        fn_8250F130(self, &o);
        if (o.first)
            fn_8265CA20(o.first);
    }
}
