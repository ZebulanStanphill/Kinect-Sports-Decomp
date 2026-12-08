#include "stdext/exception.h"
struct Node { Node *next,*prev; int value[2]; };
struct Vec { int *first,*last,*end; Vec():first(0),last(0),end(0) {} };
struct Zeros { int *first; int pad; int *last,*end; };
struct List { unsigned char allocator; Node *head; int size; };
struct Obj { int pad[4]; List list; int pad1; Vec v; int pad2[3]; float f; Zeros a; Zeros b; int x; };
extern "C" { void *fn_8265C9E0(unsigned int); void fn_82587028(List *,int); extern float lbl_821CA45C[]; extern Obj lbl_83297A48; }
extern "C" Obj *fn_82569B60() {
 unsigned char allocator;
 lbl_83297A48.list.allocator=allocator;
 lbl_83297A48.list.size=0;
 Node *p=(Node *)fn_8265C9E0(16);
 float t;
 if (p) {
  lbl_83297A48.list.head=p;
  p->next=p;
  t=lbl_821CA45C[1];
  lbl_83297A48.list.head->prev=lbl_83297A48.list.head;
  lbl_83297A48.f=t;
  lbl_83297A48.v.last=0;
  lbl_83297A48.v.end=0;
  lbl_83297A48.v.first=0;
  fn_82587028(&lbl_83297A48.list,8);
  lbl_83297A48.a.first=0;
  lbl_83297A48.a.last=0;
  lbl_83297A48.a.end=0;
  lbl_83297A48.b.first=0;
  lbl_83297A48.b.last=0;
  lbl_83297A48.b.end=0;
  lbl_83297A48.x=0;
  return &lbl_83297A48;
 }
 stdext::bad_alloc(0)._Raise();
}
