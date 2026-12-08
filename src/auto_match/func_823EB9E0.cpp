#include "stdext/xmemory.h"
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" { void fn_823CDEB0(); extern void* lbl_821B7894[]; void fn_8227CB30(void*,void*); void fn_82359C18(void*); char* fn_823F05B8(void*,void*); void fn_823831D8(void*); }
struct Mfp { void(*f)(); int adjust; };
struct Key { void *a; int b; };
struct __declspec(align(16)) S32 { __int64 v[4]; };
struct S96 { unsigned char d[96]; };
struct Sh { unsigned short v; };
struct __declspec(align(16)) Bind { Mfp m; void *self; int pad; void *a; int pa; unsigned int b; int pb; __vector4 x; S32 mat; unsigned short s; short ps[7]; unsigned int c; int pc[3]; S96 d; };
struct Impl { void*vt; Bind f; };
struct Function { char buffer[16];Impl*p;int pad; };
struct Owner { char *a,*b; };
extern "C" void fn_823EB9E0(Owner*self, void *a, unsigned int b, __vector4 x, S32 mat, unsigned short s, unsigned int c, const S96 *d) {
 Mfp m={fn_823CDEB0,0}; Bind bd; bd.m=m;bd.self=self->b; bd.a=a; bd.b=b; bd.x=x; bd.mat=mat; bd.s=s; bd.c=c; bd.d=*d;
 Impl *p=std::_Allocate(1,(Impl*)0);
 p->vt=lbl_821B7894;p->f=bd;
 Key key={a,(int)b}; Function fun;fun.p=p; char *entry=fn_823F05B8(self->b+0xa18,&key);fn_8227CB30(entry+0x18,&fun);
 fn_82359C18(&fun);
}
