#include "stdext/xmemory.h"
extern "C" { void fn_823CD8F8(); extern void* lbl_821B787C[]; void fn_8227CB30(void*,void*); void fn_82359C18(void*); char* fn_823F05B8(void*,void*); void fn_823831D8(void*); }
struct Mfp { void(*f)(); int adjust; };
struct Data { unsigned char d[0x80]; };
struct Key { void *a; int b; };
struct __declspec(align(16)) Bind { Mfp m; void *self; int pad; void *arg; int pad2; int arg2; int pad3; Data data; };
struct Impl { void*vt; Bind f; };
struct Function { char buffer[16];Impl*p;int pad; };
struct Owner { char *a,*b; };
extern "C" void fn_823EB840(Owner*self, void *arg,int arg2, const Data*data) {
 Impl *p;
 {
 Mfp m={fn_823CD8F8,0}; Bind f; f.m=m;f.self=self->b; f.arg=arg;f.arg2=arg2; f.data=*data;
 p=std::_Allocate(1,(Impl*)0);
 p->vt=lbl_821B787C;p->f=f;
 }
 {
 Function fun;
 Key key={arg,arg2};
 char *entry=fn_823F05B8((fun.p=p, self->b+0x9f8),&key);fn_8227CB30(entry+0x18,&fun);
 fn_82359C18(&fun);
 }
 fn_823831D8(self->a+0x710);
}
