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

typedef struct VT_822B7EE8 { void *(*dtor)(void *, int); } VT_822B7EE8;
typedef struct Del_822B7EE8 { VT_822B7EE8 *vt; } Del_822B7EE8;
extern void fn_82230300(void *, int, int);
extern void fn_822315A0(void *);
extern void fn_822980B0(void *);
extern void fn_822B7E80(void *);
extern void fn_8234AF90(void *);
extern void fn_8234B900(void *);
extern void fn_8234D8D0(void *);
extern void fn_8251FA58(void *);
extern int lbl_821A7E94;
typedef struct Sub328_822B7EE8 { int a, b; void *c; int d; void *e; } Sub328_822B7EE8;
typedef struct Pair_822B7EE8 { int *a, *b; } Pair_822B7EE8;
typedef struct Sub28_822B7EE8 { int a,b; void *c; char x[4]; } Sub28_822B7EE8;
typedef struct Obj_822B7EE8 {
  char p0[4]; Del_822B7EE8 *d4; Del_822B7EE8 *d8; Del_822B7EE8 *dc; Del_822B7EE8 *d10;
  char p14[0x10]; void *a24; Sub28_822B7EE8 s28; char p34[0x13c];
  int *v150; int *v154; char p158[0x1d0];
} Obj_822B7EE8;

void fn_822B7EE8(char *o)
{
  Del_822B7EE8 *d;
  Sub328_822B7EE8 *s;
  Sub28_822B7EE8 *s28;
  Pair_822B7EE8 *t;
  int i;
  char *p;
  d = *(Del_822B7EE8 **)(o + 0xc);
  if (d != 0) d->vt->dtor(d, 1);
  d = *(Del_822B7EE8 **)(o + 8);
  if (d != 0) d->vt->dtor(d, 1);
  d = *(Del_822B7EE8 **)(o + 0x10);
  if (d != 0) d->vt->dtor(d, 1);
  s = (Sub328_822B7EE8 *)(o + 0x328);
  fn_822B7E80(o + 0x36c);
  *(int **)((char*)s + 0x30) = &lbl_821A7E94;
  *(int **)((char*)s + 0x24) = &lbl_821A7E94;
  *(int **)((char*)s + 0x18) = &lbl_821A7E94;
  if (*(void **)(o + 0x338) != 0) fn_822315A0(*(void **)(o + 0x338));
  if (s->c != 0) fn_822315A0(s->c);
  fn_8234AF90(o + 0x2c0);
  t = (Pair_822B7EE8 *)(o + 0x150);
  p = (char *)t + 0x170;
  i = 1;
  do { p -= 0x2c; fn_8234B900(p); } while (--i >= 0);
  t->b = &lbl_821A7E94;
  t->a = &lbl_821A7E94;
  fn_8234D8D0(o + 0x70);
  s28 = (Sub28_822B7EE8 *)(o + 0x28);
  fn_82230300(s28->x, 1, 0);
  if (*(void **)(o + 0x30) != 0) fn_822315A0(*(void **)(o + 0x30));
  fn_8251FA58(*(void **)(o + 0x24));
  fn_822980B0(o + 0x14);
  d = *(Del_822B7EE8 **)(o + 4);
  if (d != 0) d->vt->dtor(d, 1);
}
