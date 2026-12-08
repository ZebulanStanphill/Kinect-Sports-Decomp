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
typedef struct { char b[0x20]; } Str;
extern void fn_82230110(Str *, const char *);
extern int fn_822C7578(void *, ...);
extern void fn_82230218(int, void *, int, unsigned);
extern void fn_82230300(Str *, int, int);
extern void fn_822315A0(void *);
extern void fn_822C8B40(int, void *);
extern int fn_82365BD8(void *, void *);
extern void fn_822DD8B0(void *, int, int, int, int, int, int);
extern void *fn_8265C9E0(int);
extern int lbl_821A8D8C;
typedef struct { void *vt; int a; int b; int pad; char sub[0xa0]; } Obj;
typedef struct { char *sub; Obj *obj; } Pair;
void fn_822D47D0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, unsigned *p8)
{
  Obj *o;
  Pair pr;
  char *list;
  char *sub;
  int r;
  Str s1;
  o = (Obj *)fn_8265C9E0(0xb0);
  if (o != 0) {
    o->a = 1;
    o->vt = &lbl_821A8D8C;
    o->b = 1;
    if (o->sub != 0) fn_822DD8B0(o->sub, p2, p3, p4, p5, p6, fn_82365BD8(&pr, p8));
  } else {
    o = 0;
  }
  sub = (char *)o + 0x10;
  pr.obj = o;
  pr.sub = sub;
  list = sub + 0x40;
  r = fn_822C7578(list, *p8 + 4);
  fn_82230218(r, (void *)p7, 0, -1);
  fn_82230110(&s1, "interruptshot");
  r = fn_822C7578(list, &s1);
  fn_82230218(r, (void *)p7, 0, -1);
  fn_82230300(&s1, 1, 0);
  fn_822C8B40(p1, &pr);
  if (pr.obj != 0) fn_822315A0(pr.obj);
  if (p8[1] != 0) fn_822315A0((void *)p8[1]);
}
