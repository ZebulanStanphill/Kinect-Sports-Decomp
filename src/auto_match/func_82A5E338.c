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

extern int fn_8265C940();
extern void fn_8265C990();
extern int fn_82F64318();
extern int fn_82F643F8();
extern double fn_82F68918();

/* WARNING: Inlined function: __savegprlr_15 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

undefined8
fn_82A5E338(ulonglong param_1,ulonglong param_2,float *param_3,longlong param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar13;
  longlong lVar12;
  float *pfVar14;
  longlong lVar15;
  float *pfVar18;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar19;
  undefined8 uVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  
  lVar8 = (param_1 & 0x3fffffff) << 2;
  uVar20 = 0;
  lVar22 = 0;
  fn_8265C940((int)lVar8,0x20970000);
  iVar9 = (int)lVar8;
  lVar15 = 0;
  if (lVar8 != 0) {
    lVar25 = (param_2 & 0x3fffffff) << 2;
    lVar22 = lVar25;
    fn_8265C940((int)lVar25,0x20970000);
    if ((lVar22 != 0) && (fn_8265C940((int)lVar25,0x20970000), lVar15 = lVar25, lVar25 != 0)) {
      iVar13 = 0;
      iVar23 = (int)param_1;
      if (0 < iVar23) {
        lVar15 = lVar8 + -4;
        uVar26 = param_1;
        do {
          lVar15 = lVar15 + 4;
          *(int *)lVar15 = iVar13;
          iVar13 = iVar13 + 1;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
      }
      iVar13 = 0;
      iVar21 = (int)param_2;
      if (0 < iVar21) {
        lVar15 = lVar22 + -4;
        uVar26 = param_2;
        do {
          lVar15 = lVar15 + 4;
          *(int *)lVar15 = iVar13;
          iVar13 = iVar13 + 1;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
      }
      do {
        bVar7 = false;
        iVar13 = 0;
        if (0 < iVar23 + -1) {
          lVar15 = lVar8;
          pfVar14 = param_3;
          do {
            pfVar18 = pfVar14 + 1;
            fVar1 = *pfVar14;
            if (*pfVar18 < fVar1) {
              *pfVar14 = *pfVar18;
              bVar7 = true;
              *pfVar18 = fVar1;
              uVar2 = *(undefined4 *)lVar15;
              *(undefined4 *)lVar15 = *(undefined4 *)((iVar9 - (int)param_3) + (int)pfVar18);
              *(undefined4 *)((iVar9 - (int)param_3) + (int)pfVar18) = uVar2;
            }
            iVar13 = iVar13 + 1;
            lVar15 = lVar15 + 4;
            pfVar14 = pfVar18;
          } while (iVar13 < iVar23 + -1);
        }
      } while (bVar7);
      do {
        bVar7 = false;
        iVar24 = 0;
        iVar6 = (int)lVar22;
        iVar13 = (int)param_4;
        if (0 < iVar21 + -1) {
          lVar12 = lVar22;
          lVar15 = param_4;
          do {
            pfVar14 = (float *)(lVar15 + 4);
            fVar1 = pfVar14[-1];
            if (*pfVar14 < fVar1) {
              *(float *)lVar15 = *pfVar14;
              bVar7 = true;
              *pfVar14 = fVar1;
              uVar2 = *(undefined4 *)lVar12;
              *(undefined4 *)lVar12 = *(undefined4 *)((int)pfVar14 + (iVar6 - iVar13));
              *(undefined4 *)((int)pfVar14 + (iVar6 - iVar13)) = uVar2;
            }
            iVar24 = iVar24 + 1;
            lVar12 = lVar12 + 4;
            lVar15 = lVar15 + 4;
          } while (iVar24 < iVar21 + -1);
        }
      } while (bVar7);
      uVar16 = 0;
      dVar33 = 0.0;
      uVar26 = param_1;
      pfVar14 = param_3;
      if (0 < iVar23) {
        do {
          uVar26 = uVar16;
          if (0.0 <= *pfVar14) break;
          uVar16 = uVar16 + 1;
          uVar26 = param_1;
          pfVar14 = pfVar14 + 1;
        } while ((int)uVar16 < iVar23);
      }
      uVar17 = 0;
      lVar15 = param_4;
      uVar16 = param_2;
      if (0 < iVar21) {
        do {
          uVar16 = uVar17;
          if (0.0 <= *(float *)lVar15) break;
          uVar17 = uVar17 + 1;
          lVar15 = lVar15 + 4;
          uVar16 = param_2;
        } while ((int)uVar17 < iVar21);
      }
      if (0 < iVar21) {
        lVar12 = 0;
        uVar17 = param_2;
        lVar15 = lVar25;
        do {
          *(undefined4 *)lVar15 = 0;
          lVar11 = 0;
          uVar27 = param_1;
          if (0 < iVar23) {
            do {
              uVar10 = lVar12 + lVar11;
              lVar11 = lVar11 + 1;
              *(undefined4 *)((int)((uVar10 & 0xffffffff) << 2) + param_5) = 0;
              uVar27 = uVar27 - 1;
            } while (uVar27 != 0);
          }
          uVar17 = uVar17 - 1;
          lVar15 = lVar15 + 4;
          lVar12 = lVar12 + param_1;
        } while (uVar17 != 0);
      }
      iVar24 = (int)(param_2 - uVar16);
      if (0 < iVar24) {
        dVar29 = 1.0;
        if ((int)uVar26 < iVar23) {
          lVar8 = (uVar26 & 0x3fffffff) * 4 + lVar8;
          dVar30 = 360.0;
          dVar32 = 1.57079632675;
          dVar31 = 0.0027777778450399637;
          do {
            piVar3 = (int *)lVar8;
            uVar17 = uVar16;
            if ((int)uVar16 < iVar21) {
              lVar15 = (uVar16 & 0x3fffffff) * 4 + param_4;
              do {
                if (*(float *)(((int)param_3 - iVar9) + (int)piVar3) <= *(float *)lVar15) break;
                uVar17 = uVar17 + 1;
                lVar15 = lVar15 + 4;
              } while ((int)uVar17 < iVar21);
            }
            lVar12 = uVar17 - uVar16;
            lVar15 = lVar12 + (param_2 - uVar16) + -1;
            uVar27 = (lVar12 - (longlong)((int)lVar12 / iVar24) * (longlong)iVar24) + uVar16;
            uVar17 = (lVar15 - (longlong)((int)lVar15 / iVar24) * (longlong)iVar24) + uVar16;
            iVar19 = (int)((uVar27 & 0x3fffffff) << 2);
            iVar4 = (int)((uVar17 & 0x3fffffff) << 2);
            dVar35 = (double)(*(float *)(iVar19 + iVar13) - *(float *)(iVar4 + iVar13));
            dVar28 = fn_82F68918((double)(float)(dVar35 * dVar31));
            dVar34 = (double)(*(float *)(((int)param_3 - iVar9) + (int)piVar3) -
                             *(float *)(iVar4 + iVar13));
            dVar35 = -(double)(float)((double)(float)dVar28 * dVar30 - dVar35);
            dVar28 = fn_82F68918((double)(float)(dVar34 * dVar31));
            iVar5 = (int)lVar25;
            if ((int)uVar17 == (int)uVar27) {
              *(float *)((*(int *)(iVar4 + iVar6) * iVar23 + *piVar3) * 4 + param_5) = (float)dVar29
              ;
              iVar19 = *(int *)(iVar4 + iVar6) * 4;
              dVar34 = (double)*(float *)(iVar19 + iVar5) + dVar29;
            }
            else {
              if (dVar35 == dVar33) {
                uVar20 = 0xffffffff80070057;
                goto LAB_82a5e80c;
              }
              dVar35 = (double)(float)(-(double)(float)((double)(float)dVar28 * dVar30 - dVar34) /
                                      dVar35);
              dVar34 = (double)fn_82F643F8(dVar35 * dVar32);
              dVar28 = (double)(float)dVar34;
              if ((double)(float)dVar34 < dVar33) {
                dVar28 = dVar33;
              }
              dVar35 = (double)fn_82F64318(dVar35 * dVar32);
              dVar34 = (double)(float)dVar35;
              if ((double)(float)dVar35 < dVar33) {
                dVar34 = dVar33;
              }
              if (iVar21 == 1) {
                dVar34 = dVar29;
                dVar28 = dVar29;
              }
              *(float *)((*(int *)(iVar4 + iVar6) * iVar23 + *piVar3) * 4 + param_5) = (float)dVar28
              ;
              *(float *)((iVar23 * *(int *)(iVar19 + iVar6) + *piVar3) * 4 + param_5) =
                   (float)dVar34;
              iVar4 = *(int *)(iVar4 + iVar6) * 4;
              *(float *)(iVar4 + iVar5) = (float)((double)*(float *)(iVar4 + iVar5) + dVar28);
              iVar19 = *(int *)(iVar19 + iVar6) * 4;
              dVar34 = (double)*(float *)(iVar19 + iVar5) + dVar34;
            }
            uVar26 = uVar26 + 1;
            *(float *)(iVar19 + iVar5) = (float)dVar34;
            lVar8 = lVar8 + 4;
          } while ((int)uVar26 < iVar23);
        }
        lVar15 = lVar25;
        uVar26 = param_2;
        dVar30 = dVar33;
        if (0 < iVar21) {
          do {
            if (dVar30 < (double)*(float *)lVar15) {
              dVar30 = (double)*(float *)lVar15;
            }
            uVar26 = uVar26 - 1;
            lVar15 = lVar15 + 4;
          } while (uVar26 != 0);
          if (dVar30 != dVar33) {
            lVar15 = 0;
            do {
              lVar8 = 0;
              if (0 < iVar23) {
                uVar26 = param_1;
                do {
                  uVar16 = lVar15 + lVar8;
                  lVar8 = lVar8 + 1;
                  iVar13 = (int)((uVar16 & 0xffffffff) << 2);
                  *(float *)(iVar13 + param_5) =
                       (float)(longlong)
                              (int)((float)(dVar29 / dVar30) * *(float *)(iVar13 + param_5) * 1000.0
                                   + 0.5) * 0.001;
                  uVar26 = uVar26 - 1;
                } while (uVar26 != 0);
              }
              param_2 = param_2 - 1;
              lVar15 = lVar15 + param_1;
            } while (param_2 != 0);
          }
        }
      }
      goto LAB_82a5e80c;
    }
  }
  uVar20 = 0xffffffff8007000e;
  lVar25 = lVar15;
LAB_82a5e80c:
  fn_8265C990(iVar9,0x20970000);
  fn_8265C990((int)lVar22,0x20970000);
  fn_8265C990((int)lVar25,0x20970000);
  return uVar20;
}
