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

extern void fn_82BD3A30();
extern int fn_82BD7EF8();
extern int fn_82BD8970();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */

longlong fn_82BD3C90(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 *puStack_80;
  
  uStack_a0 = 0;
  lVar6 = 0;
  uVar5 = 0;
  memset(&iStack_9c,0,0x20);
  iVar1 = *(int *)((int)param_1 + 0x44);
  iVar2 = *(int *)((int)param_1 + 0x48);
  fn_82BD8970(*(undefined4 *)((int)param_1 + 0x4c));
  piVar8 = (int *)((int)param_1 + 0x34);
  puVar9 = *(undefined4 **)((int)param_1 + 0x34);
  while ((puVar9 != (undefined4 *)0x0 && (*(int *)*puVar9 != 0x103))) {
    iVar3 = *piVar8;
    if (iVar3 != 0) {
      if (iVar3 == *(int *)((int)param_1 + 0x38)) {
        *(undefined4 *)((int)param_1 + 0x38) = 0;
      }
      *piVar8 = *(int *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    fn_82BD3A30(param_1,puVar9);
    puVar9 = (undefined4 *)*piVar8;
  }
  puVar9 = *(undefined4 **)((int)param_1 + 0x2c);
  piVar7 = (int *)((int)param_1 + 0x2c);
  piVar10 = (int *)0x0;
  if (puVar9 != (undefined4 *)0x0) {
    piVar10 = (int *)*puVar9;
  }
  uVar4 = fn_82BD7EF8(piVar8);
  if ((((piVar10 == (int *)0x0) || (*piVar10 == 0x103)) && (uVar4 < 2)) &&
     (*(int *)((int)param_1 + 0x44) == 0)) {
    *(undefined4 *)((int)param_1 + 0x44) = 1;
    (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x5c))();
    lVar6 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x50))
                      (*(int **)((int)param_1 + 0x3c),0,0);
    if (-1 < lVar6) {
      *(undefined4 *)((int)param_1 + 0x40) = 0;
    }
  }
  uVar12 = 0x3ff0000000000000;
  if (*(int *)((int)param_1 + 0x44) == 0) {
    if (uVar4 < 3) {
      *(undefined4 *)((int)param_1 + 0x48) = 0;
      uVar11 = 0x3fefae1480000000;
    }
    else if (uVar4 < 9) {
      *(undefined4 *)((int)param_1 + 0x48) = 1;
      uVar11 = uVar12;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x48) = 2;
      uVar11 = 0x3ff028f5c0000000;
    }
    if (iVar2 != *(int *)((int)param_1 + 0x48)) {
      (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x68))(uVar11);
    }
  }
  if (puVar9 != (undefined4 *)0x0) {
    while( true ) {
      if (((*piVar10 == 0x103) || (*(uint *)((int)param_1 + 0x14) <= uVar5)) ||
         (uVar4 = fn_82BD7EF8(piVar8), *(uint *)((int)param_1 + 0x14) <= uVar4)) goto LAB_82bd3f10;
      *piVar10 = 0x103;
      uStack_a0 = 0;
      iStack_98 = piVar10[2];
      iStack_9c = piVar10[3];
      puStack_80 = puVar9;
      lVar6 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x54))
                        (*(int **)((int)param_1 + 0x3c),&uStack_a0,0);
      if (lVar6 < 0) break;
      iVar2 = *piVar7;
      if (iVar2 != 0) {
        if (iVar2 == *(int *)((int)param_1 + 0x30)) {
          *(undefined4 *)((int)param_1 + 0x30) = 0;
        }
        *piVar7 = *(int *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      puVar9[1] = 0;
      if (*(int *)((int)param_1 + 0x38) == 0) {
        *piVar8 = (int)puVar9;
      }
      else {
        *(undefined4 **)(*(int *)((int)param_1 + 0x38) + 4) = puVar9;
      }
      *(undefined4 **)((int)param_1 + 0x38) = puVar9;
      uVar5 = uVar5 + 1;
      puVar9 = (undefined4 *)*piVar7;
      if (puVar9 == (undefined4 *)0x0) goto LAB_82bd3f10;
      piVar10 = (int *)*puVar9;
    }
    lVar6 = 0;
    *piVar10 = 0;
  }
LAB_82bd3f10:
  if (((*(int *)((int)param_1 + 0x44) == 1) && (iVar1 == 1)) &&
     (uVar5 = fn_82BD7EF8(piVar8), 2 < uVar5)) {
    if (*(int *)((int)param_1 + 0x40) == 0) {
      lVar6 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x68))(uVar12);
      if (-1 < lVar6) {
        *(undefined4 *)((int)param_1 + 0x48) = 1;
        lVar6 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x4c))
                          (*(int **)((int)param_1 + 0x3c),0,0);
        if (-1 < lVar6) {
          *(undefined4 *)((int)param_1 + 0x40) = 1;
        }
      }
    }
    *(undefined4 *)((int)param_1 + 0x44) = 0;
  }
  return lVar6;
}
