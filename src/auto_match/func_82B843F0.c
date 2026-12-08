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

extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82AC6560();
extern int fn_82AE60E8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_82B843F0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined8 uVar15;
  int iVar9;
  
  uVar1 = *(uint *)(param_2 + 8);
  iVar9 = fn_82ABDD90(param_1,uVar1 >> 7 & 0x7f,uVar1 >> 0x13 & 7,uVar1 >> 0xe & 7);
  lVar8 = (longlong)iVar9;
  lVar14 = lVar8;
  if ((*(uint *)(param_2 + 8) & 0x3f80) == 0x3800) {
    lVar14 = lVar8 + 4;
  }
  puVar10 = (undefined4 *)fn_82AC6560(param_1,lVar14,0x23);
  if ((*(uint *)(param_2 + 8) & 0x3f80) == 0x3800) {
    puVar10 = puVar10 + 1;
  }
  memcpy(puVar10,param_2,lVar8);
  bVar7 = false;
  puVar10[1] = 0;
  puVar10[2] = puVar10[2] & 0xffbfffff;
  *puVar10 = 0;
  *(undefined2 *)((int)puVar10 + 0xe) = 0;
  puVar10[8] = 0;
  if (((~(ulonglong)*(uint *)(param_1 + 0x28) & 0xffffffff) >> 0xe & 1) != 0) {
    bVar6 = false;
    for (piVar2 = *(int **)(param_2 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      if (*piVar2 != 0) {
        bVar6 = true;
      }
    }
    if (bVar6) {
      puVar10[4] = 0;
      for (piVar2 = *(int **)(param_2 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        if (*piVar2 == 0) {
          uVar15 = 0xc;
        }
        else {
          if (*piVar2 != 1) {
            puVar10 = (undefined4 *)fn_82AA66A8(param_1,0x12c0);
            return puVar10;
          }
          uVar15 = 0x48;
        }
        iVar9 = fn_82AC6560(param_1,uVar15,0);
        memcpy(iVar9,piVar2,uVar15);
        *(undefined4 *)(iVar9 + 4) = puVar10[4];
        puVar10[4] = iVar9;
      }
    }
  }
  memset(puVar10 + 0xb,0,*(uint *)(param_2 + 8) >> 0x11 & 0x1c);
  uVar1 = *(uint *)(param_2 + 8) >> 7 & 0x7f;
  if (uVar1 == 0x70) {
    iVar9 = fn_82ABDD90(param_1,0x70,0,1);
    param_2 = iVar9 + param_2;
    **(undefined4 **)(param_1 + 0x68) = puVar10;
    *(int *)(param_1 + 0x68) = (int)puVar10 + iVar9 + -4;
    *(undefined4 *)((int)puVar10 + iVar9 + -4) = 0;
    uVar1 = *(uint *)((int)puVar10 + iVar9 + -8);
    uVar4 = *(uint *)(param_2 + -8) & 0x7fff;
    *(uint *)((int)puVar10 + iVar9 + -8) = uVar4 | uVar1 & 0xffff8000;
    uVar5 = *(uint *)(param_2 + -8) & 0x1fff8000;
    *(uint *)((int)puVar10 + iVar9 + -8) = uVar5 | uVar4 | uVar1 & 0xe0000000;
    *(uint *)((int)puVar10 + iVar9 + -8) =
         uVar5 | uVar4 | uVar1 & 0xc0000000 | *(uint *)(param_2 + -8) & 0x20000000;
  }
  else if (uVar1 == 0x77) {
    iVar9 = fn_82ABDD90(param_1,0x77,0,0);
    uVar11 = fn_82AE60E8(param_1,*(int *)((int)puVar10 + iVar9 + -8) << 2,0);
    *(undefined4 *)((int)puVar10 + iVar9 + -4) = uVar11;
  }
  else {
    if (((uVar1 == 0x61) || (uVar1 == 99)) || (uVar1 == 100)) {
      bVar7 = true;
    }
    if (bVar7) {
      uVar1 = *(uint *)(param_2 + 8);
      iVar12 = fn_82ABDD90(param_1,uVar1 >> 7 & 0x7f,uVar1 >> 0x13 & 7,uVar1 >> 0xe & 7);
      iVar12 = iVar12 + param_2 + -0x18;
      iVar9 = *(int *)(iVar12 + 0x14);
      if (iVar9 == 0) {
        return puVar10;
      }
      iVar9 = *(int *)(iVar9 + 4);
      puVar13 = (undefined4 *)fn_82AE60E8(param_1,(iVar9 + 2) * 4,0);
      puVar3 = *(undefined4 **)(iVar12 + 0x14);
    }
    else {
      if (uVar1 != 0x60) {
        return puVar10;
      }
      uVar1 = *(uint *)(param_2 + 8);
      iVar12 = fn_82ABDD90(param_1,uVar1 >> 7 & 0x7f,uVar1 >> 0x13 & 7,uVar1 >> 0xe & 7);
      iVar12 = iVar12 + param_2 + -0x14;
      iVar9 = *(int *)(iVar12 + 0x10);
      if (iVar9 == 0) {
        return puVar10;
      }
      iVar9 = *(int *)(iVar9 + 4);
      puVar13 = (undefined4 *)fn_82AE60E8(param_1,(iVar9 + 2) * 4,0);
      puVar3 = *(undefined4 **)(iVar12 + 0x10);
    }
    uVar11 = *puVar3;
    puVar13[1] = iVar9;
    *puVar13 = uVar11;
    uVar1 = puVar10[2];
    iVar9 = fn_82ABDD90(param_1,uVar1 >> 7 & 0x7f,uVar1 >> 0x13 & 7,uVar1 >> 0xe & 7);
    *(undefined4 **)((int)puVar10 + iVar9 + -4) = puVar13;
  }
  return puVar10;
}
