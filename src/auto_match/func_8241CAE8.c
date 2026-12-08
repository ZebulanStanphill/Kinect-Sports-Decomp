typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Ent_8241CAE8 { char pad0[0x24]; int f24; char pad1[0x30 - 0x28]; int f30; } Ent_8241CAE8;
typedef struct Node_8241CAE8 {
  struct Node_8241CAE8 *left;
  struct Node_8241CAE8 *parent;
  struct Node_8241CAE8 *right;
  unsigned int key;
  struct Ent2_8241CAE8 *val;
  char pad[0x35 - 0x14];
  unsigned char isnil;
} Node_8241CAE8;
typedef struct Ent2_8241CAE8 {
  char pad0[0x24];
  int f24;
  int f28;
  char pad1[4];
  int f30;
  char pad2[0x40 - 0x34];
  int f40;
} Ent2_8241CAE8;
typedef struct Tree_8241CAE8 { int cmp; Node_8241CAE8 *head; } Tree_8241CAE8;
typedef struct Map_8241CAE8 { char pad[0x5c]; int cmp; Node_8241CAE8 *head; } Map_8241CAE8;
typedef struct Holder_8241CAE8 { char pad[0x8c]; Map_8241CAE8 *map; } Holder_8241CAE8;
typedef struct Iface_8241CAE8 Iface_8241CAE8;
typedef struct Vt_8241CAE8 { char pad[0x54]; void (*f54)(Iface_8241CAE8 *, int, int, int); } Vt_8241CAE8;
struct Iface_8241CAE8 { Vt_8241CAE8 *vt; };
typedef struct Obj_8241CAE8 { Holder_8241CAE8 *h; Iface_8241CAE8 *iface; int base; char pad[0x18 - 0xc]; int idx; } Obj_8241CAE8;
typedef struct MSub_8241CAE8 { char pad[0x24]; int f24; } MSub_8241CAE8;
typedef struct Msg_8241CAE8 { char pad0[8]; int type; unsigned int key; MSub_8241CAE8 sub; char pad1[0x50 - 0x38]; char sub2[1]; } Msg_8241CAE8;
typedef struct Iters_8241CAE8 { Node_8241CAE8 *a; Node_8241CAE8 *b; } Iters_8241CAE8;
extern Ent_8241CAE8 *fn_82417F58();
extern void fn_822BC900(Ent_8241CAE8 *, int, int);
extern void fn_8240F170(Ent2_8241CAE8 *, void *);
extern void fn_8240F910(Ent2_8241CAE8 *, void *, int);
extern void fn_824199A8();
extern void fn_8241A610();

void fn_8241CAE8(Obj_8241CAE8 *p, Msg_8241CAE8 *m)
{
  Map_8241CAE8 *map = p->h->map;
  Tree_8241CAE8 *t = (Tree_8241CAE8 *)&map->cmp;
  Node_8241CAE8 *where;
  Node_8241CAE8 *n;
  Node_8241CAE8 **it;
  Ent2_8241CAE8 *e;
  Ent_8241CAE8 *r;
  Iters_8241CAE8 its;
  unsigned int key = m->key;

  where = map->head;
  n = where->parent;
  while (n->isnil == 0) {
    if (n->key < key) {
      n = n->right;
    }
    else {
      where = n;
      n = n->left;
    }
  }
  its.a = where;
  if (where == t->head || key < where->key) {
    its.b = t->head;
    it = &its.b;
  }
  else {
    it = &its.a;
  }
  if (*it == map->head) {
    e = 0;
  }
  else {
    e = (*it)->val;
  }
  if (m->type == 0) {
    r = fn_82417F58(p, m, e, e->f30 != 0);
    fn_824199A8(p, r, e, e->f30 != 0);
  }
  if (m->type == 1) {
    MSub_8241CAE8 *sb = &m->sub;
    r = fn_82417F58(p);
    fn_822BC900(r, e->f28, e->f40);
    fn_8240F170(e, sb);
    if (r->f24 != 0) {
      p->iface->vt->f54(p->iface, p->idx * 0x1ac + p->base, e->f40, sb->f24);
    }
    r = fn_82417F58(p, m, sb);
    fn_8241A610(p, r, sb);
  }
  if (m->type == 2) {
    fn_8240F910(e, m->sub2, 1);
  }
}
