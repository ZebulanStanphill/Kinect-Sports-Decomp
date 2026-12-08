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


void fn_82F10FD0(unsigned char *param_1, short *param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int i;
  unsigned char *pbVar2;

  if (0 < param_5) {
    pbVar2 = param_1 + 1;
    for (i = 0; i < param_5; i++) {
      iVar1 = ((((int)pbVar2[0] - (int)pbVar2[-3]) * 7 + (int)pbVar2[-1] * 0x25) -
               ((int)pbVar2[-2] + (int)pbVar2[-2] * 4) + 0x10) >> 5;
      if (iVar1 < -0x80) {
        iVar1 = -0x80;
      }
      else if (0x17f < iVar1) {
        iVar1 = 0x17f;
      }
      param_2[0] = (short)iVar1;
      iVar1 = (((int)pbVar2[0] * 0x25 - ((int)pbVar2[-3] + (int)pbVar2[-3] * 4)) + 0x10) >> 5;
      if (iVar1 < -0x80) {
        iVar1 = -0x80;
      }
      else if (0x17f < iVar1) {
        iVar1 = 0x17f;
      }
      param_2[1] = (short)iVar1;
      pbVar2 = pbVar2 + param_3;
      param_2 = param_2 + param_4;
    }
  }
}
