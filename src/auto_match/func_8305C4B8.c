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
typedef struct Ent_8305C4B8 { char x[0x30]; } Ent_8305C4B8;
typedef struct Obj_8305C4B8 { char pad[4]; Ent_8305C4B8 *items; char pad2[0x18]; int count; } Obj_8305C4B8;
extern int fn_8305C260(Obj_8305C4B8 *, void *, int, int *, int *);
int fn_8305C4B8(Obj_8305C4B8 *o)
{ Ent_8305C4B8 *it = o->items; int sum = 0; int i; int a, b;
  if (it != 0) { for (i = 0; i < o->count; i++) sum += fn_8305C260(o, &it[i], 0, 0, 0);
    b = 0; a = 0; sum += fn_8305C260(o, o->items, 1, &b, &a); }
  return sum; }
