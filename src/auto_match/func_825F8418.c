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
//BODY
typedef struct { int f0; int f4; int f8; int fc; float f10; int f14; float f18; float f1c; int f20; int f24; char f28; char f29; char f2a; char f2b; } Slot_825F8418;
typedef struct {
  Slot_825F8418 slots[12];
  char pad[0x20];
  int arr1[6];
  int n1;
  int arr2[12];
  int n2;
} Obj_825F8418;

extern void fn_825F88A8(Obj_825F8418 *, int, int);

int fn_825F8418(Obj_825F8418 *o, int *src, int unused, int flag, float f)
{
  int idx = 0;
  char *pc = &o->slots[0].f28;
  Slot_825F8418 *s;
  do {
    if (*pc == 0) {
      s = &o->slots[idx];
      s->f10 = f;
      s->f18 = f;
      s->f1c = f;
      s->f4 = *src;
      s->f28 = 1;
      goto found;
    }
    idx++;
    pc += 0x2c;
  } while (idx < 12);
  idx = -1;
found:
  o->arr2[o->n2] = idx;
  o->n2 = o->n2 + 1;
  fn_825F88A8(o, flag, 1);
  o->arr1[o->n1] = idx;
  o->n1 = o->n1 + 1;
  o->slots[idx].f2a = (char)flag;
  o->slots[idx].f2b = 1;
  o->slots[idx].fc = 0;
  return idx;
}