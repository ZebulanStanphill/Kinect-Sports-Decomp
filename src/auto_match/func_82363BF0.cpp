#include "stdext/xmemory.h"
inline void *operator new(unsigned int,void*p)throw(){return p;}
struct Ref {void*ptr;void*rep;};
struct Pmf {void(*fn)();int adj;};
struct Bind {Pmf pmf;char*obj;int pad;unsigned __int64 extra;};
struct Raw {unsigned char data[24];};
struct Impl {void*vtbl;int pad;Raw bind;};
struct Function {union{double align;char space[16];}u;void*ptr;int pad[3];};
struct Capture {void(*fn)();char*obj;char pad[4];Capture(void(*f)(),char*o):fn(f),obj(o){}};
struct Local {void*vtbl;struct RawCapture{char bytes[12];}capture;void*ptr;int more[3];
 __forceinline Local(const Capture&c,void*v){vtbl=v;capture=*(const RawCapture*)&c;ptr=this;}
};
struct Node {Node*left,*parent,*right;void*value;int index;char color,isnil;};
struct Tree {int comp;Node*head;unsigned int size;};
struct Vec {void**first,**last,**end;};
struct Slots {char pad[0x188];void*object;char*data;int flags;Ref refs[7];};
struct Object {void*vtbl;char pad[0x26c];char*data;};
extern "C" {
void fn_823642A0();void fn_82364418();void fn_82364600();void fn_82364760();void fn_823647E0();void fn_82364940();void fn_82364988();
void fn_824551B0();void fn_82459130();void fn_824593C8();
extern void*lbl_821B2CD4[];extern void*lbl_821BA758[];extern void*lbl_821BAAC8[];extern void*lbl_821BAAE0[];
void fn_82321370(Ref*,void*,void*);void fn_823F2E20(Ref*,Ref*);void fn_822315A0(void*);void fn_82359C18(void*);
void fn_82365AA8(void*,unsigned __int64,unsigned __int64,unsigned __int64);
void fn_822BF930(Object*,char*);void fn_822AC4E8(Ref*,Tree*,Node*);void fn_82566018(void*,Ref*);void fn_824580F0(void*,void*);
}
template<class T>inline T&field(void*p,int off){return *(T*)((char*)p+off);}
extern "C" void fn_82363BF0(char*self,int index,int flags,Object*object,char*data){
 union {Pmf pmf;Ref ref;}tmp;
 Bind b,b2;
 Function first;
 Ref other;

 int unused;
 tmp.pmf.fn=fn_823642A0;tmp.pmf.adj=0;
 b.pmf=tmp.pmf;b.obj=self;
 char*signal=(char*)object+0x508;
 Impl*impl=std::_Allocate(1,(Impl*)0);impl->vtbl=lbl_821B2CD4;const Raw*source=(const Raw*)&b;impl->bind=*source;first.ptr=impl;
 fn_82321370(&tmp.ref,signal,&first);
 Slots*slot=(Slots*)(self+index*0x44);
 fn_823F2E20(&slot->refs[0],&tmp.ref);if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);fn_82359C18(&first);
tmp.pmf.fn=fn_82364418;tmp.pmf.adj=0;b.obj=self;
 fn_82365AA8(&b,*(unsigned __int64*)&tmp.pmf,*(unsigned __int64*)&b.obj,b.extra);
 fn_82321370(&tmp.ref,signal+16,&b);fn_823F2E20(&slot->refs[1],&tmp.ref);
 if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);fn_82359C18(&b);
tmp.pmf.fn=fn_82364600;tmp.pmf.adj=0;b.obj=self;
 fn_82365AA8(&b2,*(unsigned __int64*)&tmp.pmf,*(unsigned __int64*)&b.obj,b.extra);
 fn_82321370(&tmp.ref,signal+48,&b2);fn_823F2E20(&slot->refs[3],&tmp.ref);
 if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);fn_82359C18(&b2);
tmp.pmf.fn=fn_82364760;tmp.pmf.adj=0;b2.obj=self;
 fn_82365AA8(&b,*(unsigned __int64*)&tmp.pmf,*(unsigned __int64*)&b2.obj,b2.extra);
 fn_82321370(&tmp.ref,signal+64,&b);fn_823F2E20(&slot->refs[4],&tmp.ref);
 if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);fn_82359C18(&b);
tmp.pmf.fn=fn_823647E0;tmp.pmf.adj=0;b2.obj=self;
 fn_82365AA8(&b,*(unsigned __int64*)&tmp.pmf,*(unsigned __int64*)&b2.obj,b2.extra);
 fn_82321370(&tmp.ref,signal+80,&b);fn_823F2E20(&slot->refs[5],&tmp.ref);
 if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);fn_82359C18(&b);
tmp.pmf.fn=fn_82364940;tmp.pmf.adj=0;b2.obj=self;
 fn_82365AA8(&b,*(unsigned __int64*)&tmp.pmf,*(unsigned __int64*)&b2.obj,b2.extra);
 fn_82321370(&tmp.ref,signal+96,&b);fn_823F2E20(&slot->refs[2],&tmp.ref);
 if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);fn_82359C18(&b);
tmp.pmf.fn=fn_82364988;tmp.pmf.adj=0;b2.obj=self;
 fn_82365AA8(&b,*(unsigned __int64*)&tmp.pmf,*(unsigned __int64*)&b2.obj,b2.extra);
 fn_82321370(&tmp.ref,signal+112,&b);fn_823F2E20(&slot->refs[6],&tmp.ref);
 if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);fn_82359C18(&b);
object->data=data+0x274;fn_822BF930(object,data);
 Vec*vec=field<Vec**>(self,0x20)[field<unsigned int>(object,0x2c)];
 void **last=vec->last;void **begin=vec->first;int count=((int)last-(int)begin)>>2;
 if((unsigned int)count>0){void*value=*vec->first;if(value&&field<void*>(object,0x24)!=value){field<void*>(object,0x24)=value;
 char*parent=field<char*>(object,0x14);field<int>(field<void*>(parent,0x8c0),0x90)=1;
 typedef void(*Virtual)(Object*,void*);((Virtual*)object->vtbl)[9](object,value);}}
 slot->data=data;slot->object=object;
 Tree*tree=(Tree*)(self+0x178);Node*n=std::_Allocate(1,(Node*)0);n->left=tree->head;n->parent=tree->head;Node*right=tree->head;n->color=0;n->isnil=0;n->right=right;
 struct Value{void*object;int index;};Value*v=(Value*)&n->value;if(v){v->object=object;v->index=index;}
 fn_822AC4E8(&other,tree,n);slot->flags=flags;
 Local l0(Capture(fn_824551B0,self+0x3f4),lbl_821BA758);
 fn_82321370(&tmp.ref,signal,&l0);fn_82359C18(&l0);fn_82566018(self+0x3f8,&tmp.ref);if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);
 for(char*p=self+0x408;p!=self+0x418;p+=8)fn_824580F0(*(void**)p,signal);
 char*owner=field<char*>(self,0x7e0);
 Local l2(Capture(fn_82459130,owner),lbl_821BAAC8);
 fn_82321370(&other,signal,&l2);fn_82359C18(&l2);fn_82566018(owner+4,&other);
 Local l1(Capture(fn_824593C8,owner),lbl_821BAAE0);
 fn_82321370(&tmp.ref,signal+0x40,&l1);fn_82359C18(&l1);fn_82566018(owner+0x14,&tmp.ref);if(tmp.ref.rep)fn_822315A0(tmp.ref.rep);
 if(other.rep)fn_822315A0(other.rep);
}
