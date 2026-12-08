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

extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_82E85CF0(int param_1,double *param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int iStack_40bc;
  int iStack_40ac;
  int aiStack_4070 [4104];
  
  iVar16 = 0;
  dVar22 = 0.0;
  iVar13 = *(int *)(param_1 + 0xa30) + *(int *)(param_1 + 0xa2c);
  if (*(int *)(param_1 + 0xa1c) < 1) {
    iVar14 = 0x100;
    uVar15 = 0x80;
  }
  else {
    iVar14 = 0x180;
    uVar15 = 0x100;
  }
  dVar17 = dVar22;
  dVar21 = dVar22;
  dVar18 = dVar22;
  memset(aiStack_4070,0,0x4000);
  *param_2 = dVar18;
  param_2[1] = dVar18;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[2] = dVar18;
  *(undefined4 *)((int)param_2 + 0x3c) = 0;
  param_2[3] = dVar18;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[6] = dVar18;
  iVar6 = *(int *)(param_1 + 0x2d8) * 4;
  iVar7 = 0;
  if (3 < iVar6) {
    iVar12 = *(int *)(param_1 + 0x9f0);
    iVar8 = 0;
    do {
      sVar1 = *(short *)(iVar8 + iVar12);
      if (sVar1 == 0x4000) {
        iVar16 = iVar16 + 1;
      }
      else {
        uVar3 = (int)sVar1 >> 0x1f;
        sVar2 = *(short *)(*(int *)(param_1 + 0x9f4) + iVar8);
        uVar4 = (int)sVar2 >> 0x1f;
        dVar20 = (double)(longlong)(int)(((int)sVar1 ^ uVar3) - uVar3);
        dVar18 = dVar20 + dVar18;
        dVar21 = dVar20 * dVar20 + dVar21;
        dVar19 = (double)(longlong)(int)(((int)sVar2 ^ uVar4) - uVar4);
        dVar17 = dVar19 + dVar17;
        dVar22 = dVar19 * dVar19 + dVar22;
        iStack_40bc = (int)(longlong)(dVar19 + dVar20);
        aiStack_4070[iStack_40bc] = aiStack_4070[iStack_40bc] + 1;
      }
      sVar1 = *(short *)(iVar8 + iVar12 + 2);
      if (sVar1 == 0x4000) {
        iVar16 = iVar16 + 1;
      }
      else {
        uVar3 = (int)sVar1 >> 0x1f;
        sVar2 = *(short *)(*(int *)(param_1 + 0x9f4) + iVar8 + 2);
        uVar4 = (int)sVar2 >> 0x1f;
        dVar19 = (double)(longlong)(int)(((int)sVar2 ^ uVar4) - uVar4);
        dVar17 = dVar19 + dVar17;
        dVar20 = (double)(longlong)(int)(((int)sVar1 ^ uVar3) - uVar3);
        dVar22 = dVar19 * dVar19 + dVar22;
        dVar18 = dVar20 + dVar18;
        dVar21 = dVar20 * dVar20 + dVar21;
        iStack_40bc = (int)(longlong)(dVar19 + dVar20);
        aiStack_4070[iStack_40bc] = aiStack_4070[iStack_40bc] + 1;
      }
      sVar1 = *(short *)(iVar12 + iVar8 + 4);
      if (sVar1 == 0x4000) {
        iVar16 = iVar16 + 1;
      }
      else {
        uVar3 = (int)sVar1 >> 0x1f;
        sVar2 = *(short *)(*(int *)(param_1 + 0x9f4) + iVar8 + 4);
        uVar4 = (int)sVar2 >> 0x1f;
        dVar20 = (double)(longlong)(int)(((int)sVar1 ^ uVar3) - uVar3);
        dVar18 = dVar20 + dVar18;
        dVar21 = dVar20 * dVar20 + dVar21;
        dVar19 = (double)(longlong)(int)(((int)sVar2 ^ uVar4) - uVar4);
        dVar17 = dVar19 + dVar17;
        dVar22 = dVar19 * dVar19 + dVar22;
        iStack_40bc = (int)(longlong)(dVar19 + dVar20);
        aiStack_4070[iStack_40bc] = aiStack_4070[iStack_40bc] + 1;
      }
      sVar1 = *(short *)(iVar12 + iVar8 + 6);
      if (sVar1 == 0x4000) {
        iVar16 = iVar16 + 1;
      }
      else {
        uVar3 = (int)sVar1 >> 0x1f;
        sVar2 = *(short *)(*(int *)(param_1 + 0x9f4) + iVar8 + 6);
        uVar4 = (int)sVar2 >> 0x1f;
        dVar19 = (double)(longlong)(int)(((int)sVar2 ^ uVar4) - uVar4);
        dVar17 = dVar19 + dVar17;
        dVar20 = (double)(longlong)(int)(((int)sVar1 ^ uVar3) - uVar3);
        dVar22 = dVar19 * dVar19 + dVar22;
        dVar18 = dVar20 + dVar18;
        dVar21 = dVar20 * dVar20 + dVar21;
        iStack_40bc = (int)(longlong)(dVar19 + dVar20);
        aiStack_4070[iStack_40bc] = aiStack_4070[iStack_40bc] + 1;
      }
      iVar7 = iVar7 + 4;
      iVar8 = iVar8 + 8;
    } while (iVar7 < iVar6 + -3);
  }
  if (iVar7 < iVar6) {
    iVar8 = iVar6 - iVar7;
    iVar12 = *(int *)(param_1 + 0x9f0);
    iVar7 = iVar7 << 1;
    do {
      sVar1 = *(short *)(iVar12 + iVar7);
      if (sVar1 == 0x4000) {
        iVar16 = iVar16 + 1;
      }
      else {
        uVar3 = (int)sVar1 >> 0x1f;
        sVar2 = *(short *)(*(int *)(param_1 + 0x9f4) + iVar7);
        uVar4 = (int)sVar2 >> 0x1f;
        dVar20 = (double)(longlong)(int)(((int)sVar1 ^ uVar3) - uVar3);
        dVar19 = (double)(longlong)(int)(((int)sVar2 ^ uVar4) - uVar4);
        dVar18 = dVar20 + dVar18;
        dVar21 = dVar20 * dVar20 + dVar21;
        dVar17 = dVar19 + dVar17;
        dVar22 = dVar19 * dVar19 + dVar22;
        iStack_40ac = (int)(longlong)(dVar19 + dVar20);
        aiStack_4070[iStack_40ac] = aiStack_4070[iStack_40ac] + 1;
      }
      iVar7 = iVar7 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (iVar6 - iVar16 != 0) {
    dVar20 = (double)(longlong)(iVar6 - iVar16);
    dVar19 = 1.0 / dVar20;
    dVar18 = dVar19 * dVar18;
    *param_2 = dVar18;
    dVar17 = dVar19 * dVar17;
    param_2[1] = dVar17;
    param_2[2] = dVar19 * dVar21 - dVar18 * dVar18;
    param_2[3] = dVar19 * dVar22 - dVar17 * dVar17;
    param_2[6] = dVar20 / (double)(((ulonglong)*(uint *)(param_1 + 0x2d8) & 0x3fffffff) << 2);
  }
  iVar9 = 0;
  iVar8 = 0;
  iVar6 = 0;
  iVar16 = 0;
  iVar7 = 0;
  iVar12 = 2;
  if (2 < uVar15) {
    iVar11 = iVar12;
    if (1 < (int)(uVar15 - 2)) {
      piVar10 = aiStack_4070 + 1;
      do {
        piVar5 = piVar10 + 1;
        iVar11 = iVar11 + 2;
        piVar10 = piVar10 + 2;
        iVar9 = *piVar5 + iVar9;
        iVar8 = *piVar10 + iVar8;
      } while (iVar11 < (int)(uVar15 - 1));
    }
    iVar12 = iVar11;
    if (iVar11 < (int)uVar15) {
      iVar12 = iVar11 + 1;
      iVar16 = aiStack_4070[iVar11];
    }
    iVar16 = iVar8 + iVar9 + iVar16;
  }
  iVar9 = 0;
  iVar8 = 0;
  if (iVar12 < iVar14) {
    iVar11 = iVar12;
    if (1 < iVar14 - iVar12) {
      piVar10 = aiStack_4070 + iVar12 + -1;
      do {
        piVar5 = piVar10 + 1;
        iVar11 = iVar11 + 2;
        piVar10 = piVar10 + 2;
        iVar9 = *piVar5 + iVar9;
        iVar8 = *piVar10 + iVar8;
      } while (iVar11 < iVar14 + -1);
    }
    iVar12 = iVar11;
    if (iVar11 < iVar14) {
      iVar12 = iVar11 + 1;
      iVar6 = aiStack_4070[iVar11];
    }
    iVar6 = iVar8 + iVar9 + iVar6;
  }
  iVar8 = 0;
  iVar14 = 0;
  if (iVar12 < iVar13) {
    if (1 < iVar13 - iVar12) {
      piVar10 = aiStack_4070 + iVar12 + -1;
      do {
        piVar5 = piVar10 + 1;
        iVar12 = iVar12 + 2;
        piVar10 = piVar10 + 2;
        iVar8 = *piVar5 + iVar8;
        iVar14 = *piVar10 + iVar14;
      } while (iVar12 < iVar13 + -1);
    }
    if (iVar12 < iVar13) {
      iVar7 = aiStack_4070[iVar12];
    }
    iVar7 = iVar14 + iVar8 + iVar7;
  }
  *(int *)(param_2 + 7) = iVar16;
  *(int *)((int)param_2 + 0x3c) = iVar6;
  *(int *)(param_2 + 8) = iVar7;
  return;
}
