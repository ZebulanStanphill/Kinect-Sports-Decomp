#include "stdext/xmemory.h"
inline void *operator new(unsigned int,void*p)throw(){return p;}
struct Proxy {const void*cont;void*iter;Proxy():cont(0),iter(0){}};
template<class T>struct Alloc {T*allocate(unsigned int n){return std::_Allocate(n,(T*)0);}void construct(T*p,T v){new((void*)p)T(static_cast<T&&>(v));}};
struct Deque {Proxy*proxy;void*map;unsigned int mapsize,off,size;};
struct Obj {void*items[2];int f8;float fc,f10;int f14,f18,f1c,f20,f24,f28,f2c,f30,f34,f38,f3c,f40;Deque a;int f58;Deque b;};
extern "C" {extern float lbl_821CC160;void fn_82520158(const char*,void*,int);void*fn_822770B0(void*,void*,int);}
extern "C" Obj*fn_822743D8(Obj*self){
 self->f8=0;float f=lbl_821CC160;self->fc=f;self->f14=0;self->f10=f;
 self->f18=1;self->f1c=1;self->f20=1;self->f24=0;self->f28=0;self->f2c=0;self->f34=0;self->f38=0;self->f3c=0;
 Deque*a=&self->a;
 a->proxy=0;Alloc<Proxy>al;a->proxy=al.allocate(1);al.construct(a->proxy,Proxy());a->proxy->cont=&self->a;
 a->map=0;a->mapsize=0;a->off=0;a->size=0;
 Deque*b=&self->b;
 self->b.proxy=0;self->b.proxy=al.allocate(1);al.construct(self->b.proxy,Proxy());self->b.proxy->cont=&self->b;
 unsigned int ref;ref=0;
 b->map=0;b->mapsize=0;b->off=0;b->size=0;
 fn_82520158("cursor_ui",&ref,0);
 for(int i=0;i<2;++i){void*mem=fn_8265C9E0(0x5c);self->items[i]=mem?fn_822770B0(mem,&ref,i):0;}
 return self;
}
