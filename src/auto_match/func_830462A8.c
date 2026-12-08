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

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_830462A8(int *param_1,int *param_2,longlong param_3,short *param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar12;
  longlong lVar11;
  uint uVar14;
  ulonglong uVar13;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  short *psVar18;
  int iVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  short *psVar22;
  uint uVar23;
  
  uVar21 = (ulonglong)*(ushort *)((int)param_1 + 0xe);
  uVar20 = param_3 - (ulonglong)*(uint *)(param_4 + 0xe);
  uVar9 = uVar20;
  if (uVar21 <= (uVar20 & 0xffffffff)) {
    uVar9 = uVar21;
  }
  iVar7 = (int)uVar9;
  uVar23 = 0;
  for (uVar17 = param_1[1]; uVar17 != 0; uVar17 = uVar17 - 1 & uVar17) {
    uVar23 = uVar23 + 1;
  }
  uVar17 = 0;
  if (uVar23 != 0) {
    psVar22 = param_4;
    do {
      uVar15 = param_1[1];
      psVar18 = (short *)((*(int *)(param_4 + 0xc) * uVar23 + uVar17) * 2 + *param_1);
      uVar12 = uVar17;
      if ((uVar15 & 8) != 0) {
        uVar10 = 0;
        for (uVar14 = uVar15 & 7; uVar14 != 0; uVar14 = uVar14 - 1 & uVar14) {
          uVar10 = uVar10 + 1;
        }
        if (uVar17 == uVar10) {
          iVar19 = 0;
          for (; uVar15 != 0; uVar15 = uVar15 - 1 & uVar15) {
            iVar19 = iVar19 + 1;
          }
          uVar12 = iVar19 - 1;
        }
        else if (uVar10 < uVar17) {
          uVar12 = uVar17 - 1;
        }
      }
      uVar1 = *(ushort *)(param_2 + 3);
      uVar13 = 0;
      iVar19 = *(int *)(param_4 + 0xe);
      iVar6 = *param_2;
      *psVar22 = psVar18[uVar23 * (iVar7 + -1)];
      pfVar16 = (float *)((uVar1 * uVar12 + iVar19) * 4 + iVar6);
      if (3 < iVar7) {
        do {
          sVar2 = *psVar18;
          uVar13 = uVar13 + 4;
          psVar18 = psVar18 + uVar23;
          sVar3 = *psVar18;
          psVar18 = psVar18 + uVar23;
          sVar4 = *psVar18;
          sVar5 = psVar18[uVar23];
          psVar18 = psVar18 + uVar23 + uVar23;
          *pfVar16 = (float)(longlong)sVar2 * 3.0517578e-05;
          pfVar16[1] = (float)(longlong)sVar3 * 3.0517578e-05;
          pfVar16[2] = (float)(longlong)sVar4 * 3.0517578e-05;
          pfVar16[3] = (float)(longlong)sVar5 * 3.0517578e-05;
          pfVar16 = pfVar16 + 4;
        } while ((uVar13 & 0xffffffff) < (uVar9 - 3 & 0xffffffff));
      }
      if ((uVar13 & 0xffffffff) < (uVar9 & 0xffffffff)) {
        lVar11 = uVar9 - uVar13;
        pfVar16 = pfVar16 + -1;
        psVar18 = psVar18 + -uVar23;
        do {
          psVar18 = psVar18 + uVar23;
          pfVar16 = pfVar16 + 1;
          *pfVar16 = (float)(longlong)*psVar18 * 3.0517578e-05;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      uVar17 = uVar17 + 1;
      psVar22 = psVar22 + 1;
    } while (uVar17 < uVar23);
  }
  *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) - (short)uVar9;
  *(short *)((int)param_2 + 0xe) = (short)uVar9 + (short)*(undefined4 *)(param_4 + 0xe);
  param_4[0x10] = 1;
  param_4[0x11] = 0;
  if ((uVar9 & 0xffffffff) == uVar21) {
    iVar19 = 0;
  }
  else {
    iVar19 = *(int *)(param_4 + 0xc) + iVar7;
  }
  *(int *)(param_4 + 0xc) = iVar19;
  if ((uVar9 & 0xffffffff) == (uVar20 & 0xffffffff)) {
    uVar8 = 0x2d;
  }
  else {
    uVar8 = 0x2b;
    *(int *)(param_4 + 0xe) = iVar7 + *(int *)(param_4 + 0xe);
  }
  return uVar8;
}
