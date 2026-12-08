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
typedef struct VT_82441EF0 {
  void *s[4];
  void (*f10)(void *);
} VT_82441EF0;

typedef struct Inner_82441EF0 {
  int f0;
  int pad[9];
  int f28;
  int f2c;
  char pad30[0x1d0 - 0x30];
  int f1d0;
} Inner_82441EF0;

typedef struct Obj_82441EF0 {
  VT_82441EF0 *vt;
  Inner_82441EF0 *in;
} Obj_82441EF0;

void fn_82441EF0(Obj_82441EF0 *o)
{
  Inner_82441EF0 *in = o->in;
  int v = in->f2c;
  if (in->f0 != 0 && ((Inner_82441EF0 *)in->f0)->f1d0 == v) {
    if (v == 0) ((Inner_82441EF0 *)in->f0)->f1d0 += 1; else ((Inner_82441EF0 *)in->f0)->f1d0 -= 1;
  }
  o->in->f2c = v;
  if (o->in->f28 == 0) return;
  o->vt->f10(o);
}
