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
typedef struct Obj_826E1BC8 { void *vt; int ref; unsigned flags; int f3; unsigned f4, f5, f6, f7; } Obj_826E1BC8;
typedef struct Pair_826E1BC8 { int *obj; int x; } Pair_826E1BC8;
typedef struct Res_826E1BC8 { int a; unsigned b; } Res_826E1BC8;
extern Obj_826E1BC8 *fn_8267B890(int, int, int);
extern void fn_8267C498(Obj_826E1BC8 *);
extern void fn_82687270(unsigned);
extern unsigned fn_826A6A38(void *);
extern void fn_826F4070(Pair_826E1BC8 *, Obj_826E1BC8 *);
extern void fn_826F47F0(Res_826E1BC8 *, void *, unsigned *, Pair_826E1BC8 *);
extern char lbl_8200CCF4[];
extern int lbl_831E7E64;

void fn_826E1BC8(void *a)
{
  unsigned u1 = fn_826A6A38(a) & 0xffff;
  unsigned u2 = fn_826A6A38(a) & 0xffff;
  unsigned u3 = fn_826A6A38(a);
  unsigned u4 = fn_826A6A38(a);
  unsigned u5 = fn_826A6A38(a);
  unsigned u6 = fn_826A6A38(a);
  Obj_826E1BC8 *mem = fn_8267B890(lbl_831E7E64, 0x20, 0);
  Obj_826E1BC8 *o;
  Pair_826E1BC8 pr;
  unsigned v;
  Res_826E1BC8 res;
  if (mem != 0) {
    mem->ref = 1;
    mem->vt = lbl_8200CCF4;
    mem->flags = 0x40000;
    { int i; for (i = 0; i < 5; i++) (&mem->f3)[i] = 0; }
    o = mem;
  } else {
    o = 0;
  }
  o->flags = u2 | 0x90000;
  o->f4 = u3 & 0xffff;
  o->f5 = u4 & 0xffff;
  o->f6 = u5 & 0xffff;
  o->f7 = u6 & 0xffff;
  fn_826F4070(&pr, o);
  v = u1;
  fn_826F47F0(&res, a, &v, &pr);
  if (res.a == 0 && res.b != 0) {
    fn_82687270(res.b);
  }
  if (pr.obj != 0) {
    (*(void (**)(int *, int))(*(int *)pr.obj + 8))(pr.obj, pr.x);
  }
  fn_8267C498(o);
}
