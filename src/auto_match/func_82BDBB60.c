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

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82A1EFC0();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_82BDBB60(int param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  
  uVar1 = *(uint *)(param_1 + 0x88);
  iVar10 = *(int *)(param_1 + 0xc);
  uVar7 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    piVar6 = (int *)(param_1 + 0x50);
    uVar8 = uVar7;
    do {
      uVar7 = (ulonglong)*(uint *)(*(int *)(*piVar6 + 0x18) + 0x18);
      if (uVar7 < uVar8) {
        uVar7 = uVar8;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 1;
      uVar8 = uVar7;
    } while (uVar5 < uVar1);
  }
  uVar5 = 0;
  if (uVar1 != 0) {
    piVar6 = (int *)(param_1 + 0x50);
    do {
      uVar1 = *(uint *)(*(int *)(*piVar6 + 0x18) + 0x14);
      trapWord(6,(ulonglong)uVar1,0);
      if (uVar7 != (longlong)(int)((uVar7 & 0xffffffff) / (ulonglong)uVar1) * (longlong)(int)uVar1)
      {
        uVar7 = (longlong)(int)uVar1 * (longlong)(int)uVar7;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x88));
  }
  iVar3 = *(int *)(param_1 + 8);
  lVar9 = (longlong)(int)uVar7 * (longlong)iVar10;
  if (iVar3 == 0) {
    lVar2 = lVar9;
    fn_8265C940((int)lVar9,0x608a2002);
    *(int *)(param_1 + 8) = (int)lVar2;
    iVar3 = iVar10 * 0x1c;
    fn_8265C940(iVar3,0x618a0009);
    *(int *)(param_1 + 0x84) = iVar3;
    iVar4 = iVar10 << 3;
    fn_8265C940(iVar4,0x618a0003);
    iVar3 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x60) = iVar4;
    if (((iVar3 == 0) || (*(int *)(param_1 + 0x84) == 0)) || (iVar4 == 0)) {
      if (*(int *)(param_1 + 0x60) != 0) {
        fn_8265C990(*(int *)(param_1 + 0x60),0x618a0003);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      if (*(int *)(param_1 + 0x84) != 0) {
        fn_8265C990(*(int *)(param_1 + 0x84),0x618a0009);
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      if (*(int *)(param_1 + 8) == 0) {
        return 0xffffffff8007000e;
      }
      fn_8265C990(*(int *)(param_1 + 8),0x608a2002);
      *(undefined4 *)(param_1 + 8) = 0;
      return 0xffffffff8007000e;
    }
  }
  fn_82A1EFC0(iVar3,0,lVar9);
  fn_82A1EFC0(*(undefined4 *)(param_1 + 0x84),0,iVar10 * 0x1c);
  fn_82A1EFC0(*(undefined4 *)(param_1 + 0x60),0,iVar10 * 8);
  lVar9 = (ulonglong)*(uint *)(param_1 + 8) + lVar9;
  piVar6 = (int *)(*(int *)(param_1 + 0x60) + iVar10 * 8);
  iVar3 = *(int *)(param_1 + 0x84) + iVar10 * 0x1c;
  for (; iVar10 != 0; iVar10 = iVar10 + -1) {
    lVar9 = lVar9 - uVar7;
    *(int *)(iVar3 + -0x14) = (int)lVar9;
    *(int *)(iVar3 + -0x10) = (int)uVar7;
    piVar6 = piVar6 + -2;
    *piVar6 = iVar3 + -0x1c;
    iVar3 = iVar3 + -0x1c;
  }
  return 0;
}
