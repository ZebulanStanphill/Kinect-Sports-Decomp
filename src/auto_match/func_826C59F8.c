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
struct Child_826C59F8;
typedef struct VT_826C59F8 { int s0, s1; int (*f8)(struct Child_826C59F8 *); } VT_826C59F8;
typedef struct Child_826C59F8 { VT_826C59F8 *vt; } Child_826C59F8;
typedef struct Aux_826C59F8 { char pad[0x74]; unsigned f74; } Aux_826C59F8;
typedef struct Obj_826C59F8 { int a, b; Child_826C59F8 *child; char pad[0xc]; Aux_826C59F8 *aux; } Obj_826C59F8;
unsigned fn_826C59F8(Obj_826C59F8 *o)
{
  unsigned r = 0;
  Child_826C59F8 *c = o->child;
  if (c == 0) {
    r = o->aux->f74;
  } else if (c->vt->f8(c) == 2) {
    Child_826C59F8 *d = o->child;
    if (d != 0) r = (unsigned)d - 0x68;
  }
  return r;
}
