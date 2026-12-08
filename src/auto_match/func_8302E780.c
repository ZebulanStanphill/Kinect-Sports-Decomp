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
typedef struct { int a[4]; } Big_8302E780;
extern int fn_8302C908(void);
extern int fn_8302D408(void *);
extern int fn_8302E4C0(void *, int *, Big_8302E780 *);
typedef struct { char pad[0x1c]; int (*f1c)(void *); } Vt_8302E780;
typedef struct { Vt_8302E780 *vt; } Dev_8302E780;
typedef struct { char pad[0x88]; Dev_8302E780 *dev; char pad2[0x11f-0x8c]; unsigned char f11f; } Obj_8302E780;

int fn_8302E780(Obj_8302E780 *o, int p2, Big_8302E780 big)
{
  int a[1];
  unsigned char c = fn_8302C908();
  if (c != 0) {
    o->dev->vt->f1c(o->dev);
    o->f11f = o->f11f & 0xef;
    a[0] = p2;
    fn_8302E4C0(o, a, &big);
    fn_8302D408(o);
  }
  return 1;
}
