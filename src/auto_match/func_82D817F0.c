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
extern void fn_82CE3F80(void);
extern void fn_82CE3FE8(void);
struct Child_82D817F0;
typedef struct VT_82D817F0 { int s[4]; int (*f10)(struct Child_82D817F0 *, float); } VT_82D817F0;
typedef struct Child_82D817F0 { VT_82D817F0 *vt; } Child_82D817F0;
typedef struct Obj_82D817F0 { int a, b; Child_82D817F0 *child; char pad[0xb0]; int depth; } Obj_82D817F0;
int fn_82D817F0(Obj_82D817F0 *o, float x)
{
  int r;
  fn_82CE3F80();
  o->depth++;
  r = o->child->vt->f10(o->child, x);
  o->depth--;
  fn_82CE3FE8();
  return r;
}
