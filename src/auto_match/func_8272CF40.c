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
extern int fn_8279AA48(int);
extern int fn_8279AE60(int, int);
extern int fn_827A0A60();

int fn_8272CF40(int *param_1, int param_2)
{
  unsigned char uVar1;
  int lVar2;
  int iVar3;
  int uVar4;
  unsigned iVar5;

  if ((unsigned char)(*(unsigned short *)(param_1 + 0x32) >> 7 & 1) != 0) {
    if (*(int *)(param_1[0x28] + 0x114) != 0) {
      uVar1 = *(unsigned short *)(*(int *)(param_1[0x28] + 0x114) + 0x68) >> 1 & 1;
    }
    else {
      uVar1 = *(unsigned short *)(param_1[0x27] + 0x50) >> 5 & 1;
    }
    if (uVar1 != 0) {
      lVar2 = fn_827A0A60();
      lVar2 = lVar2 - param_2;
      uVar4 = (((unsigned)lVar2 >> 0x1f) - 1) & lVar2;
      iVar3 = fn_8279AA48(param_1[0x28]);
      if (uVar4 > iVar3) {
        uVar4 = fn_8279AA48(param_1[0x28]);
      }
      fn_8279AE60(param_1[0x28], uVar4);
      iVar5 = (*(unsigned (**)(int *))(*param_1 + 0x40))(param_1);
      if (iVar5 != 0) {
        *(unsigned int *)(iVar5 + 0xb00) = *(unsigned int *)(iVar5 + 0xb00) | 0x400;
      }
      return 1;
    }
  }
  return 0;
}
