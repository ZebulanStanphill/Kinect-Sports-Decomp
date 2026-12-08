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
typedef struct Inner_8301BE38 {
  char pad[0xfc];
  void *fc;
} Inner_8301BE38;

typedef struct Obj_8301BE38 {
  char pad[8];
  int state;
  Inner_8301BE38 *inner;
} Obj_8301BE38;

extern void fn_8303A630(void *);
extern void fn_8303A720(void *);

void fn_8301BE38(Obj_8301BE38 *o)
{
  int v;
  if (o->state != 0) {
    if (o->state == 2) return;
    fn_8303A630(o->inner->fc);
    v = 2;
  } else {
    fn_8303A720(o->inner->fc);
    v = 1;
  }
  o->state = v;
}
