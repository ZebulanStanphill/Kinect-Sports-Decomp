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

extern int __Raise_exception_stdext__QBAXXZ();
extern void fn_824A6728();
extern void fn_8265C9E0();
extern unsigned int lbl_831C54E0;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_824A64E0(int param_1,int *param_2)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined4 *puVar10;
  int *piVar11;
  ulonglong uVar9;
  uint uVar12;
  uint uStack_50;
  undefined1 auStack_4c [4];
  undefined4 auStack_48 [2];
  undefined8 uStack_40;
  
  (**(code **)*param_2)(param_2,auStack_4c,&uStack_50);
  (**(code **)(*param_2 + 4))(param_2,(ulonglong)uStack_50,auStack_48);
  (**(code **)(*param_2 + 4))(param_2,(ulonglong)uStack_50 - 1,auStack_48);
  uVar6 = (ulonglong)lbl_831C54E0;
  uVar7 = uVar6;
  if (((*(uint *)(param_1 + 0x48) & 3) == 0) &&
     ((ulonglong)*(uint *)(param_1 + 0x44) <=
      ((ulonglong)*(uint *)(param_1 + 0x4c) + 4 & 0xffffffff) >> 2)) {
    fn_824A6728((int *)(param_1 + 0x3c));
    uVar7 = (ulonglong)lbl_831C54E0;
  }
  iVar8 = *(int *)(param_1 + 0x48);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_1 + 0x44) << 2;
  }
  uVar12 = iVar8 - 1;
  uVar2 = uVar12 & 0xfffffffc;
  if (*(int *)(uVar2 + *(int *)(param_1 + 0x40)) == 0) {
    uVar4 = 0x10;
    fn_8265C9E0(0x10);
    if ((uVar4 & 0xffffffff) == 0) {
      uStack_40 = 0x82002b0400000000;
      __Raise_exception_stdext__QBAXXZ(&uStack_40);
      return;
    }
    uVar7 = (ulonglong)lbl_831C54E0;
    *(int *)(uVar2 + *(int *)(param_1 + 0x40)) = (int)uVar4;
  }
  puVar10 = (undefined4 *)(*(int *)(uVar2 + *(int *)(param_1 + 0x40)) + (uVar12 & 3) * 4);
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = auStack_48[0];
  }
  *(uint *)(param_1 + 0x48) = uVar12;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  while (uVar2 = *(uint *)(param_1 + 0x4c), uVar6 < uVar2) {
    if ((ulonglong)*(uint *)(param_1 + 0x4c) != 0) {
      lVar5 = (ulonglong)*(uint *)(param_1 + 0x4c) - 1;
      *(int *)(param_1 + 0x4c) = (int)lVar5;
      if (lVar5 == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
  }
  fVar1 = 0.0;
  if (uVar2 <= uVar7) {
    uVar7 = (ulonglong)uVar2;
  }
  lVar5 = 0;
  if (uVar7 != 0) {
    piVar3 = *(int **)(param_1 + 0x3c);
    uVar6 = uVar7;
    do {
      piVar11 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (puVar10 = (undefined4 *)*piVar3, puVar10 != (undefined4 *)0x0))
      {
        piVar11 = (int *)*puVar10;
      }
      uVar4 = (ulonglong)*(uint *)(param_1 + 0x48) + lVar5;
      if (((piVar11 == (int *)0x0) || ((int *)*piVar11 == (int *)0x0)) ||
         (piVar11 = *(int **)*piVar11, piVar11 == (int *)0x0)) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar11;
      }
      uVar9 = (uVar4 & 0xffffffff) >> 2;
      if (*(uint *)(iVar8 + 8) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(iVar8 + 8);
      }
      lVar5 = lVar5 + 1;
      fVar1 = *(float *)(*(int *)((int)((uVar9 & 0xffffffff) << 2) + *(int *)(iVar8 + 4)) +
                        (int)((uVar4 & 3) << 2)) + fVar1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  *(float *)(param_1 + 0x54) = fVar1 / (float)uVar7;
  return;
}
