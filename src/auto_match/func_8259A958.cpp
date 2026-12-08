#include "stdext/xmemory.h"
inline void *operator new(unsigned int, void *p) throw() { return p; }

struct SP { void *ptr; void *rep; };
struct Hint { int pad[4]; };
struct Buf16 { int a; void *rep; int pad[2]; };
struct Allocator;
struct AllocVtbl { void *s0, *s1, *s2; void *(*alloc)(Allocator *, unsigned int, void *); };
struct Allocator { AllocVtbl *vt; };
struct Obj44 {
 virtual void pad0();
 virtual void Set(int a, int b);
 int pad[3];
 int f10;
 int f14;
 int pad2[3];
 int f24;
 int pad3[3];
 int f34;
 int pad4;
 int f3c;
 int f40;
};
struct Obj150 { char data[0x150]; };
struct Node14 { Node14 *left, *parent, *right; int value; unsigned char color, nil; };
struct Tree { int pad; Node14 *head; unsigned int size; };
struct Item { Obj44 *obj; SP sp; void *o; void (*cb)(); };
struct Self {
 int pad0;
 void *f4;
 void *f8;
 char pad1[0x28];
 char map34[0x3c];
 int f70;
 char pad3[4];
 char list78[0x1c];
 unsigned int mode;
 char pad4[4];
 Tree tree9c;
};
struct Arg {
 char pad[0x108];
 char text[0x2c];
};
struct Buf134 { char d[0x134]; };
struct Pair { void *a; void *b; };

extern "C" {
void fn_822315A0(void *);
void *fn_82811400(void *, int);
void *fn_827D9670(void *, const int &, const __int64 &, const int &);
void *fn_8259A3A8(void *, void *, int, const int &, void *, int);
void fn_82517978(SP *, void *, void *, int);
void fn_827DE858(void *, SP *, void *);
void *fn_827D5158(void *);
void fn_823F2E20(SP *, void *);
void fn_8259BC00(void *, void *);
void fn_82F67FE8(void *, const char *, int *);
void *fn_82A1EFC0(void *, int, unsigned int);
void *XMemCpy(void *, const void *, unsigned int);
void *fn_825200F0(void *, void *);
void fn_827D9630(void *, void *);
void *fn_827D96A0(void *);
void fn_8259C040(void *, void *, void *);
void fn_82273600(void *, void *, void *);
void fn_8259B778();
void *fn_8265C9E0(unsigned int);
extern char lbl_821CA75C[];
extern Allocator *lbl_83156AA0;
}

extern "C" int fn_8259A958(Self *self, Arg *arg)
{
 if (self->mode == 2) {
  Item it;
  it.sp.ptr = 0; it.sp.rep = 0;
  Hint hint;
  void *mem = lbl_83156AA0->vt->alloc(lbl_83156AA0, 0x1b8, fn_82811400(&hint, 4));
  void *o;
  if (mem) {
   Buf16 b;
   o = fn_8259A3A8(mem, arg, self->f70, 0, fn_827D9670(&b, 0, 0, 0), 1);
  } else o = 0;
  it.o = o;
  Obj44 *mem44 = (Obj44 *)fn_8265C9E0(0x44);
  Obj44 *obj;
  if (mem44) {
   SP t1; t1.ptr = 0; t1.rep = 0;
   fn_82517978(&t1, self->f4, self->f8, 1);
   void *rep1 = t1.rep;
   SP t2; t2.ptr = 0; t2.rep = 0;
   fn_82517978(&t2, t1.ptr, rep1, 0);
   fn_827DE858(mem44, &t2, o);
   mem44->f14 = 0; mem44->f24 = 0; mem44->f34 = 0;
   *(void **)mem44 = lbl_821CA75C;
   mem44->f3c = 1; mem44->f40 = 0;
   if (rep1) fn_822315A0(rep1);
   obj = mem44;
  } else obj = 0;
  it.obj = obj;
  obj->Set(2, 0);
  Buf16 b2;
  fn_823F2E20(&it.sp, fn_827D5158(&b2));
  if (b2.rep) fn_822315A0(b2.rep);
  it.cb = fn_8259B778;
  fn_8259BC00(self->list78, &it);
  if (it.sp.rep) fn_822315A0(it.sp.rep);
  return 1;
 }
 if (self->mode == 1) {
  int hex = 0;
  fn_82F67FE8(arg->text, "%08x", &hex);
  int key = hex;
  Buf134 buf;
  fn_82A1EFC0(&buf, 0, 0x134);
  XMemCpy(&buf, arg, 0x134);
  Obj150 *n = (Obj150 *)fn_8265C9E0(0x150);
  if (n) {
   Buf16 t;
   fn_827D9630(n, fn_825200F0(&t, &key));
   XMemCpy(n->data + 0x18, &buf, 0x134);
  } else n = 0;
  Pair pr;
  pr.a = fn_827D96A0(n);
  pr.b = n;
  Pair res;
  fn_8259C040(&res, self->map34, &pr);
  Tree *tree = &self->tree9c;
  Node14 *node = std::_Allocate(1, (Node14 *)0);
  node->left = tree->head; node->parent = tree->head; node->right = tree->head;
  node->color = 0; node->nil = 0;
  ::new ((void *)&node->value) int(*(int *)arg);
  fn_82273600(&res, tree, node);
 }
 return 0;
}
