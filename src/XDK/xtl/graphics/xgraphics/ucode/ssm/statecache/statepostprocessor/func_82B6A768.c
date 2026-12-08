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

extern unsigned int fn_823AA458();
extern int fn_82AB15D0();
extern unsigned int fn_82AB8598();
extern unsigned int fn_82B69A00();
extern unsigned int fn_82B69A80();
extern int fn_82B6A390();
extern void fn_82B6D908();
extern unsigned int lbl_820D9248;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_82B6A768(undefined4 *param_1,void *param_2,ulonglong param_3,int param_4)

{
  uint *puVar1;
  uint uVar3;
  uint uVar4;
  ulonglong uVar2;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined1 auStack_a0 [8];
  
  if (param_1 == (undefined4 *)0x0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d965c,0xffffffff820d95d8,0x61a);
  }
  if (param_2 == (void *)0x0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9650,0xffffffff820d95d8,0x61b);
  }
  if ((param_3 & 0xffffffff) == 0) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9640,0xffffffff820d95d8,0x61c);
  }
  if (param_3 == 0xffffffffffffff14) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9230,0xffffffff820d95d8,0x61f);
  }
  uVar3 = fn_82B69A00((void *)param_1[3],0);
  if (param_4 != 0) {
    uVar3 = 0xffc;
  }
  piVar8 = (int *)param_3;
  uVar4 = fn_823AA458(*piVar8);
  uVar4 = fn_82AB8598(uVar4);
  uVar2 = fn_82B6A390(param_2);
  puVar5 = (uint *)(*(code *)param_1[1])(*param_1,(uVar2 & 0x3fffffff) << 2);
  puVar6 = (undefined4 *)(*(code *)piVar8[0x3d])(piVar8[0x3c],uVar2);
  *puVar6 = 0xc00b2500;
  uVar12 = 0;
  puVar14 = puVar6 + 1;
  puVar13 = puVar5;
  do {
    iVar9 = (uVar12 + 1) * 4;
    puVar10 = *(uint **)(*(int *)(iVar9 + (int)param_2) + 0x20);
    uVar7 = fn_82B69A80(uVar12);
    if ((uVar7 & uVar3) == 0) {
      *puVar14 = puVar10[1] | *(uint *)(*(int *)(iVar9 + (int)param_2) + 0x10);
    }
    else {
      uVar11 = (ulonglong)*puVar10;
      puVar10 = puVar10 + 2;
      iVar9 = 0;
      if (uVar11 != 0) {
        do {
          if ((&lbl_820D9248)[uVar12 * 0x26 + iVar9] != 0) {
            uVar7 = *puVar10;
            *puVar13 = (&lbl_820D9248)[uVar12 * 0x26 + iVar9];
            puVar13[1] = uVar7;
            puVar13 = puVar13 + 2;
          }
          iVar9 = iVar9 + 1;
          puVar10 = puVar10 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      *puVar14 = 0x10;
    }
    puVar10 = puVar14 + 1;
    if (uVar12 == 0) {
      puVar14[1] = 0x10;
      puVar14[2] = 0x10;
      puVar10 = puVar14 + 3;
    }
    puVar14 = puVar10;
    uVar12 = uVar12 + 1;
  } while (uVar12 < 6);
  puVar10 = *(uint **)(*(int *)((int)param_2 + 0x20) + 0x20);
  if ((uVar3 & 4) == 0) {
    if (uVar4 == 0) {
      *puVar14 = *(uint *)(*(int *)((int)param_2 + 0x20) + 0x10);
      puVar14 = puVar14 + 1;
      *puVar14 = puVar10[1];
    }
    else {
      *puVar14 = 0x10;
    }
  }
  else {
    uVar12 = *puVar10;
    *puVar13 = (uVar12 + 1) * 0x10000 & 0x3fff0000 | 0xc0002b00;
    puVar13[1] = 0;
    puVar13[2] = uVar12;
    memcpy(puVar13 + 3,puVar10 + 2,*puVar10 << 2);
    *puVar14 = 0x10;
    puVar14 = puVar14 + 1;
    *puVar14 = 0;
    puVar13 = puVar13 + 3 + uVar12;
  }
  iVar9 = *(int *)((int)param_2 + 0x1c);
  puVar1 = *(uint **)(iVar9 + 0x20);
  puVar10 = puVar14 + 1;
  if ((uVar3 & 8) == 0) {
    if (uVar4 == 0) {
      *puVar10 = *(uint *)(iVar9 + 0x10);
    }
    else {
      *puVar10 = 0x10;
      puVar14[2] = 0xc0012700;
      puVar10 = puVar14 + 3;
      *puVar10 = *(uint *)(iVar9 + 0x10) | 2;
    }
    puVar14 = puVar10 + 1;
    *puVar14 = puVar1[1];
  }
  else {
    uVar3 = *puVar1;
    *puVar13 = (uVar3 + 1) * 0x10000 & 0x3fff0000 | 0xc0002b00;
    puVar13[1] = 1;
    puVar13[2] = uVar3;
    memcpy(puVar13 + 3,puVar1 + 2,*puVar1 << 2);
    *puVar10 = 0x10;
    puVar14 = puVar14 + 2;
    *puVar14 = 0;
    puVar13 = puVar13 + 3 + uVar3;
  }
  iVar9 = (int)puVar13 - (int)puVar5 >> 2;
  memcpy(puVar14 + 1,puVar5,iVar9 << 2);
  uVar11 = (longlong)((int)(puVar14 + 1) - (int)puVar6 >> 2) + (longlong)iVar9;
  if ((uVar2 & 0xffffffff) < (uVar11 & 0xffffffff)) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9690,0xffffffff820d95d8,0x6a6);
  }
  (*(code *)piVar8[0x40])(piVar8[0x3c],uVar11,auStack_a0);
  fn_82B6D908(param_2,(uint)auStack_a0);
  (*(code *)param_1[2])(*param_1,puVar5);
  return 0;
}
