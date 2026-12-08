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
extern int fn_82CE5410();

void fn_82D40610(int param_1, int param_2)
{
  int uVar1;
  int iVar2;
  int uVar3;
  int *o;

  *(unsigned short *)(param_1 + 0x20) = param_2;
  *(unsigned short *)(param_1 + 0x22) = param_2;
  iVar2 = fn_82CE5410();
  o = *(int **)(iVar2 + 0x10);
  uVar3 = (*(int (**)(int *, unsigned))(*o + 4))(o, (unsigned short)param_2 << 5);
  *(int *)(param_1 + 0x24) = uVar3;
  uVar1 = *(unsigned short *)(param_1 + 0x22) + 3;
  iVar2 = fn_82CE5410();
  o = *(int **)(iVar2 + 0x10);
  uVar3 = (*(int (**)(int *, unsigned))(*o + 4))(o, uVar1 * 4 & 0xfffffff0);
  *(int *)(param_1 + 0x28) = uVar3;
}
