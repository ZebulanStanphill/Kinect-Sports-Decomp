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

extern void fn_822315A0();
extern void fn_8228E658();
extern int fn_822B9390();
extern void fn_822CFD30();
extern int fn_82374268();
extern void fn_823F0C80();
extern unsigned int * fn_824D2AE8();
extern unsigned int lbl_83276558;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_822E23F0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  char in_RESERVE;
  byte in_cr0;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  
  iVar4 = lbl_83276558;
  iVar1 = *(int *)(param_1 + 0x14);
  lbl_83276558 = lbl_83276558 + 1;
  if (*(int *)(iVar1 + 0x2e0) < 0x18) {
    uVar9 = *(undefined4 *)(iVar1 + 0x2e8);
  }
  else {
    uVar9 = 0;
  }
  if (*(int *)(iVar1 + 0x2e0) < 0x18) {
    uVar8 = *(undefined4 *)(iVar1 + 0x2e4);
  }
  else {
    uVar8 = 0;
  }
  pvVar6 = (void *)fn_82374268(auStack_48,*(undefined4 *)(param_1 + 0x10),uVar8,uVar9,iVar4);
  puStack_50 = (undefined4 *)0x0;
  piStack_4c = (int *)0x0;
  fn_8228E658(&puStack_50,pvVar6);
  pvVar6 = (void *)(param_1 + 0x58);
  fn_8228E658(pvVar6,&puStack_50);
  if (ZEXT48(piStack_4c) != 0) {
    lVar11 = ZEXT48(piStack_4c) + 8;
    do {
      puVar12 = (uint *)lVar11;
      lVar10 = (ulonglong)*puVar12 - 1;
      if (in_RESERVE != '\0') {
        uVar3 = storeWordConditionalIndexed(lVar10,0,lVar11);
        *puVar12 = uVar3;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    if ((int)lVar10 == 0) {
      (**(code **)(*piStack_4c + 4))();
    }
  }
  if (pvStack_44 != (void *)0x0) {
    fn_822315A0(pvStack_44);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  fn_824D2AE8(&puStack_50,pvVar6);
  puVar5 = puStack_50;
  iVar7 = *(int *)(iVar1 + 0x24);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0xf0);
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x3c);
    }
  }
  fn_822B9390(*(undefined4 *)(iVar1 + 0x11c),*puStack_50,(iVar7 == 0) + ' ');
  puVar5[0x28] = 0;
  puVar5[0x27] = 1;
  if (piStack_4c != (int *)0x0) {
    fn_822315A0(piStack_4c);
  }
  fn_822CFD30(*(void **)(param_1 + 0x14));
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x84);
  if (piVar2 != (int *)0x0) {
    fn_824D2AE8(&puStack_50,pvVar6);
    iVar1 = puStack_50[0x860];
    iVar7 = (**(code **)(*piVar2 + 0x4c))(piVar2);
    fn_823F0C80((void *)(iVar7 + 0x348),iVar4,iVar1);
    if (piStack_4c != (int *)0x0) {
      fn_822315A0(piStack_4c);
    }
  }
  return;
}
