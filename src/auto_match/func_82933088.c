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
extern void *lbl_8202F194[];
typedef struct Pod_82933088 { unsigned __int64 v[4]; } Pod_82933088;
typedef struct Obj_82933088 {
  void **vt;
  unsigned int f4;
  unsigned int f8;
  unsigned int fc;
  unsigned int f10;
  unsigned int f14;
  unsigned int f18;
  unsigned int f1c;
  unsigned int f20;
  unsigned int f24;
  unsigned int f28;
  unsigned int pad2c;
  Pod_82933088 f30;
} Obj_82933088;

Obj_82933088 *fn_82933088(Obj_82933088 *o, unsigned int a, unsigned int b, unsigned int c,
                          unsigned int d, unsigned int e, Pod_82933088 *q)
{
  o->f1c = b;
  o->f20 = c;
  o->f10 = a;
  o->f8 = 0;
  o->vt = lbl_8202F194;
  o->f4 = 0xe;
  o->fc = 0;
  o->f14 = 0;
  o->f18 = 0;
  o->f24 = d;
  o->f28 = e;
  o->f30 = *q;
  return o;
}
