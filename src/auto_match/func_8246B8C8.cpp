#include "stdext/xmemory.h"
inline void *operator new(unsigned int,void*p)throw(){return p;}
struct Elem {unsigned char v[0x18];};
struct Pair {unsigned int a,b,c,d,e,f;};
struct Node {Node*next,*prev;Elem v;};
struct ListCore {Node*head;unsigned int size;int x,y;};
struct List {int alloc;ListCore core;};
struct Obj {List list[2];int f28,f2c,f30,f34;};
extern "C" {
void fn_8246BA80(List*);void fn_8246BC48(Obj*);
void *fn_8251F720(unsigned int*,int);unsigned int fn_8251FBA8(void*);void fn_8251FA58(void*);
__declspec(noreturn) void fn_82F622A8(const char*);
}
static bool truth(unsigned int n){return n!=0;}
extern "C" Obj *fn_8246B8C8(Obj*self,unsigned int*data) {
 List*p=self->list;int j=1;do{fn_8246BA80(p);--j;++p;}while(j>=0);
 self->f30=0;
 if(data && (*data ? 1u : 0u)>0) {
  void*blob=fn_8251F720(data,0);unsigned int k=0;
  if(fn_8251FBA8(blob)/100!=0) {
   Pair v;unsigned int *q=(unsigned int*)blob+5;
   v.b=0;v.d=0;v.f=0;do {
    unsigned int i=0;
    do {
     if(i==0){v.a=q[-2];v.c=q[0];v.e=q[-5];}else{v.a=q[-1];v.c=q[1];v.e=q[-4];}
     ListCore*l=&self->list[i].core;Node*w=l->head,*prev=w->prev;
     Node*n=std::_Allocate(1,(Node*)0);n->next=w;n->prev=prev;
     new((void*)&n->v) Elem(*(const Elem*)&v);
     if(0xaaaaaa9-l->size<1)fn_82F622A8("list<T> too long");
     ++i;++l->size;w->prev=n;n->prev->next=n;
    }while(i<2);
    ++k;q+=25;
   }while(k<fn_8251FBA8(blob)/100);
  }
  if(blob)fn_8251FA58(blob);
 }
 for(int i=0;i<2;++i){self->list[i].alloc=0;self->list[i].core.y=0;}
 fn_8246BC48(self);self->f28=0;self->f2c=0;self->f34=0;return self;
}
