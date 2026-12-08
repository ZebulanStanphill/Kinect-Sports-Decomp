#include "stdext/xmemory.h"
struct Engine { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void *m19(); };
struct Desc { char pad[16];float a,b;char pad2[20];int flag;float c; };
struct Functor { void (*fn)();void *obj; unsigned int pad[2]; };
struct Impl { void *vt;Functor f; };
struct Callback { char data[16];Impl *p; };
struct Context { int data[3];void *ptr; };
struct Owner { char pad[0x180]; Context context; char pad2[0x730]; Engine *engine; char pad3[0x29c]; void *arg;char pad4[8];int state;void *a,*b,*c,*d;int pad5;void *obj;int pad6;void *handle;unsigned int condition; };
extern "C" {
 extern float lbl_8218E8E8;extern float lbl_821CA45C[];extern float lbl_821CC160;extern char lbl_821C21B4[];
 void *fn_827F04B0(unsigned int);void *fn_827F1148(void*,void*,int);void fn_827F2DD0(void*,void*,float,int,int);
 void *fn_827F2038(unsigned int);void *fn_827F3070(void*,void*);void *fn_824A1C90(void*,Engine*,void*);
 void fn_827F4818(Desc*,int,void*,void*);void *fn_827F46E8(unsigned int);void *fn_8250DA48(void*,Desc*);void fn_827F0FB8(void*,void*,int);
 void fn_8255F880(void*,void*);void *fn_8255F8D0(void*,float,float,int);void fn_827F2D60(void*,void*,float,int,int);
 void *fn_8251F720(void*,int);void fn_8250DD50();void *fn_8234E6D8(void*,Callback*,Engine*,void*);void fn_8251FA58(void*);
}
extern "C" void fn_824FD870(Owner *self) {
 struct {unsigned int pad:31;unsigned int owns:1;} cleanup={0}; struct Handle {void *p;Handle():p(0){}} resource;void *handle=resource.p;
 if(!self->state) {
  Context &context=self->context;
  if(!context.ptr) context.ptr=self->engine->m19();
  void *ctx=context.ptr; Engine *engine=self->engine;
  void *mem=fn_827F04B0(0x18c);self->a=mem ? fn_827F1148(mem,ctx,0):0;
  fn_827F2DD0(ctx,self->a,lbl_8218E8E8,0x12,0);
  mem=fn_827F2038(0x110);self->b=mem?fn_827F3070(mem,ctx):0;
  mem=fn_8265C9E0(0xe0);self->c=mem?fn_824A1C90(mem,engine,self->arg):0;
  Desc desc;fn_827F4818(&desc,0,self->b,self->c);desc.c=lbl_8218E8E8;desc.flag=1;desc.a=lbl_821CA45C[1];desc.b=lbl_821CA45C[1];
  mem=fn_827F46E8(0x118);self->d=mem?fn_8250DA48(mem,&desc):0;
  fn_827F0FB8(self->a,self->b,0);fn_827F0FB8(self->a,self->c,0);fn_827F0FB8(self->a,self->d,1);
  if(self->condition) { char tmp[32];fn_8255F880(tmp,&self->condition);void *p=fn_8255F8D0(tmp,lbl_821CC160,lbl_821CA45C[1],0);fn_827F2D60(self->b,p,lbl_8218E8E8,0x12,0); }
  void *obj;void *allocatedObject=fn_8265C9E0(0x70);mem=allocatedObject;
  if(mem) {
   cleanup.owns=1;resource.p=fn_8251F720(&self->handle,0);handle=resource.p;
   Functor f;f.fn=fn_8250DD50;f.obj=self->d;
   Callback cb;Impl *p=std::_Allocate(1,(Impl*)0);cb.p=p;p->f=f;p->vt=lbl_821C21B4;
   obj=fn_8234E6D8(mem,&cb,engine,handle);
  } else obj=0;
  self->obj=obj;if(cleanup.owns && handle)fn_8251FA58(handle);self->state=1;
 }
}
