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
typedef struct Sub_82517D50 {
  void *vt;
  void *a;
  void *b;
  int c;
} Sub_82517D50;
typedef struct {
  void *vt;
  char pad[0x68 - 4];
  Sub_82517D50 sub;
  int f78;
} Obj_82517D50;
extern char lbl_82197CE0[], lbl_821C2838[], lbl_821C2878[];
extern void fn_82895048();
extern void fn_82518070(Obj_82517D50 *, int, unsigned short);

static void SubInit_82517D50(Sub_82517D50 *s)
{
  s->vt = lbl_82197CE0;
  s->c = 0;
  s->b = &s->a;
  s->a = &s->a;
}

Obj_82517D50 *fn_82517D50(Obj_82517D50 *o, int a, unsigned b)
{
  fn_82895048();
  SubInit_82517D50(&o->sub);
  o->vt = lbl_821C2838;
  o->sub.vt = lbl_821C2878;
  o->f78 = 0;
  fn_82518070(o, a, b);
  return o;
}
