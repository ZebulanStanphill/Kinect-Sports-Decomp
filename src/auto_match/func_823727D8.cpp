#include "stdext/xmemory.h"
class __multiple_inheritance Target;
union Member { struct { void (*fn)(); int adjust; } s; void (Target::*method)(); };
struct Binder { unsigned int member[2]; void *self; char pad[12]; };
struct Bytes { char data[24]; };
struct Impl { void *vt; int pad; Bytes f; };
struct Function { char storage[16]; Impl *p; int pad; };
extern "C" { void fn_823728C0(); extern char lbl_821B379C[]; void *fn_824E6890(void*,void*); void *fn_82230110(void*,const char*); void fn_824E6FB0(void*,void*,float,int,Function*); }
struct Owner { char pad[0x648]; int a,b,c; float value; char pad2[0x188]; void *obj; };
static Binder makeBound(Member m,Owner *self) { Binder b;*(Member*)&b.member=m;b.self=self;return b; }
extern "C" void fn_823727D8(Owner *self,int flag) {
 self->value=*(float *)("@"+0x64); self->a=1; self->b=0;
 Member m; m.s.fn=fn_823728C0; m.s.adjust=0;
 Binder bound=makeBound(m,self);
 Impl *p=std::_Allocate(1,(Impl*)0); p->vt=lbl_821B379C; p->f=*(Bytes*)&bound; Function cb; void *object=self->obj;cb.p=p;
 void *target=fn_824E6890(object,(char*)*(void**)((char*)object+0xd54)+0x20);
 float duration2=*(float *)("@"+0x60);
 char str[28];
 fn_824E6FB0(target,fn_82230110(str,"volleyball_flash"),duration2,flag,&cb);
}
