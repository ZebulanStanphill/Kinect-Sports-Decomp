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

extern void fn_82C3F478();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82C36130(int *param_1,longlong param_2,int param_3,longlong param_4,longlong param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  iVar4 = (int)param_2;
  uVar1 = *(uint *)(iVar4 + 0x1c8);
  uVar8 = (ulonglong)uVar1;
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar4 + 0x1c4);
  uVar10 = (ulonglong)uVar3;
  if (-1 < (int)uVar1) {
    lVar7 = (longlong)((int)*(short *)(param_3 + 0x76) >> 1);
    if ((int)uVar3 < (int)uVar1) {
      uVar9 = lVar7 + uVar8;
      iVar5 = (int)uVar9;
      *(int *)(iVar4 + 0x1c4) = iVar5 - *(short *)(param_3 + 0x76);
      if (*(short *)(param_3 + 0x76) < iVar5) {
        uVar9 = (longlong)*(short *)(param_3 + 0x76);
      }
      goto LAB_82c361b0;
    }
    uVar8 = lVar7 + uVar8;
    if ((int)uVar3 < (int)uVar8) {
      uVar10 = uVar8;
    }
  }
  uVar8 = uVar10;
  *(int *)(iVar4 + 0x1c4) = (int)uVar8 - (int)*(short *)(param_3 + 0x76);
  uVar9 = uVar8;
  uVar10 = uVar8;
  if ((int)*(short *)(param_3 + 0x76) < (int)uVar8) {
    uVar8 = (ulonglong)*(short *)(param_3 + 0x76);
    uVar9 = uVar8;
    uVar10 = uVar8;
  }
LAB_82c361b0:
  if (*(int *)(iVar4 + 0x1c4) < 0) {
    *(undefined4 *)(iVar4 + 0x1c4) = 0;
  }
  lVar7 = (longlong)*(short *)(iVar4 + 0xb6) + -1;
  if (-1 < lVar7) {
    lVar11 = lVar7 * 0x38 + param_2 + 200;
    do {
      pvVar6 = (void *)lVar11;
      if (0 < (int)uVar10) {
        fn_82C3F478(iVar2,pvVar6,1);
        (*(code *)param_1[0x35])(iVar2,lVar11,param_4,uVar10);
        fn_82C3F478(iVar2,pvVar6,0);
      }
      if ((int)uVar10 < (int)uVar8) {
        (*(code *)param_1[0x35])(iVar2,lVar11,(uVar10 & 0x3fffffff) * 4 + param_4,uVar8 - uVar10);
      }
      if ((int)uVar8 < (int)uVar9) {
        fn_82C3F478(iVar2,pvVar6,1);
        (*(code *)param_1[0x35])(iVar2,lVar11,(uVar8 & 0x3fffffff) * 4 + param_4,uVar9 - uVar8);
        fn_82C3F478(iVar2,pvVar6,0);
      }
      if ((int)uVar9 < (int)param_5) {
        (*(code *)param_1[0x35])(iVar2,lVar11,(uVar9 & 0x3fffffff) * 4 + param_4,param_5 - uVar9);
      }
      lVar7 = lVar7 + -1;
      lVar11 = lVar11 + -0x38;
    } while (-1 < lVar7);
  }
  return;
}
