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

extern int fn_8294AC48();
extern int fn_82964628();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82999AD0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar14;
  longlong lVar13;
  undefined4 *puVar16;
  longlong lVar15;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 auStack_130 [4];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  uint *puStack_108;
  int iStack_d0;
  int aiStack_cc [10];
  undefined4 uStack_a4;
  int aiStack_a0 [28];
  
  auStack_130[0] = 0;
  uStack_120 = 0;
  uStack_11c = 1;
  uStack_118 = 2;
  uStack_114 = 3;
  if (*(short *)(param_1 + 0xca) == 0x104) {
    return 0;
  }
  uVar11 = **(uint **)(param_1 + 0x104);
  uVar4 = (ulonglong)uVar11;
  uVar18 = uVar4 & 0xfffff;
  uVar9 = fn_8294AC48(param_1,*(uint **)(param_1 + 0x104),0xffffffff8204fef0,&puStack_110,
                      auStack_130,&iStack_d0,&uStack_120,uVar18);
  if ((int)uVar9 < 0) {
    return uVar9;
  }
  if ((int)uVar9 == 0) {
    bVar7 = false;
    bVar8 = false;
    if ((uVar11 & 0xfffff) == 0) {
      return 1;
    }
    piVar14 = aiStack_a0;
    uVar17 = uVar18;
    do {
      iVar10 = *(int *)(*piVar14 * 4 + *(int *)(param_1 + 0x14));
      if (((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) ==
           0) || (*(double *)(iVar10 + 0x20) != 0.5)) {
        bVar8 = true;
      }
      else {
        bVar7 = true;
      }
      piVar14 = piVar14 + 1;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  else {
    uVar9 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),0xffffffff8204ff70,&puStack_110,
                        auStack_130,&iStack_d0,&uStack_120,uVar18);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    bVar7 = false;
    bVar8 = false;
    bVar5 = false;
    bVar6 = false;
    if ((uVar11 & 0xfffff) == 0) {
      return 1;
    }
    piVar14 = &iStack_d0;
    uVar17 = uVar18;
    do {
      iVar10 = *(int *)(*piVar14 * 4 + *(int *)(param_1 + 0x14));
      if (((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) ==
           0) || (*(double *)(iVar10 + 0x20) != -0.5)) {
        bVar6 = true;
      }
      else {
        bVar5 = true;
      }
      piVar14 = piVar14 + 1;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
    if ((bVar5) && (!bVar6)) {
      puVar16 = &uStack_a4;
      uVar17 = uVar18;
      do {
        uVar3 = puVar16[-0xb];
        puVar16[-0xb] = puVar16[1];
        puVar16 = puVar16 + 1;
        *puVar16 = uVar3;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    if ((uVar11 & 0xfffff) == 0) {
      return 1;
    }
    piVar14 = aiStack_a0;
    uVar17 = uVar18;
    do {
      iVar10 = *(int *)(*piVar14 * 4 + *(int *)(param_1 + 0x14));
      if (((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) ==
           0) || (*(double *)(iVar10 + 0x20) != -0.5)) {
        bVar8 = true;
      }
      else {
        bVar7 = true;
      }
      piVar14 = piVar14 + 1;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  if ((!bVar7) || (bVar8)) {
    return 1;
  }
  uVar17 = 1;
  if (1 < uVar18) {
    piVar14 = aiStack_cc;
    do {
      if (*piVar14 != iStack_d0) {
        return 1;
      }
      uVar17 = uVar17 + 1;
      piVar14 = piVar14 + 1;
    } while ((uVar17 & 0xffffffff) < uVar18);
  }
  uVar11 = 0;
  *puStack_10c = 0x10000001;
  uVar12 = 0;
  puStack_10c[1] = 1;
  puStack_10c[3] = 1;
  *puStack_108 = (uint)uVar18 | 0x70f00000;
  *puStack_110 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar10 = 0;
    do {
      iVar2 = *(int *)(iVar10 + *(int *)(param_1 + 0x14));
      if ((*(int *)(param_1 + 0x88) == *(int *)(iVar2 + 4)) &&
         (uVar1 = *(uint *)(iVar2 + 0xc), uVar11 <= uVar1)) {
        uVar11 = uVar1 + 1;
      }
      uVar12 = uVar12 + 1;
      iVar10 = iVar10 + 4;
    } while (uVar12 < *(uint *)(param_1 + 8));
  }
  iVar10 = fn_82964628(param_1,*(int *)(param_1 + 0x88),uVar11,
                       *(int *)(*(int *)(*(int *)puStack_108[2] * 4 + *(int *)(param_1 + 0x14)) +
                               0x10),0.0);
  *(int *)puStack_10c[4] = iVar10;
  *(int *)puStack_10c[2] = iStack_d0;
  if (*(int *)puStack_10c[4] != -1) {
    iVar10 = 0;
    uVar17 = uVar18;
    do {
      *(undefined4 *)(puStack_108[2] + iVar10) = *(undefined4 *)puStack_10c[4];
      iVar10 = iVar10 + 4;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
    lVar13 = 0;
    lVar15 = (uVar4 & 0xfffff) << 2;
    do {
      uVar17 = (uVar4 & 0xfffff) * 2 + lVar13;
      lVar13 = lVar13 + 1;
      iVar2 = (int)((uVar17 & 0xffffffff) << 2);
      iVar10 = *(int *)(*(int *)(param_1 + 0x104) + 8);
      uVar3 = *(undefined4 *)(iVar10 + (int)lVar15);
      *(undefined4 *)(iVar10 + (int)lVar15) = *(undefined4 *)(iVar2 + iVar10);
      lVar15 = lVar15 + 4;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar2) = uVar3;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    *(undefined4 *)(param_1 + 0x450) = 1;
    return 0;
  }
  return 0xffffffff8007000e;
}
