#include "stdext/xmemory.h"
extern "C" {
void fn_822CA8E0(void *);
unsigned char fn_8288B760(void *);
void fn_8233D788(void *, float, float, float, float);
void fn_8233D8A0(void *, float *, float *, float *, float *);
void fn_828AAF70(void *, int);
void fn_82359C18(void *);
void fn_8233DE60();
extern float lbl_821CC160;
extern char lbl_821B16B8[];
void *memcpy(void *, const void *, unsigned int);
}
struct Mfp {union{struct{void(*f)();int adj;};unsigned __int64 raw;};};
struct Functor { unsigned char data[32]; };
struct Impl{void**vt;int pad;Functor f;};
struct __declspec(align(16)) Function {
 char buf[16];Impl*p;
 __forceinline void assign(Function &s) {
 if(this!=&s) {
 if(p) { ((void(*)(Impl*,bool))p->vt[3])(p,(void*)p!=(void*)this);p=0; }
 if(!s.p)p=0;
 else if((void*)s.p==(void*)&s) p=((Impl*(*)(Impl*,void*))s.p->vt[0])(s.p,this);
 else {p=s.p;s.p=0;}
 }
 }
};
struct F { Mfp m;void*self;int pad;char extra[16]; };
struct Inner { char pad[0x24]; int v24; };
struct Sub { char pad[0x100]; float f100,f104,f108,f10c; char pad2[0x90]; Inner *p1a0; };
struct Dev { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual unsigned char a15(); };
struct Self {
 virtual void v0(); virtual void v1(); virtual char *v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual char *v20();
 char pad[0xb8]; Sub *sub;
};
typedef char *(*V2Fn)(Self *);
extern "C" void fn_8233DAE8(Self *self) {
 fn_822CA8E0(self);
 Sub *s = self->sub;
 float a, b;
 if (fn_8288B760(self)) {
  float f108=s->f108, f10c=s->f10c, f100=s->f100, f104=s->f104;
  fn_8233D788(self->v2() + 0x1ec, f104, f100, f10c, f108);
  int v = s->p1a0->v24;
  fn_828AAF70(self->v2() + 0x240, v != 0);
 } else {
  V2Fn g = (V2Fn)(*(void ***)self)[2];
  a = lbl_821CC160; b = lbl_821CC160;
  struct { float v; float pad; } c, d;
  c.v = lbl_821CC160; d.v = lbl_821CC160;
  fn_8233D8A0(g(self) + 0x1ec, &a, &b, &c.v, &d.v);
  s->f104 = a; s->f100 = b; s->f10c = c.v; s->f108 = d.v;
  Dev *dev = (Dev *)(self->v2() + 0x240);
  s->p1a0->v24 = dev->a15();
 }
 Mfp m = {fn_8233DE60, 0};
 F f; f.m = m; f.self = self;
 Impl *p = std::_Allocate(1, (Impl *)0);
 p->vt = (void **)lbl_821B16B8; p->f = *(const Functor *)&f;
 Function fun; fun.p = p;
 ((Function *)(self->v20() + 0x80))->assign(fun);
 fn_82359C18(&fun);
}
