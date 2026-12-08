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

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82E91B28(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  byte *pbVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  float *pfVar21;
  int iVar22;
  ulonglong uVar23;
  
  if (param_2 != 0) {
    uVar14 = (uint)(param_3 * param_4) >> 2;
    uVar23 = (ulonglong)uVar14;
    memset(param_1 + 6,0,0x400);
    memset(param_1 + 0x106,0,0x400);
    if (param_4 != 0) {
      lVar18 = (ulonglong)(param_4 - 1U >> 1) + 1;
      iVar22 = param_2;
      do {
        iVar15 = 0;
        if (param_3 != 0) {
          lVar20 = (ulonglong)(param_3 - 1U >> 1) + 1;
          do {
            pbVar2 = (byte *)(iVar15 + iVar22);
            iVar15 = iVar15 + 2;
            iVar16 = *pbVar2 + 6;
            param_1[iVar16] = (float)((int)param_1[iVar16] + 1);
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
        }
        lVar18 = lVar18 + -1;
        iVar22 = param_3 * 2 + iVar22;
      } while (lVar18 != 0);
    }
    iVar22 = 0;
    for (; uVar23 != 0; uVar23 = uVar23 - 1) {
      pbVar2 = (byte *)(iVar22 + param_3 * param_4 + param_2);
      iVar22 = iVar22 + 1;
      iVar15 = *pbVar2 + 0x106;
      param_1[iVar15] = (float)((int)param_1[iVar15] + 1);
    }
    pfVar21 = param_1 + 5;
    fVar1 = 0.0;
    param_1[5] = 0.0;
    fVar3 = fVar1;
    fVar4 = fVar1;
    fVar5 = fVar1;
    fVar6 = fVar1;
    fVar7 = fVar1;
    fVar8 = fVar1;
    fVar9 = fVar1;
    fVar10 = fVar1;
    iVar22 = 2;
    do {
      pfVar11 = pfVar21 + 3;
      pfVar12 = pfVar21 + 1;
      pfVar13 = pfVar21 + 2;
      pfVar21 = pfVar21 + 4;
      iVar16 = (iVar22 + -1) * (int)*pfVar13;
      iVar15 = (iVar22 + 1) * (int)*pfVar21;
      iVar19 = (iVar22 + -2) * (int)*pfVar12;
      uVar17 = iVar22 + 2;
      fVar5 = (float)(longlong)(iVar22 * (int)*pfVar11) + fVar5;
      fVar8 = (float)(uint)(iVar22 * iVar22 * (int)*pfVar11) + fVar8;
      fVar6 = (float)(uint)((iVar22 + -1) * iVar16) + fVar6;
      fVar3 = (float)(longlong)iVar16 + fVar3;
      fVar9 = (float)(longlong)iVar19 + fVar9;
      fVar10 = (float)(uint)((iVar22 + -2) * iVar19) + fVar10;
      fVar4 = (float)(longlong)iVar15 + fVar4;
      fVar7 = (float)(uint)((iVar22 + 1) * iVar15) + fVar7;
      iVar22 = iVar22 + 4;
    } while (uVar17 < 100);
    pfVar21 = param_1 + 0x69;
    fVar9 = fVar4 + fVar3 + fVar5 + fVar9;
    param_1[5] = fVar9;
    fVar10 = fVar7 + fVar6 + fVar8 + fVar10;
    fVar3 = fVar1;
    fVar4 = fVar1;
    fVar5 = fVar1;
    fVar6 = fVar1;
    fVar7 = fVar1;
    iVar22 = 0x66;
    do {
      pfVar11 = pfVar21 + 3;
      iVar15 = (iVar22 + -1) * (int)pfVar21[2];
      pfVar12 = pfVar21 + 1;
      pfVar21 = pfVar21 + 4;
      iVar16 = (int)*pfVar21 * (iVar22 + 1);
      iVar19 = (iVar22 + -2) * (int)*pfVar12;
      fVar5 = (float)(uint)((iVar22 + -1) * iVar15) + fVar5;
      uVar17 = iVar22 + 2;
      fVar3 = (float)(longlong)(iVar22 * (int)*pfVar11) + fVar3;
      fVar6 = (float)(uint)(iVar22 * iVar22 * (int)*pfVar11) + fVar6;
      fVar10 = (float)(uint)((iVar22 + -2) * iVar19) + fVar10;
      fVar9 = (float)(longlong)iVar19 + fVar9;
      fVar4 = (float)(longlong)iVar16 + fVar4;
      fVar7 = (float)(uint)((iVar22 + 1) * iVar16) + fVar7;
      fVar1 = (float)(longlong)iVar15 + fVar1;
      iVar22 = iVar22 + 4;
    } while (uVar17 < 0x100);
    param_1[0x206] = 1.4013e-45;
    fVar9 = fVar4 + fVar3 + fVar1 + fVar9;
    fVar1 = 1.0 / (float)(longlong)(int)uVar14;
    param_1[5] = fVar9 - param_1[5];
    fVar9 = fVar1 * fVar9;
    param_1[2] = fVar9;
    *param_1 = fVar1 * (fVar7 + fVar6 + fVar5 + fVar10) - fVar9 * fVar9;
  }
  return;
}
