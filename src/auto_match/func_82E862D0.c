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

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82E862D0(int param_1,double *param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  uVar8 = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined4 *)((int)param_2 + 0x3c) = 0;
  iVar11 = 0;
  dVar13 = 0.0;
  *(undefined4 *)(param_2 + 8) = 0;
  *param_2 = 0.0;
  iVar9 = 0;
  param_2[1] = 0.0;
  iVar10 = 0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[6] = 0.0;
  uVar12 = *(int *)(param_1 + 0x2d4) * *(int *)(param_1 + 0x2d0);
  dVar17 = dVar13;
  dVar14 = dVar13;
  dVar18 = dVar13;
  if (3 < (int)uVar12) {
    psVar5 = (short *)(param_4 + 6);
    psVar7 = (short *)(param_3 + 2);
    do {
      sVar1 = psVar7[-1];
      if (sVar1 == 0x4000) {
        iVar11 = iVar11 + 1;
      }
      else {
        uVar4 = (int)sVar1 >> 0x1f;
        uVar3 = (int)psVar5[-3] >> 0x1f;
        dVar15 = (double)(longlong)(int)(((int)sVar1 ^ uVar4) - uVar4);
        dVar16 = (double)(longlong)(int)(((int)psVar5[-3] ^ uVar3) - uVar3);
        dVar13 = dVar15 + dVar13;
        dVar14 = dVar16 + dVar14;
        dVar18 = dVar15 * dVar15 + dVar18;
        dVar17 = dVar16 * dVar16 + dVar17;
        if (64.0 < dVar15) {
          iVar9 = iVar9 + 1;
        }
        if (32.0 < dVar16) {
          iVar10 = iVar10 + 1;
        }
      }
      sVar1 = *psVar7;
      if (sVar1 == 0x4000) {
        iVar11 = iVar11 + 1;
      }
      else {
        sVar2 = *(short *)((param_4 - param_3) + (int)psVar7);
        uVar4 = (int)sVar1 >> 0x1f;
        uVar3 = (int)sVar2 >> 0x1f;
        dVar15 = (double)(longlong)(int)(((int)sVar1 ^ uVar4) - uVar4);
        dVar13 = dVar15 + dVar13;
        dVar18 = dVar15 * dVar15 + dVar18;
        dVar16 = (double)(longlong)(int)(((int)sVar2 ^ uVar3) - uVar3);
        dVar14 = dVar16 + dVar14;
        dVar17 = dVar16 * dVar16 + dVar17;
        if (64.0 < dVar15) {
          iVar9 = iVar9 + 1;
        }
        if (32.0 < dVar16) {
          iVar10 = iVar10 + 1;
        }
      }
      sVar1 = psVar7[1];
      if (sVar1 == 0x4000) {
        iVar11 = iVar11 + 1;
      }
      else {
        uVar4 = (int)sVar1 >> 0x1f;
        uVar3 = (int)psVar5[-1] >> 0x1f;
        dVar15 = (double)(longlong)(int)(((int)sVar1 ^ uVar4) - uVar4);
        dVar16 = (double)(longlong)(int)(((int)psVar5[-1] ^ uVar3) - uVar3);
        dVar13 = dVar15 + dVar13;
        dVar18 = dVar15 * dVar15 + dVar18;
        dVar14 = dVar16 + dVar14;
        dVar17 = dVar16 * dVar16 + dVar17;
        if (64.0 < dVar15) {
          iVar9 = iVar9 + 1;
        }
        if (32.0 < dVar16) {
          iVar10 = iVar10 + 1;
        }
      }
      sVar1 = psVar7[2];
      if (sVar1 == 0x4000) {
        iVar11 = iVar11 + 1;
      }
      else {
        uVar4 = (int)sVar1 >> 0x1f;
        uVar3 = (int)*psVar5 >> 0x1f;
        dVar15 = (double)(longlong)(int)(((int)sVar1 ^ uVar4) - uVar4);
        dVar16 = (double)(longlong)(int)(((int)*psVar5 ^ uVar3) - uVar3);
        dVar13 = dVar15 + dVar13;
        dVar18 = dVar15 * dVar15 + dVar18;
        dVar14 = dVar16 + dVar14;
        dVar17 = dVar16 * dVar16 + dVar17;
        if (64.0 < dVar15) {
          iVar9 = iVar9 + 1;
        }
        if (32.0 < dVar16) {
          iVar10 = iVar10 + 1;
        }
      }
      uVar8 = uVar8 + 4;
      psVar7 = psVar7 + 4;
      psVar5 = psVar5 + 4;
    } while (uVar8 < uVar12 - 3);
  }
  if (uVar8 < uVar12) {
    iVar6 = uVar12 - uVar8;
    psVar5 = (short *)(uVar8 * 2 + param_3);
    do {
      sVar1 = *psVar5;
      if (sVar1 == 0x4000) {
        iVar11 = iVar11 + 1;
      }
      else {
        sVar2 = *(short *)((param_4 - param_3) + (int)psVar5);
        uVar8 = (int)sVar1 >> 0x1f;
        uVar4 = (int)sVar2 >> 0x1f;
        dVar15 = (double)(longlong)(int)(((int)sVar1 ^ uVar8) - uVar8);
        dVar16 = (double)(longlong)(int)(((int)sVar2 ^ uVar4) - uVar4);
        dVar13 = dVar15 + dVar13;
        dVar18 = dVar15 * dVar15 + dVar18;
        dVar14 = dVar16 + dVar14;
        dVar17 = dVar16 * dVar16 + dVar17;
        if (64.0 < dVar15) {
          iVar9 = iVar9 + 1;
        }
        if (32.0 < dVar16) {
          iVar10 = iVar10 + 1;
        }
      }
      psVar5 = psVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (uVar12 - iVar11 != 0) {
    dVar16 = (double)(longlong)(int)(uVar12 - iVar11);
    dVar15 = 1.0 / dVar16;
    dVar13 = dVar15 * dVar13;
    *param_2 = dVar13;
    dVar14 = dVar15 * dVar14;
    param_2[1] = dVar14;
    param_2[2] = dVar15 * dVar18 - dVar13 * dVar13;
    param_2[3] = dVar15 * dVar17 - dVar14 * dVar14;
    param_2[4] = (double)(longlong)iVar9 /
                 (double)(uint)(*(int *)(param_1 + 0x2d4) * *(int *)(param_1 + 0x2d0));
    param_2[5] = (double)(longlong)iVar10 /
                 (double)(uint)(*(int *)(param_1 + 0x2d4) * *(int *)(param_1 + 0x2d0));
    param_2[6] = dVar16 / (double)(uint)(*(int *)(param_1 + 0x2d4) * *(int *)(param_1 + 0x2d0));
  }
  return;
}
