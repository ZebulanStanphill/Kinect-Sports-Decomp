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
extern int fn_8277E848(void *, void *);
extern int fn_8277E8B8(void *, void *);
typedef struct { float x; int a; int b; int m1; int c; int z; int m2; } Rec;
typedef struct { int first; int second; } Pair;
typedef struct { char pad[0x10]; int f10; unsigned f14; } Item;
void fn_8277F708(int param_2, unsigned param_3, int *param_4, float param_1)
{
  Item *iVar1;
  unsigned uVar2;
  Rec r; Pair p;
  if (param_3 != 0 && (iVar1 = *(Item **)(param_3 + 4), iVar1 != 0) &&
      *(char *)(iVar1->f10 + *(int *)(param_2 + 0x24)) != 0) {
    if (iVar1->f14 == 0) {
      r.x = param_1;
      r.m1 = -1;
      r.z = 0;
      r.b = *(int *)(param_3 + 8);
      r.c = *(int *)(param_2 + 0x144);
      r.m2 = -1;
      r.a = *(int *)(*param_4 + 0x1c);
      fn_8277E848((void *)(param_2 + 0x134), &r);
      uVar2 = *(int *)(param_2 + 0x134) - 1;
      iVar1->f14 = *(int *)((uVar2 >> 2 & 0x3ffffffc) + *(int *)(param_2 + 0x140)) + (uVar2 & 0xf) * 0x1c;
    }
    p.first = param_4[2];
    p.second = param_4[1];
    fn_8277E8B8((void *)(param_2 + 0x144), &p);
    *(int *)(iVar1->f14 + 0x14) = *(int *)(iVar1->f14 + 0x14) + 1;
  }
}
