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

extern int fn_82A3FF60();
extern int fn_82A4E008();
extern void fn_82A4F4E0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */

longlong fn_82A4E5A8(ulonglong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                    undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar6;
  longlong lVar4;
  ulonglong uVar5;
  float *pfVar7;
  int iVar9;
  longlong lVar8;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  float *pfVar17;
  longlong lVar16;
  ulonglong uVar18;
  ulonglong uVar19;
  double dVar20;
  float afStack_a0 [14];
  
  iVar6 = (int)param_1;
  if ((iVar6 == 0) || (iVar9 = (int)param_2, iVar9 == 0)) {
LAB_82a4eab0:
    lVar4 = -0x7ff8ffa9;
  }
  else {
    if ((param_3 & 0xffffffff) != 0) {
      iVar13 = 0;
      uVar15 = param_3;
      do {
        iVar13 = iVar13 + 1;
        uVar15 = uVar15 - 1 & uVar15;
      } while (uVar15 != 0);
      if (iVar6 != iVar13) goto LAB_82a4eab0;
    }
    if ((param_4 & 0xffffffff) != 0) {
      iVar13 = 0;
      uVar15 = param_4;
      do {
        iVar13 = iVar13 + 1;
        uVar15 = uVar15 - 1 & uVar15;
      } while (uVar15 != 0);
      if (iVar9 != iVar13) goto LAB_82a4eab0;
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
      memset(param_5,0,((longlong)iVar6 * (longlong)iVar9 & 0x3fffffffU) << 2);
      if (iVar9 < iVar6) {
        param_1 = param_2;
      }
      iVar9 = 0;
      if (0 < (int)param_1) {
        do {
          iVar13 = (iVar6 + 1) * iVar9;
          iVar9 = iVar9 + 1;
          param_5[iVar13] = 0x3f800000;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
    }
    else {
      if ((param_3 & 0xffffffff) != 4) {
        dVar20 = 0.0;
        uVar19 = 0;
        uVar18 = 0;
        afStack_a0[0] = 330.0;
        uVar15 = 1;
        afStack_a0[1] = 30.0;
        afStack_a0[2] = 0.0;
        lVar4 = (param_1 & 0x3fffffff) << 2;
        afStack_a0[3] = -360.0;
        afStack_a0[4] = 225.0;
        afStack_a0[5] = 135.0;
        afStack_a0[6] = 345.0;
        afStack_a0[7] = 15.0;
        afStack_a0[8] = 180.0;
        afStack_a0[9] = 250.0;
        afStack_a0[10] = 110.0;
        if (0x3fffffff < (param_1 & 0xffffffff)) {
          lVar4 = -1;
        }
        lVar4 = fn_82A3FF60(0xffffffff83219d50,lVar4,0x2097000a,0);
        if (lVar4 == 0) {
          return -0x7ff8fff2;
        }
        lVar8 = (param_2 & 0x3fffffff) << 2;
        if (0x3fffffff < (param_2 & 0xffffffff)) {
          lVar8 = -1;
        }
        uVar5 = fn_82A3FF60(0xffffffff83219d50,lVar8,0x2097000a,0);
        if (uVar5 == 0) {
          lVar8 = -0x7ff8fff2;
        }
        else {
          uVar14 = 0;
          lVar11 = uVar5 - 4;
          pfVar7 = afStack_a0;
          lVar8 = lVar4 + -4;
          do {
            if ((uVar15 & param_3) != 0) {
              if ((int)uVar19 != iVar6) {
                uVar19 = uVar19 + 1;
                lVar8 = lVar8 + 4;
                *(float *)lVar8 = *pfVar7;
                goto LAB_82a4e85c;
              }
LAB_82a4e9bc:
              lVar8 = -0x7ff8ffa9;
              goto LAB_82a4ea90;
            }
LAB_82a4e85c:
            if ((uVar15 & param_4) != 0) {
              if ((int)uVar18 == iVar9) goto LAB_82a4e9bc;
              uVar18 = uVar18 + 1;
              lVar11 = lVar11 + 4;
              *(float *)lVar11 = *pfVar7;
            }
            uVar14 = uVar14 + 1;
            uVar15 = (uVar15 & 0x7fffffff) << 1;
            pfVar7 = pfVar7 + 1;
          } while (uVar14 < 0xb);
          if ((int)uVar19 < iVar6) {
            lVar8 = (uVar19 & 0x3fffffff) * 4 + lVar4 + -4;
            for (lVar11 = param_1 - uVar19; lVar11 != 0; lVar11 = lVar11 + -1) {
              lVar8 = lVar8 + 4;
              *(undefined4 *)lVar8 = 0xc3b40000;
            }
          }
          if ((int)uVar18 < iVar9) {
            lVar8 = (uVar18 & 0x3fffffff) * 4 + uVar5 + -4;
            for (lVar11 = param_2 - uVar18; lVar11 != 0; lVar11 = lVar11 + -1) {
              lVar8 = lVar8 + 4;
              *(undefined4 *)lVar8 = 0xc3b40000;
            }
          }
          lVar8 = fn_82A4E008(param_1,param_2,lVar4,uVar5,param_5);
          if (-1 < lVar8) {
            uVar14 = 0;
            lVar10 = 0;
            uVar15 = 1;
            lVar11 = 0;
            pfVar7 = afStack_a0;
            do {
              if ((double)*pfVar7 < dVar20) {
                if (((uVar15 & param_3) != 0) && ((uVar15 & param_4) != 0)) {
                  *(undefined4 *)((int)((lVar11 + lVar10 & 0xffffffffU) << 2) + (int)param_5) =
                       0x3f800000;
                }
                if ((uVar15 & param_3) == 0) {
                  if (((uVar15 & param_4) != 0) && ((uVar15 & 8) == 0)) {
LAB_82a4ea88:
                    lVar8 = -0x7fffbfff;
                    break;
                  }
                }
                else if ((uVar15 & param_4) == 0) {
                  if ((uVar15 & 8) == 0) goto LAB_82a4ea88;
                  if (iVar6 == 1) {
                    if (0 < iVar9) {
                      pfVar17 = (float *)(param_5 + -1);
                      uVar18 = param_2;
                      do {
                        pfVar17 = pfVar17 + 1;
                        *pfVar17 = 1.0 / (float)(longlong)iVar9;
                        uVar18 = uVar18 - 1;
                      } while (uVar18 != 0);
                    }
                  }
                  else {
                    fVar1 = 1.0 / (float)(longlong)(iVar6 + -1);
                    if (0 < iVar9) {
                      lVar12 = 0;
                      uVar18 = param_2;
                      do {
                        lVar16 = 0;
                        if (0 < iVar6) {
                          uVar19 = param_1;
                          do {
                            iVar13 = (int)((lVar12 + lVar16 & 0x3fffffffU) << 2);
                            fVar2 = fVar1;
                            if ((int)lVar16 != (int)lVar10) {
                              fVar2 = *(float *)(iVar13 + (int)param_5) * (float)(longlong)iVar9;
                            }
                            *(float *)(iVar13 + (int)param_5) =
                                 fVar2 / ((float)(longlong)iVar9 + fVar1);
                            lVar16 = lVar16 + 1;
                            uVar19 = uVar19 - 1;
                          } while (uVar19 != 0);
                        }
                        uVar18 = uVar18 - 1;
                        lVar12 = lVar12 + param_1;
                      } while (uVar18 != 0);
                    }
                  }
                }
              }
              if ((uVar15 & param_3) != 0) {
                lVar10 = lVar10 + 1;
              }
              if ((uVar15 & param_4) != 0) {
                lVar11 = lVar11 + param_1;
              }
              uVar14 = uVar14 + 1;
              uVar15 = (uVar15 & 0x7fffffff) << 1;
              pfVar7 = pfVar7 + 1;
            } while (uVar14 < 0xb);
          }
        }
LAB_82a4ea90:
        fn_82A4F4E0((void *)lVar4);
        if ((uVar5 & 0xffffffff) == 0) {
          return lVar8;
        }
        fn_82A4F4E0((void *)uVar5);
        return lVar8;
      }
      *param_5 = 0x3f800000;
      if ((1 < iVar9) && (param_5[1] = 0x3f800000, 2 < iVar9)) {
        param_5 = param_5 + 1;
        for (lVar4 = param_2 - 2; lVar4 != 0; lVar4 = lVar4 + -1) {
          param_5 = param_5 + 1;
          *param_5 = 0;
        }
      }
    }
    lVar4 = 0;
  }
  return lVar4;
}
