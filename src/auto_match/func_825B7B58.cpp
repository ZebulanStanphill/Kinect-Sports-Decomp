#include "stdext/xmemory.h"
inline void *operator new(unsigned int,void *p) throw() { return p; }
extern "C" long _InterlockedIncrement(long*);
extern "C" long _InterlockedDecrement(long*);
struct Control { virtual void destroy()=0; virtual void release()=0; long uses,weaks; };
struct Object { char data[448]; };
struct Block { void *vt; long uses,weaks; Object object; };
struct Shared { Object *p; Block *count; };
extern "C" { extern char lbl_821CAA78[]; extern unsigned int lbl_83265A24,lbl_8326B7C8; void fn_8260C2F0(Object*,int,int,int,int,int,unsigned int,unsigned int,int); }
extern "C" Shared *fn_825B7B58(Shared *out,int a,int b,int *c,int *d,int *e,int f) {
 unsigned int x=lbl_8326B7C8,y=lbl_83265A24;
 Block *p=std::_Allocate(1,(Block*)0);
 p->uses=1; p->weaks=1; p->vt=lbl_821CAA78;
 Object *obj=&p->object;
 if (obj) fn_8260C2F0(obj,a,b,*c,*d,*e,y,x,f);
 out->count=p; out->p=obj;
 if (obj) {
  Shared *self=(Shared*)((char*)obj+4);
  _InterlockedIncrement(&p->weaks);
  Control *old=(Control*)self->count;
  if (old && _InterlockedDecrement(&old->weaks)==0) old->release();
  self->count=p; self->p=obj;
 }
 return out;
}
