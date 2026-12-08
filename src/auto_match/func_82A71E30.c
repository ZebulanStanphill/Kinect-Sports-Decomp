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


int fn_82A71E30(int param_1,int param_2,int param_3,int param_4,int param_5)
{
  int iVar1, m; unsigned u;
  int iVar2;
  longlong lVar3;
  if (*(int *)(param_1 + 0x38) == 0) {
    return param_2;
  }
  iVar2 = *(int *)(param_1 + 0xac);
  iVar1 = param_2;
  if (iVar1 <= iVar2) {
    if (param_5 >= *(int *)(param_1 + 0xa4)) {
      return param_2;
    }
    m = *(int *)(param_1 + 0xb0) * param_5;
    lVar3 = (longlong)(0x40000000 - m) * (longlong)iVar2 + (longlong)m * (longlong)iVar1;
  }
  else {
    if (param_5 >= *(int *)(param_1 + 0xa8)) {
      return param_2;
    }
    m = *(int *)(param_1 + 0xb4) * param_5;
    lVar3 = (longlong)(0x40000000 - m) * (longlong)iVar2 + (longlong)m * (longlong)iVar1;
  }
  lVar3 = lVar3 >> 0x1e;
  *(unsigned *)(param_1 + 0xac) = (unsigned)lVar3;
  iVar2 = (int)(unsigned)lVar3;
  if ((int)((longlong)iVar2 * (longlong)param_3 >> 0x14) >= param_4) {
    *(int *)(param_1 + 0xac) =
         (int)(((longlong)((ulonglong)param_4 << 0x24) / (longlong)param_3) >> 0x10);
  }
  return *(int *)(param_1 + 0xac);
}
