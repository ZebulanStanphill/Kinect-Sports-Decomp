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
typedef struct {
  unsigned char c;
  unsigned int n;
  char a[8];
  int first;
  int second;
  int key;
  char b[0x14];
} Loc_828E9A48;
typedef struct { char pad[0x1c]; void (*f1c)(void *, void *); } VT_828E9A48;
typedef struct { VT_828E9A48 *vt; } If_828E9A48;
typedef struct { char pad[0x28]; int f28; } Inner_828E9A48;
typedef struct { char pad[4]; Inner_828E9A48 *inner; char pad8[8]; If_828E9A48 *iface; } Obj_828E9A48;
extern void fn_828B5580(void *, void *);
extern void fn_828B55B0(void *);
extern int fn_828B55F8(void *);
extern void fn_828E6240(int, int, unsigned int *, unsigned char);
extern void fn_828E6B10(int *, int, int *);
extern void *fn_828E7FB0(int, int *);
extern int fn_828E8EF8(void);
extern int *fn_828E97F8(Inner_828E9A48 *, int);

int fn_828E9A48(Obj_828E9A48 *o)
{
  Loc_828E9A48 l;
  int *p;
  int r;
  int r2;
  Inner_828E9A48 *in;

  o->iface->vt->f1c(l.a, o->iface);
  l.key = o->inner->f28;
  fn_828B5580(l.b, l.a);
  fn_828E6B10(&l.first, fn_828E8EF8(), &l.key);
  l.n = 0;
  fn_828E6240(l.first, l.second, &l.n, l.c);
  if (l.n != 0) {
    r = *(int *)fn_828E7FB0(fn_828E8EF8(), &l.key);
  } else {
    in = o->inner;
    r2 = fn_828B55F8(l.a);
    r = *fn_828E97F8(in, r2);
  }
  fn_828B55B0(l.b);
  fn_828B55B0(l.a);
  return r;
}
