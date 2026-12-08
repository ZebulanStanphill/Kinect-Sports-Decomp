typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82898770(int param_1,uint param_2,char param_3)

{
  byte bVar1;
  int iVar2;
  
  if ((*(int **)(param_1 + 0x20) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 4))(), iVar2 == 0)) {
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      return;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x14))();
    if (iVar2 == 0) {
      return;
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x14))();
      goto LAB_82898824;
    }
  }
  else if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 4))();
    goto LAB_82898824;
  }
  iVar2 = 0;
LAB_82898824:
  iVar2 = iVar2 + ((int)param_2 >> 3) + (uint)((int)param_2 < 0 && (param_2 & 7) != 0);
  bVar1 = (byte)(1 << (param_2 + (((int)param_2 >> 3) +
                                 (uint)((int)param_2 < 0 && (param_2 & 7) != 0)) * -8 & 0x3f));
  if (param_3 == '\0') {
    *(byte *)(iVar2 + 4) = *(byte *)(iVar2 + 4) & ~bVar1;
  }
  else {
    *(byte *)(iVar2 + 4) = bVar1 | *(byte *)(iVar2 + 4);
  }
  return;
}
