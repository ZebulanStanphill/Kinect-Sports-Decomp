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
struct Src_82768968;
typedef struct Intf_82768968 {
  int pad;
  int refs;
} Intf_82768968;
typedef struct VT_82768968 {
  int pad;
  Intf_82768968 *(*f4)(struct Src_82768968 *);
} VT_82768968;
typedef struct Src_82768968 {
  VT_82768968 *vt;
} Src_82768968;
typedef struct Obj_82768968 {
  void *vt;
  int f4;
  int f8;
  Src_82768968 *fc;
  Intf_82768968 *f10;
  int f14;
  int f18[2];
  unsigned char f20;
  int f24;
  unsigned short f28;
  unsigned short f2a;
} Obj_82768968;
extern void fn_8267C498(Intf_82768968 *);
extern void fn_8267C4C8(Src_82768968 *);
extern void fn_8267C4F0(Src_82768968 *);
extern void fn_826EF278(void *);
extern char lbl_82014C60[];

Obj_82768968 *fn_82768968(Obj_82768968 *o, Src_82768968 *src, int a)
{
  Intf_82768968 *i;

  o->f8 = 0;
  o->vt = lbl_82014C60;
  o->f4 = 1;
  o->fc = 0;
  o->f10 = 0;
  o->f14 = a;
  fn_826EF278(o->f18);
  if (src != 0) {
    fn_8267C4C8(src);
  }
  if (o->fc != 0) {
    fn_8267C4F0(o->fc);
  }
  o->fc = src;
  if (src == 0) {
    i = 0;
  } else {
    i = src->vt->f4(src);
  }
  if (i != 0) {
    i->refs = i->refs + 1;
  }
  if (o->f10 != 0) {
    fn_8267C498(o->f10);
  }
  o->f10 = i;
  o->f20 = 0;
  o->f24 = 0;
  o->f28 = 0;
  o->f2a = 0;
  return o;
}
