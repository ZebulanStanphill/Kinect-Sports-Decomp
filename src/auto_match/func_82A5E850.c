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

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82A5E338();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

longlong fn_82A5E850(ulonglong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                    undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  float *pfVar15;
  longlong lVar14;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  double dVar20;
  float afStack_90 [14];
  
  iVar4 = (int)param_1;
  if ((iVar4 == 0) || (iVar6 = (int)param_2, iVar6 == 0)) {
    return -0x7ff8ffa9;
  }
  if ((param_3 & 0xffffffff) != 0) {
    iVar10 = 0;
    uVar12 = param_3;
    do {
      iVar10 = iVar10 + 1;
      uVar12 = uVar12 - 1 & uVar12;
    } while (uVar12 != 0);
    if (iVar4 != iVar10) {
      return -0x7ff8ffa9;
    }
  }
  if ((param_4 & 0xffffffff) != 0) {
    iVar10 = 0;
    uVar12 = param_4;
    do {
      iVar10 = iVar10 + 1;
      uVar12 = uVar12 - 1 & uVar12;
    } while (uVar12 != 0);
    if (iVar6 != iVar10) {
      return -0x7ff8ffa9;
    }
  }
  if ((((param_3 & 0xffffffff) == 0x3f) || ((param_3 & 0xffffffff) == 0x60f)) &&
     (((param_4 & 0xffffffff) == 0x3f || ((param_4 & 0xffffffff) == 0x60f)))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((param_3 & 0xffffffff) == 0) || ((param_4 & 0xffffffff) == 0)) {
    bVar3 = true;
  }
  if (bVar3) {
    memset(param_5,0,((longlong)iVar4 * (longlong)iVar6 & 0x3fffffffU) << 2);
    if (iVar6 < iVar4) {
      param_1 = param_2;
    }
    iVar6 = 0;
    if (0 < (int)param_1) {
      do {
        iVar10 = (iVar4 + 1) * iVar6;
        iVar6 = iVar6 + 1;
        param_5[iVar10] = 0x3f800000;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
    return 0;
  }
  if ((param_3 & 0xffffffff) == 4) {
    *param_5 = 0x3f800000;
    if (iVar6 < 2) {
      return 0;
    }
    param_5[1] = 0x3f800000;
    if (iVar6 < 3) {
      return 0;
    }
    param_5 = param_5 + 1;
    for (lVar13 = param_2 - 2; lVar13 != 0; lVar13 = lVar13 + -1) {
      param_5 = param_5 + 1;
      *param_5 = 0;
    }
    return 0;
  }
  dVar20 = 0.0;
  lVar13 = (param_1 & 0x3fffffff) << 2;
  uVar18 = 0;
  uVar17 = 0;
  uVar12 = 1;
  afStack_90[0] = 330.0;
  lVar16 = 0;
  afStack_90[1] = 30.0;
  afStack_90[2] = 0.0;
  afStack_90[3] = -360.0;
  afStack_90[4] = 225.0;
  afStack_90[5] = 135.0;
  afStack_90[6] = 345.0;
  afStack_90[7] = 15.0;
  afStack_90[8] = 180.0;
  afStack_90[9] = 250.0;
  afStack_90[10] = 110.0;
  fn_8265C940((int)lVar13,0x20970000);
  if (lVar13 != 0) {
    lVar16 = (param_2 & 0x3fffffff) << 2;
    fn_8265C940((int)lVar16,0x20970000);
    if (lVar16 != 0) {
      uVar11 = 0;
      lVar8 = lVar16 + -4;
      pfVar5 = afStack_90;
      lVar19 = lVar13 + -4;
      do {
        if ((uVar12 & param_3) != 0) {
          if ((int)uVar18 != iVar4) {
            uVar18 = uVar18 + 1;
            lVar19 = lVar19 + 4;
            *(float *)lVar19 = *pfVar5;
            goto LAB_82a5eab8;
          }
LAB_82a5ec18:
          lVar19 = -0x7ff8ffa9;
          goto LAB_82a5ecec;
        }
LAB_82a5eab8:
        if ((uVar12 & param_4) != 0) {
          if ((int)uVar17 == iVar6) goto LAB_82a5ec18;
          uVar17 = uVar17 + 1;
          lVar8 = lVar8 + 4;
          *(float *)lVar8 = *pfVar5;
        }
        uVar11 = uVar11 + 1;
        uVar12 = (uVar12 & 0x7fffffff) << 1;
        pfVar5 = pfVar5 + 1;
      } while (uVar11 < 0xb);
      if ((int)uVar18 < iVar4) {
        lVar19 = (uVar18 & 0x3fffffff) * 4 + lVar13 + -4;
        for (lVar8 = param_1 - uVar18; lVar8 != 0; lVar8 = lVar8 + -1) {
          lVar19 = lVar19 + 4;
          *(undefined4 *)lVar19 = 0xc3b40000;
        }
      }
      if ((int)uVar17 < iVar6) {
        lVar19 = (uVar17 & 0x3fffffff) * 4 + lVar16 + -4;
        for (lVar8 = param_2 - uVar17; lVar8 != 0; lVar8 = lVar8 + -1) {
          lVar19 = lVar19 + 4;
          *(undefined4 *)lVar19 = 0xc3b40000;
        }
      }
      lVar19 = fn_82A5E338(param_1,param_2,lVar13,lVar16,param_5);
      if (-1 < lVar19) {
        uVar11 = 0;
        lVar7 = 0;
        uVar12 = 1;
        lVar8 = 0;
        pfVar5 = afStack_90;
        do {
          if ((double)*pfVar5 < dVar20) {
            if (((uVar12 & param_3) != 0) && ((uVar12 & param_4) != 0)) {
              *(undefined4 *)((int)((lVar8 + lVar7 & 0xffffffffU) << 2) + (int)param_5) = 0x3f800000
              ;
            }
            if ((uVar12 & param_3) == 0) {
              if (((uVar12 & param_4) != 0) && ((uVar12 & 8) == 0)) {
LAB_82a5ece4:
                lVar19 = -0x7fffbfff;
                break;
              }
            }
            else if ((uVar12 & param_4) == 0) {
              if ((uVar12 & 8) == 0) goto LAB_82a5ece4;
              if (iVar4 == 1) {
                if (0 < iVar6) {
                  pfVar15 = (float *)(param_5 + -1);
                  uVar17 = param_2;
                  do {
                    pfVar15 = pfVar15 + 1;
                    *pfVar15 = 1.0 / (float)(longlong)iVar6;
                    uVar17 = uVar17 - 1;
                  } while (uVar17 != 0);
                }
              }
              else {
                fVar1 = 1.0 / (float)(longlong)(iVar4 + -1);
                if (0 < iVar6) {
                  lVar9 = 0;
                  uVar17 = param_2;
                  do {
                    lVar14 = 0;
                    if (0 < iVar4) {
                      uVar18 = param_1;
                      do {
                        iVar10 = (int)((lVar9 + lVar14 & 0x3fffffffU) << 2);
                        fVar2 = fVar1;
                        if ((int)lVar14 != (int)lVar7) {
                          fVar2 = *(float *)(iVar10 + (int)param_5) * (float)(longlong)iVar6;
                        }
                        *(float *)(iVar10 + (int)param_5) = fVar2 / ((float)(longlong)iVar6 + fVar1)
                        ;
                        lVar14 = lVar14 + 1;
                        uVar18 = uVar18 - 1;
                      } while (uVar18 != 0);
                    }
                    uVar17 = uVar17 - 1;
                    lVar9 = lVar9 + param_1;
                  } while (uVar17 != 0);
                }
              }
            }
          }
          if ((uVar12 & param_3) != 0) {
            lVar7 = lVar7 + 1;
          }
          if ((uVar12 & param_4) != 0) {
            lVar8 = lVar8 + param_1;
          }
          uVar11 = uVar11 + 1;
          uVar12 = (uVar12 & 0x7fffffff) << 1;
          pfVar5 = pfVar5 + 1;
        } while (uVar11 < 0xb);
      }
      goto LAB_82a5ecec;
    }
  }
  lVar19 = -0x7ff8fff2;
LAB_82a5ecec:
  fn_8265C990((int)lVar13,0x20970000);
  fn_8265C990((int)lVar16,0x20970000);
  return lVar19;
}
