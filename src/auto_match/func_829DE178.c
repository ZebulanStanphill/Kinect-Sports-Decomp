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
extern int fn_829DDFF8(int, unsigned, unsigned, unsigned);
void fn_829DE178(int param_1, int param_2, int *param_3, int param_4, int param_5, int param_6)
{
  int iVar1 = *(int *)(param_1 + 0x14);
  int x0 = param_3[0] * 4;
  int x1 = param_3[2] * 4;
  unsigned uVar5 = param_3[3] * iVar1 + param_2;
  unsigned uVar8; unsigned puVar9, puVar7, uVar4; char *pcVar6;
  if (param_4 == 0) {
    uVar8 = param_3[1] * iVar1 + param_2;
    if (uVar8 < uVar5) {
      puVar9 = uVar8 + x0;
      do {
        for (puVar7 = puVar9; puVar7 < puVar9 + (x1 - x0); puVar7 += 4) {
          uVar4 = *(unsigned *)puVar7;
          fn_829DDFF8(param_6, uVar4 >> 0x10 & 0xff, uVar4 >> 8 & 0xff, uVar4 & 0xff);
        }
        uVar8 += iVar1;
        puVar9 += iVar1;
      } while (uVar8 < uVar5);
    }
  } else {
    uVar8 = param_3[1] * iVar1 + param_2;
    param_4 = param_3[1] * param_5 + param_4;
    if (uVar8 < uVar5) {
      puVar9 = uVar8 + x0;
      do {
        pcVar6 = (char *)(*param_3 + param_4);
        for (puVar7 = puVar9; puVar7 < puVar9 + (x1 - x0); puVar7 += 4) {
          if (*pcVar6 != 0) {
            uVar4 = *(unsigned *)puVar7;
            fn_829DDFF8(param_6, uVar4 >> 0x10 & 0xff, uVar4 >> 8 & 0xff, uVar4 & 0xff);
          }
          pcVar6++;
        }
        uVar8 += iVar1;
        puVar9 += iVar1;
        param_4 += param_5;
      } while (uVar8 < uVar5);
    }
  }
}
