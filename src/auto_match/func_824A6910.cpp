#include "stdext/xmemory.h"
inline void *operator new(unsigned int, void *p) throw() { return p; }
struct ContainerBase;
struct ContainerProxy {
    ContainerProxy() : mycont(0), myfirstiter(0) {}
    const ContainerBase *mycont;
    void *myfirstiter;
};
template<class T> inline void construct(T *p, T &&v)
{
    ::new ((void *)p) T(static_cast<T &&>(v));
}
struct ContainerBase { ContainerProxy *myproxy; };
struct Vector : ContainerBase { int a, b, c, d; };
struct Obj { void *vtable; int pad[14]; Vector vector; int tail[2]; };
extern "C" {
void fn_82F53A20(Obj *, int *);
extern char lbl_821BF7E4[];
extern int lbl_831C54E0;
}
extern "C" Obj *fn_824A6910(int *other) {
    Obj *self = (Obj *)fn_8265C9E0(88);
    if (self) {
        fn_82F53A20(self, other);
        self->vtable = lbl_821BF7E4;
        Vector *v = &self->vector;
        v->myproxy = 0;
        v->myproxy = std::_Allocate(1, (ContainerProxy *)0);
        construct(v->myproxy, ContainerProxy());
        v->myproxy->mycont = v;
        v->a = 0; v->b = 0; v->c = 0; v->d = 0;
        lbl_831C54E0 = other[18];
        return self;
    }
    return 0;
}
