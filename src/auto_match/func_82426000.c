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

extern void fn_822A3450();
extern void fn_822A34C8();
extern int fn_82415090();
extern unsigned char fn_82415228();
extern int fn_82526C70();
extern unsigned int lbl_821AA634;

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82426000(undefined8 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uchar uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  byte abStack_c0 [32];
  byte abStack_a0 [40];
  
  iVar9 = *(int *)(param_2 + 8);
  uVar17 = 1;
  iVar5 = 4;
  pcVar12 = "/";
  pcVar13 = "X";
  iVar15 = 0;
  do {
    if (((*param_4 == 0) || (iVar1 = *(int *)(iVar5 + *(int *)(iVar9 + 4) + -4), iVar1 == 0)) ||
       (*(int *)(iVar1 + 4) == 0)) break;
    iVar14 = 0;
    if ((uVar17 & 0xffffffff) != 0) {
      iVar8 = 0;
      uVar16 = uVar17;
      do {
        iVar4 = fn_82415090(*(void **)(iVar8 + *(int *)(iVar9 + 4)));
        uVar16 = uVar16 - 1;
        iVar14 = iVar4 + iVar14;
        iVar8 = iVar8 + 4;
      } while (uVar16 != 0);
    }
    piVar2 = *(int **)(iVar1 + 4);
    iVar8 = piVar2[1];
    if ((piVar2 == (int *)0x0) || (bVar11 = true, *piVar2 != 10)) {
      bVar11 = false;
    }
    iVar4 = (int)uVar17;
    if (bVar11) {
      if (iVar15 != iVar14) {
        fn_822A34C8((void *)*param_4,param_3,iVar4,iVar14);
      }
      iVar15 = 1;
      pbVar7 = (byte *)"X";
LAB_82426224:
      fn_822A3450((void *)*param_4,param_3,iVar4,iVar15,pbVar7,0);
    }
    else {
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        if ((piVar2 == (int *)0x0) || (bVar11 = true, **(int **)(iVar1 + 8) + *piVar2 != 10)) {
          bVar11 = false;
        }
        if (!bVar11) goto LAB_82426194;
        if (iVar15 != iVar14) {
          fn_822A34C8((void *)*param_4,param_3,iVar4,iVar14);
        }
        if (*piVar2 == 0) {
          iVar8 = 0;
          pbVar7 = &lbl_821AA634;
        }
        else {
          fn_82526C70(abStack_c0,0x20,0xffffffff821aa66c);
          pbVar7 = abStack_c0;
        }
        fn_822A3450((void *)*param_4,param_3,iVar4,1,pbVar7,iVar8);
        pbVar7 = (byte *)pcVar12;
LAB_82426220:
        iVar15 = 2;
        goto LAB_82426224;
      }
LAB_82426194:
      fn_822A34C8((void *)*param_4,param_3,iVar4,iVar14);
      if (*piVar2 == 0) {
        iVar8 = 0;
        pbVar7 = &lbl_821AA634;
      }
      else {
        fn_82526C70(abStack_c0,0x20,0xffffffff821aa66c);
        pbVar7 = abStack_c0;
      }
      fn_822A3450((void *)*param_4,param_3,iVar4,1,pbVar7,iVar8);
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        if (**(int **)(iVar1 + 8) == 0) {
          pbVar7 = &lbl_821AA634;
        }
        else {
          fn_82526C70(abStack_a0,0x20,0xffffffff821aa66c);
          pbVar7 = abStack_a0;
        }
        goto LAB_82426220;
      }
    }
    iVar5 = iVar5 + 4;
    uVar17 = uVar17 + 1;
    iVar15 = iVar14;
  } while (iVar5 < 0x25);
  pvVar3 = *(void **)(iVar9 + 0x24);
  if (*param_4 == 0) {
    return;
  }
  if (pvVar3 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)pvVar3 + 4) == 0) {
    return;
  }
  iVar15 = 0;
  uVar18 = 0;
  do {
    iVar5 = fn_82415090(*(void **)(uVar18 + *(int *)(iVar9 + 4)));
    uVar18 = uVar18 + 4;
    iVar15 = iVar5 + iVar15;
  } while (uVar18 < 0x28);
  fn_822A34C8((void *)*param_4,param_3,10,iVar15);
  piVar2 = *(int **)((int)pvVar3 + 4);
  if ((piVar2 == (int *)0x0) || (bVar11 = true, *piVar2 != 10)) {
    bVar11 = false;
  }
  pbVar7 = (byte *)pcVar13;
  if ((bVar11) || (iVar9 = piVar2[1], pbVar7 = &lbl_821AA634, *piVar2 == 0)) {
    iVar9 = 0;
  }
  else {
    fn_82526C70(abStack_a0,0x20,0xffffffff821aa66c);
    pbVar7 = abStack_a0;
  }
  fn_822A3450((void *)*param_4,param_3,10,1,pbVar7,iVar9);
  piVar2 = *(int **)((int)pvVar3 + 8);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar9 = piVar2[1];
  pbVar7 = (byte *)pcVar13;
  if (*piVar2 == 10) {
LAB_82426348:
    iVar9 = 0;
  }
  else {
    if (((*(int **)((int)pvVar3 + 4) == (int *)0x0) ||
        (iVar15 = **(int **)((int)pvVar3 + 4), iVar15 == 10)) ||
       (bVar11 = true, *piVar2 + iVar15 != 10)) {
      bVar11 = false;
    }
    pbVar7 = (byte *)pcVar12;
    if (bVar11) goto LAB_82426348;
    if (*piVar2 == 0) {
      pbVar7 = &lbl_821AA634;
      goto LAB_82426348;
    }
    fn_82526C70(abStack_c0,0x20,0xffffffff821aa66c);
    pbVar7 = abStack_c0;
  }
  fn_822A3450((void *)*param_4,param_3,10,2,pbVar7,iVar9);
  piVar2 = *(int **)((int)pvVar3 + 8);
  if ((piVar2 == (int *)0x0) || (bVar11 = true, piVar2[2] == 0)) {
    bVar11 = false;
  }
  if (!bVar11) {
    return;
  }
  piVar10 = (int *)piVar2[2];
  iVar9 = piVar10[1];
  if (piVar2 == (int *)0x0) {
LAB_82426474:
    bVar11 = false;
  }
  else {
    if (*piVar2 != 10) {
      if (((*(int **)((int)pvVar3 + 4) == (int *)0x0) ||
          (iVar15 = **(int **)((int)pvVar3 + 4), iVar15 == 10)) ||
         (bVar11 = true, *piVar2 + iVar15 != 10)) {
        bVar11 = false;
      }
      if (!bVar11) goto LAB_82426474;
    }
    if ((piVar10 == (int *)0x0) || (bVar11 = true, *piVar10 != 10)) goto LAB_82426474;
  }
  pbVar7 = (byte *)pcVar13;
  if ((!bVar11) && (uVar6 = fn_82415228(pvVar3), pbVar7 = (byte *)pcVar12, uVar6 == '\0')) {
    if (*piVar10 != 0) {
      fn_82526C70(abStack_c0,0x20,0xffffffff821aa66c);
      pbVar7 = abStack_c0;
      goto LAB_824264d0;
    }
    pbVar7 = &lbl_821AA634;
  }
  iVar9 = 0;
LAB_824264d0:
  fn_822A3450((void *)*param_4,param_3,10,3,pbVar7,iVar9);
  return;
}
