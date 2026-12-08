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


struct Obj_82FB7C50;
typedef struct { char pad[4]; void (*f4)(struct Obj_82FB7C50 *); } Vt_82FB7C50;
typedef struct Obj_82FB7C50 { Vt_82FB7C50 *vt; } Obj_82FB7C50;
typedef struct { char pad[0x1c]; int state; } Sub_82FB7C50;
typedef struct { Sub_82FB7C50 *sub; int pad; Obj_82FB7C50 *obj; } Elem_82FB7C50;
typedef struct { int pad; Elem_82FB7C50 *first; Elem_82FB7C50 *last; } Vec_82FB7C50;

void fn_82FB7C50(Vec_82FB7C50 *v)
{
  Elem_82FB7C50 *e = v->last - 1;
  int st = e->sub->state;
  if ((st == 0 || st == 2) && e->obj != 0) e->obj->vt->f4(e->obj);
  v->last = v->last - 1;
}
