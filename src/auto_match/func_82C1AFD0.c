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

extern void fn_82C1AE70();
extern int fn_82F64318();
extern int fn_82F643F8();
extern double fn_82F64F30();

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Inlined function: __savefpr_24 */
/* WARNING: Inlined function: __restfpr_24 */
/* WARNING: Type propagation algorithm not settling */

undefined8
fn_82C1AFD0(longlong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  ulonglong uVar6;
  int *piVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined4 auStack_370 [23];
  float afStack_314 [32];
  float afStack_294 [33];
  int aiStack_210 [32];
  int aiStack_190 [32];
  float afStack_110 [48];
  
  auStack_370[0] = 0x43a50000;
  dVar27 = 0.0;
  iVar17 = (int)param_1;
  auStack_370[1] = 0x41f00000;
  auStack_370[2] = 0;
  auStack_370[3] = 0;
  auStack_370[4] = 0x43610000;
  auStack_370[5] = 0x43070000;
  auStack_370[6] = 0x43ac8000;
  auStack_370[7] = 0x41700000;
  auStack_370[8] = 0x43340000;
  auStack_370[9] = 0x437a0000;
  auStack_370[10] = 0x42dc0000;
  if ((iVar17 < 1) || (iVar16 = (int)param_3, iVar16 < 1)) {
    return 0xffffffff80040000;
  }
  uVar6 = param_3;
  piVar7 = param_5;
  if (0 < iVar16) {
    do {
      uVar10 = 0;
      if (3 < iVar17) {
        iVar18 = *piVar7;
        iVar12 = 0;
        do {
          iVar11 = iVar12 + 0xc;
          *(undefined4 *)(iVar18 + iVar12) = 0;
          iVar9 = iVar18 + iVar12;
          uVar10 = uVar10 + 4;
          iVar12 = iVar12 + 0x10;
          *(undefined4 *)(iVar9 + 4) = 0;
          *(undefined4 *)(iVar18 + iVar11 + -4) = 0;
          *(undefined4 *)(iVar18 + iVar11) = 0;
        } while ((int)uVar10 < iVar17 + -3);
      }
      if ((int)uVar10 < iVar17) {
        lVar8 = param_1 - uVar10;
        iVar18 = *piVar7;
        lVar14 = (uVar10 & 0x3fffffff) << 2;
        do {
          *(undefined4 *)(iVar18 + (int)lVar14) = 0;
          lVar14 = lVar14 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 != 0);
  }
  if ((iVar17 == 5) && (iVar16 == 5)) {
    if ((param_2 & 0xffffffff) == 0x607) {
      if ((param_4 & 0xffffffff) == 0x37) {
LAB_82c1b3c4:
        iVar17 = param_5[1];
        iVar16 = param_5[2];
        iVar18 = param_5[3];
        iVar12 = param_5[4];
        *(undefined4 *)*param_5 = 0x3f800000;
        *(undefined4 *)(iVar17 + 4) = 0x3f800000;
        *(undefined4 *)(iVar16 + 8) = 0x3f800000;
        *(undefined4 *)(iVar18 + 0xc) = 0x3f800000;
        *(undefined4 *)(iVar12 + 0x10) = 0x3f800000;
        return 0;
      }
    }
    else if (((param_2 & 0xffffffff) == 0x37) && ((param_4 & 0xffffffff) == 0x607))
    goto LAB_82c1b3c4;
  }
  dVar20 = fn_82F64F30(1.0);
  uVar6 = 1;
  iVar12 = 0;
  iVar18 = 0;
  dVar20 = (double)((float)dVar20 * 4.0);
  if (0 < iVar17) {
    iVar9 = 0;
    do {
      *(int *)((int)aiStack_190 + iVar9) = iVar18;
      iVar11 = iVar12;
      while ((uVar6 & param_2) == 0) {
        iVar11 = iVar11 + 1;
        uVar6 = (uVar6 & 0x7fffffff) << 1;
        if (10 < iVar11) {
          return 0xffffffff80004005;
        }
      }
      iVar18 = iVar18 + 1;
      uVar6 = (uVar6 & 0x7fffffff) << 1;
      iVar12 = iVar11 + 1;
      *(undefined4 *)((int)afStack_110 + iVar9) = auStack_370[iVar11];
      iVar9 = iVar9 + 4;
    } while (iVar18 < iVar17);
  }
  fn_82C1AE70(afStack_110,aiStack_190,iVar17);
  uVar6 = 1;
  iVar12 = 0;
  iVar18 = 0;
  if (0 < iVar16) {
    iVar9 = 0;
    do {
      *(int *)((int)aiStack_210 + iVar9) = iVar18;
      iVar11 = iVar12;
      while ((uVar6 & param_4) == 0) {
        iVar11 = iVar11 + 1;
        uVar6 = (uVar6 & 0x7fffffff) << 1;
        if (10 < iVar11) {
          return 0xffffffff80004005;
        }
      }
      iVar18 = iVar18 + 1;
      uVar6 = (uVar6 & 0x7fffffff) << 1;
      iVar12 = iVar11 + 1;
      *(undefined4 *)((int)afStack_314 + iVar9 + 4U) = auStack_370[iVar11];
      iVar9 = iVar9 + 4;
    } while (iVar18 < iVar16);
  }
  fn_82C1AE70(afStack_314 + 1,aiStack_210,iVar16);
  uVar10 = param_3 - 1;
  uVar6 = 0;
  iVar18 = (int)uVar10;
  if (3 < iVar18) {
    iVar12 = 0;
    do {
      fVar1 = *(float *)((int)afStack_314 + iVar12 + 8U);
      fVar2 = *(float *)((int)afStack_314 + iVar12 + 0xcU);
      fVar3 = *(float *)((int)afStack_314 + iVar12 + 0x10U);
      uVar6 = uVar6 + 4;
      fVar4 = *(float *)((int)afStack_314 + iVar12 + 0x14U);
      *(float *)((int)afStack_294 + iVar12 + 4) = fVar1 - *(float *)((int)afStack_314 + iVar12 + 4U)
      ;
      *(float *)((int)afStack_294 + iVar12 + 8) = fVar2 - fVar1;
      *(float *)((int)afStack_294 + iVar12 + 0xc) = fVar3 - fVar2;
      *(float *)((int)afStack_294 + iVar12 + 0x10) = fVar4 - fVar3;
      iVar12 = iVar12 + 0x10;
    } while ((int)uVar6 < iVar16 + -4);
  }
  if ((int)uVar6 < iVar18) {
    lVar8 = uVar10 - uVar6;
    lVar14 = (uVar6 & 0x3fffffff) << 2;
    do {
      iVar12 = (int)lVar14;
      *(float *)((int)afStack_294 + iVar12 + 4) =
           *(float *)((int)afStack_314 + iVar12 + 8U) - *(float *)((int)afStack_314 + iVar12 + 4U);
      lVar14 = lVar14 + 4;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  dVar23 = (double)afStack_314[1];
  iVar12 = (int)((param_3 & 0x3fffffff) << 2);
  dVar24 = 360.0;
  dVar25 = 0.5;
  dVar22 = 1.0;
  *(float *)((int)afStack_294 + iVar12) =
       (float)(dVar23 - (double)*(float *)((int)afStack_314 + iVar12)) + 360.0;
  if (0 < iVar17) {
    iVar12 = 0;
    lVar8 = param_1;
    do {
      dVar19 = (double)*(float *)((int)afStack_110 + iVar12);
      uVar15 = 0;
      uVar6 = uVar10;
      if (dVar19 <= dVar23) {
LAB_82c1b3a8:
        uVar15 = 0;
      }
      else {
        pfVar13 = afStack_314 + 1;
        do {
          if (iVar16 <= (int)uVar15) break;
          pfVar13 = pfVar13 + 1;
          uVar15 = uVar15 + 1;
        } while ((double)*pfVar13 < dVar19);
        if ((int)uVar15 == 0) goto LAB_82c1b3a8;
        if (iVar18 < (int)uVar15) {
          uVar15 = 0;
        }
        else {
          uVar6 = uVar15 - 1;
        }
      }
      iVar9 = (int)((uVar6 & 0x3fffffff) << 2);
      for (dVar19 = dVar19 - (double)*(float *)((int)afStack_314 + iVar9 + 4U);
          dVar19 = (double)(float)dVar19, dVar19 < dVar27; dVar19 = dVar19 + dVar24) {
      }
      dVar26 = (double)(float)((double)(float)((double)(float)(dVar19 / (double)*(float *)((int)
                                                  afStack_294 + iVar9 + 4)) * dVar20) * dVar25);
      dVar21 = (double)fn_82F643F8(dVar26);
      dVar19 = (double)(float)dVar21;
      if ((double)(float)dVar21 < dVar27) {
        dVar19 = dVar27;
      }
      dVar26 = (double)fn_82F64318(dVar26);
      dVar21 = (double)(float)dVar26;
      if ((double)(float)dVar26 < dVar27) {
        dVar21 = dVar27;
      }
      if (iVar16 == 1) {
        dVar21 = dVar22;
        dVar19 = dVar22;
      }
      lVar8 = lVar8 + -1;
      piVar7 = (int *)((int)aiStack_190 + iVar12);
      iVar12 = iVar12 + 4;
      iVar5 = *piVar7 * 4;
      iVar11 = param_5[*(int *)((int)aiStack_210 + (int)((uVar15 & 0xffffffff) << 2))];
      *(float *)(param_5[*(int *)((int)aiStack_210 + iVar9)] + iVar5) = (float)dVar19;
      *(float *)(iVar11 + iVar5) = (float)dVar21;
    } while (lVar8 != 0);
  }
  uVar6 = param_3;
  dVar20 = dVar27;
  piVar7 = param_5;
  if (0 < iVar16) {
    do {
      iVar16 = 0;
      dVar23 = dVar27;
      dVar24 = dVar27;
      if (1 < iVar17) {
        iVar18 = 0;
        do {
          iVar12 = *piVar7 + iVar18;
          iVar16 = iVar16 + 2;
          dVar23 = (double)(float)(dVar23 + (double)*(float *)(*piVar7 + iVar18));
          iVar18 = iVar18 + 8;
          dVar24 = (double)(float)((double)*(float *)(iVar12 + 4) + dVar24);
        } while (iVar16 < iVar17 + -1);
      }
      dVar19 = dVar27;
      if (iVar16 < iVar17) {
        dVar19 = (double)*(float *)(iVar16 * 4 + *piVar7);
      }
      dVar23 = (double)(float)((double)(float)(dVar24 + dVar23) + dVar19);
      if (dVar20 < dVar23) {
        dVar20 = dVar23;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 != 0);
    if (dVar27 < dVar20) {
      do {
        uVar6 = 0;
        if (3 < iVar17) {
          iVar16 = *param_5;
          fVar1 = (float)(dVar22 / dVar20);
          iVar18 = 0;
          do {
            iVar12 = iVar18 + iVar16;
            iVar9 = iVar18 + 0xc;
            uVar6 = uVar6 + 4;
            fVar2 = *(float *)(iVar12 + 4);
            fVar4 = *(float *)(iVar16 + iVar9);
            fVar3 = *(float *)(iVar16 + iVar9 + -4);
            *(float *)(iVar18 + iVar16) =
                 (float)(longlong)
                        (int)((double)(*(float *)(iVar18 + iVar16) * fVar1) * 1000.0 + dVar25) *
                 0.001;
            *(float *)(iVar16 + iVar9 + -4) =
                 (float)(longlong)(int)((double)(fVar1 * fVar3) * 1000.0 + dVar25) * 0.001;
            iVar18 = iVar18 + 0x10;
            *(float *)(iVar16 + iVar9) =
                 (float)(longlong)(int)((double)(fVar4 * fVar1) * 1000.0 + dVar25) * 0.001;
            *(float *)(iVar12 + 4) =
                 (float)(longlong)(int)((double)(fVar2 * fVar1) * 1000.0 + dVar25) * 0.001;
          } while ((int)uVar6 < iVar17 + -3);
        }
        if ((int)uVar6 < iVar17) {
          lVar8 = param_1 - uVar6;
          iVar16 = *param_5;
          lVar14 = (uVar6 & 0x3fffffff) << 2;
          do {
            *(float *)(iVar16 + (int)lVar14) =
                 (float)(longlong)
                        (int)((double)(*(float *)(iVar16 + (int)lVar14) * (float)(dVar22 / dVar20))
                              * 1000.0 + dVar25) * 0.001;
            lVar14 = lVar14 + 4;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
        param_3 = param_3 - 1;
        param_5 = param_5 + 1;
      } while (param_3 != 0);
      return 0;
    }
  }
  return 0xffffffff80004005;
}
