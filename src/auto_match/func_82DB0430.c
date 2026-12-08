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
typedef struct Info_82DB0430 { char pad[0x20]; short f20; } Info_82DB0430;
typedef struct Cls_82DB0430 { char pad[0xc]; int kind; } Cls_82DB0430;
typedef struct R4_82DB0430 { int v; } R4_82DB0430;
typedef struct Disp_82DB0430 { void *s0; void *s1; void *s2; R4_82DB0430 (*f0c)(void *, void *, void *, void *); } Disp_82DB0430;
typedef struct Sub_82DB0430 {
  char pad0[8]; void *f8;
  char pad1[0x8c - 0xc]; signed char f8c;
  char pad2[0xcc - 0x8d]; int fcc;
  char pad3[0xe8 - 0xd0]; unsigned char fe8;
} Sub_82DB0430;
typedef struct Obj_82DB0430 { Cls_82DB0430 *cls; char pad[0xc]; signed char adj; } Obj_82DB0430;
typedef struct Tbl_82DB0430 { Disp_82DB0430 **tab; } Tbl_82DB0430;
extern void fn_82D909F0(void *, Sub_82DB0430 *, Sub_82DB0430 *);
extern Obj_82DB0430 *fn_82D7C6F8(Obj_82DB0430 *, char *, char *, int, char *);
extern void fn_82D7C3D8(Obj_82DB0430 *, Obj_82DB0430 *, Tbl_82DB0430 *, int *, int *);
extern void fn_82D7CE78(char *, Obj_82DB0430 *, Obj_82DB0430 *, Obj_82DB0430 *, Obj_82DB0430 *, unsigned char, int, Tbl_82DB0430 *);

void fn_82DB0430(Obj_82DB0430 *a, Obj_82DB0430 *b, Tbl_82DB0430 *t)
{
  Sub_82DB0430 *sa = (Sub_82DB0430 *)((char *)a + a->adj);
  Sub_82DB0430 *sb = (Sub_82DB0430 *)((char *)b + b->adj);
  int info;
  unsigned char flag;
  int swapped;
  int out;
  char buf1[64];
  char buf2[64];
  char buf3[704];
  char buf4[704];
  Obj_82DB0430 *pa, *pb, *x, *y;
  Disp_82DB0430 *d;

  if (sa->fe8 != 5 && sb->fe8 != 5 && sa->fcc != sb->fcc) {
    fn_82D909F0(sa->f8, sa, sb);
  }
  { int ua = sa->fcc; int ub = sb->fcc;
    if (((Info_82DB0430 *)ua)->f20 != -1 || ((Info_82DB0430 *)ub)->f20 == -1) info = ua; else info = ub; }
  flag = 0;
  pa = a;
  pb = b;
  if (a->cls->kind == 0xf) pa = fn_82D7C6F8(a, buf1, buf3, 4, (char *)&flag);
  if (b->cls->kind == 0xf) pb = fn_82D7C6F8(b, buf2, buf4, 4, (char *)&flag);
  fn_82D7C3D8(pa, pb, t, &out, &swapped);
  x = a;
  y = pb;
  if (swapped != 0) {
    x = b;
    b = a;
    y = pa;
    pa = pb;
  }
  d = t->tab[sa->f8c * 8 + sb->f8c + 3];
  d->f0c(d, x, b, t);
  fn_82D7CE78((char *)info + 0x58, x, pa, b, y, flag, out, t);
}
