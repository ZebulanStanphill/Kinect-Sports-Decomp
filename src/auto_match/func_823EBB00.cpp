typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4];unsigned int u[4]; } __vector4;
#include "stdext/xmemory.h"
union Member { struct { void (*fn)(); int adjust; } s; unsigned __int64 bits; };
struct __declspec(align(16)) Arg { unsigned __int64 data[8]; };
struct Tail { char data[72]; };
struct Binder { Member member; void *self; int pad; int a,pad2,b,pad3; __vector4 vector; Arg arg; Tail tail; };
struct Bytes { char data[192]; };
struct Impl { void *vt;char pad[12];Bytes f; };
struct Function { char data[16]; Impl *p; };
extern "C" { void fn_823CF430(); extern char lbl_821B78AC[]; void *fn_823F05B8(void*,void*); void fn_8227CB30(void*,Function*); void fn_82359C18(Function*); }
extern "C" void fn_823EBB00(void **self,int a,int b,__vector4 vector,Arg arg,const Tail &tail) {
 Member member;member.s.fn=fn_823CF430;member.s.adjust=0;
 Binder binder; binder.member=member;binder.self=self[1];binder.a=a;binder.b=b;binder.vector=vector;unsigned __int64 *d=binder.arg.data;const unsigned __int64 *matrixSource=arg.data;for(unsigned int i=0;i<8;++i)*d++=*matrixSource++;binder.tail=tail;
 Function cb;
 Impl *p=(Impl*)fn_8265C9E0(sizeof(Impl));
 if(p) {void **vt=&p->vt;*vt=lbl_821B78AC;p->f=*(Bytes*)&binder;
 struct Key { int a,b; } key;key.a=a;key.b=b;cb.p=p;void *container=self[1];
 void *target=fn_823F05B8((char*)container+0xa28,&key);
 fn_8227CB30((char*)target+24,&cb);fn_82359C18(&cb);return;
 } stdext::bad_alloc(0)._Raise();
}
