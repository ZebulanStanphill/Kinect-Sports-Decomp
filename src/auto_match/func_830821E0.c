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

extern void fn_82CE5410();
extern int fn_82CE6310();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_830821E0(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uVar4;
  undefined8 uVar5;
  int *piVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  uint auStack_40 [2];
  
  iVar1 = param_1[1];
  puVar6 = param_1;
  fn_82CE5410();
  iVar7 = puVar6[4];
  if ((int)(param_3[2] & 0x3fffffffU) < iVar1) {
    iVar9 = (param_3[2] & 0x3fffffffU) << 1;
    if (iVar9 <= iVar1) {
      iVar9 = iVar1;
    }
    iVar7 = fn_82CE6310(iVar7,param_3,iVar9,4);
  }
  param_3[1] = iVar1;
  uVar2 = param_2[1];
  uVar11 = (ulonglong)uVar2;
  if (0 < (int)uVar2) {
    auStack_40[0] = uVar2;
    fn_82CE5410();
    uVar4 = (**(code **)(**(int **)(iVar7 + 0xc) + 0xc))(*(int **)(iVar7 + 0xc),auStack_40,4);
    uVar10 = auStack_40[0];
    if (auStack_40[0] == 0) {
      uVar10 = 0x80000000;
    }
    iVar7 = 0;
    iVar1 = (int)uVar4;
    if (0 < (int)uVar2) {
      iVar9 = 0;
      do {
        *(int *)(iVar9 + iVar1) = iVar7;
        piVar8 = (int *)(iVar9 + *param_2);
        iVar9 = iVar9 + 4;
        iVar7 = *piVar8 + iVar7;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    iVar9 = 0;
    iVar7 = *param_3;
    if (0 < (int)param_1[1]) {
      piVar8 = (int *)(*(int *)*param_1 + -4);
      do {
        piVar8 = piVar8 + 1;
        iVar3 = *(int *)(*piVar8 * 4 + iVar1);
        *(int *)(*piVar8 * 4 + iVar1) = iVar3 + 1;
        *(int *)(iVar3 * 4 + iVar7) = iVar9;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)param_1[1]);
    }
    uVar5 = uVar4;
    fn_82CE5410();
    piVar8 = *(int **)((int)uVar5 + 0xc);
    if ((uVar10 & 0x80000000) == 0) {
      (**(code **)(*piVar8 + 0x10))(piVar8,uVar4,uVar10 & 0x3fffffff,4);
    }
  }
  return;
}
