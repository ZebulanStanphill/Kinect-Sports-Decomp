#include "stdext/exception.h"
typedef __declspec(passinreg) union __vector4 {float f[4];unsigned int u[4];} V;
struct Member { union {struct {void (*fn)();int adjust;};unsigned __int64 bits;};};
struct Function {union {double align;char local[16];};void *impl;int pad;};
extern "C" {void *fn_8265C9E0(unsigned int);void *fn_823F05B8(void *,Member *);void fn_8227CB30(void *,Function *);void fn_82359C18(Function *);void fn_823831D8(void *);}

struct Block {unsigned __int64 data[8];};
struct Capture {Member method;int obj;int pad1;void (*fn)();int pad2;int adjust;int pad3;V v;float time;int pad4[3];Block block;unsigned char flag;char pad5[15];};
struct Bytes {char data[144];};struct Impl {void *vtable;int pad[3];Bytes f;};
extern "C" {void fn_823CFCE8();extern char lbl_821B78C4[];}
extern "C" void fn_823EBC08(int *self,void (*fn)(),int adjust,V v,float time,Block block,unsigned char flag) {
 Member m;m.fn=fn_823CFCE8;m.adjust=0;
 Capture cap;cap.method=m;cap.obj=self[1];cap.fn=fn;cap.adjust=adjust;cap.v=v;cap.time=time;cap.block=block;cap.flag=flag;
 Function f;
 Impl *p=(Impl *)fn_8265C9E0(160);
 if(p) {
  p->vtable=lbl_821B78C4;p->f=*(Bytes *)&cap;f.impl=p;
  Member key;key.fn=fn;key.adjust=adjust;
  fn_8227CB30((char *)fn_823F05B8((char *)self[1]+0xa38,&key)+24,&f);
  fn_82359C18(&f);return;
 }
 stdext::bad_alloc(0)._Raise();
}
