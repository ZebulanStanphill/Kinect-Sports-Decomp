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

extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_826826A8();
extern void fn_826828D8();
extern void fn_82683270();
extern int fn_826957D0();
extern int fn_826959C8();
extern int fn_82695DA0();
extern int fn_82695FA0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696AD0();
extern int fn_826BD868();
extern unsigned int lbl_8200579C;

/* WARNING: Inlined function: __savegprlr_20 */

void fn_826C3D68(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint *puVar15;
  int *piVar16;
  undefined1 auStack_d0 [16];
  undefined **ppuStack_c0;
  undefined1 *puStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  int iStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined **ppuStack_90;
  undefined1 *puStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  
  puVar1 = *(undefined1 **)(param_1 + 4);
  piVar10 = (int *)0x0;
  pvVar7 = (void *)0x0;
  piVar5 = (int *)0x0;
  uVar12 = 0;
  fn_826959C8(puVar1);
  *puVar1 = 0;
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = fn_826957D0(param_1,0);
    piVar5 = (int *)fn_82696AD0(uVar4,uVar2);
    if (piVar5 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar5 + 8))(piVar5);
      if ((iVar6 < 2) || (bVar3 = true, 5 < iVar6)) {
        bVar3 = false;
      }
      if (bVar3) {
        pvVar7 = (void *)fn_826BD868(piVar5);
        if (pvVar7 != (void *)0x0) {
          *(int *)((int)pvVar7 + 4) = *(int *)((int)pvVar7 + 4) + 1;
        }
      }
      else {
        piVar10 = piVar5 + -4;
        if (piVar10 != (int *)0x0) {
          piVar5[-2] = piVar5[-2] + 1U & 0x8fffffff;
        }
      }
    }
  }
  if (1 < *(int *)(param_1 + 0x1c)) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = fn_826957D0(param_1,1);
    iVar6 = fn_82696958(uVar4,uVar2);
    if ((iVar6 != 0) &&
       (iVar8 = (**(code **)(*(int *)(iVar6 + 0x10) + 8))(iVar6 + 0x10), iVar8 == 7)) {
      uVar12 = *(uint *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1U & 0x8fffffff;
      iVar11 = iVar6;
      if ((0 < (int)uVar12) && (uVar13 = (ulonglong)uVar12 - 1, -1 < (longlong)uVar13)) {
        lVar14 = (uVar13 & 0x3fffffff) << 2;
        do {
          iVar8 = *(int *)(param_1 + 0x18);
          puVar15 = (uint *)(iVar8 + 8);
          uVar2 = *(undefined4 *)((int)lVar14 + *(int *)(iVar6 + 0x34));
          uVar9 = *(int *)(iVar8 + 8) + 0x10;
          *puVar15 = uVar9;
          if (*(uint *)(iVar8 + 0x10) <= uVar9) {
            fn_826826A8(puVar15);
          }
          if (*puVar15 != 0) {
            fn_82695DA0(*puVar15,uVar2);
          }
          uVar13 = uVar13 - 1;
          lVar14 = lVar14 + -4;
        } while (-1 < (longlong)uVar13);
      }
    }
  }
  auStack_d0[0] = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    piVar16 = (int *)(*(int *)(param_1 + 8) + -0x10);
    if (*(int *)(param_1 + 8) == 0) {
      piVar16 = (int *)0x0;
    }
    if (piVar16 != (int *)0x0) {
      piVar16[2] = piVar16[2] + 1U & 0x8fffffff;
    }
    iStack_78 = *(int *)(param_1 + 0x18);
    puStack_8c = auStack_d0;
    ppuStack_90 = &lbl_8200579C;
    uStack_7c = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    iStack_70 = (*(int *)(iStack_78 + 8) - *(int *)(iStack_78 + 0xc) >> 4) +
                *(int *)(iStack_78 + 0x1c) * 0x20 + -0x20;
    piStack_88 = piVar5;
    uStack_74 = uVar12;
    (**(code **)(*piVar16 + 0x28))(piVar16,&ppuStack_90,0,0);
    fn_826828D8(&ppuStack_90);
    fn_826824B0(piVar16);
  }
  else {
    iStack_a8 = *(int *)(param_1 + 0x18);
    puStack_bc = auStack_d0;
    ppuStack_c0 = &lbl_8200579C;
    uStack_ac = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    iStack_a0 = (*(int *)(iStack_a8 + 8) - *(int *)(iStack_a8 + 0xc) >> 4) +
                *(int *)(iStack_a8 + 0x1c) * 0x20 + -0x20;
    piStack_b8 = piVar5;
    uStack_a4 = uVar12;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x28))
              (*(int **)(param_1 + 0xc),&ppuStack_c0,*(undefined4 *)(param_1 + 0x10),0);
    fn_826828D8(&ppuStack_c0);
  }
  if (0 < (int)uVar12) {
    fn_82683270((void *)(*(int *)(param_1 + 0x18) + 8),uVar12);
  }
  fn_82695FA0(*(undefined4 *)(param_1 + 4),auStack_d0);
  fn_82696330(auStack_d0);
  if (iVar11 != 0) {
    fn_826824B0(iVar11);
  }
  if (pvVar7 != (void *)0x0) {
    fn_8267C498(pvVar7);
  }
  if (piVar10 != (int *)0x0) {
    fn_826824B0(piVar10);
  }
  return;
}
