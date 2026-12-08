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

extern unsigned int DAT_820f3ea4;
extern int fn_82C31720();
extern double fn_82C378E0();
extern int fn_82C3F5D0();
extern int fn_82E6BD90();
extern int fn_82F655D8();
extern unsigned int lbl_820F3D88;
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_82E6C838(float *param_1,uint *param_2,undefined8 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  longlong lVar19;
  uint uVar22;
  int *piVar23;
  longlong lVar20;
  longlong lVar21;
  void *pvVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  float *pfVar28;
  ulonglong uVar29;
  longlong lVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  int iStack0000002c;
  int iStack_130;
  uint uStack_12c;
  float fStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  longlong lStack_110;
  longlong lStack_108;
  longlong lStack_100;
  longlong lStack_f8;
  longlong lStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  int iVar11;
  
  uStack_124 = *param_2;
  uStack_11c = param_2[3];
  uVar32 = 0;
  uVar2 = param_2[1];
  uStack_120 = param_2[0x10];
  uVar3 = param_2[0x2c];
  uVar4 = param_2[5];
  uVar25 = 0;
  pfVar28 = (float *)param_2[4];
  uVar5 = param_2[0xe];
  uVar27 = (ulonglong)uVar5;
  uVar26 = 0;
  uVar6 = param_2[0x2b];
  iStack_130 = 0;
  iStack0000002c = param_4;
  uStack_118 = uVar2;
  memset(uVar3,0,0x70);
  fVar14 = param_1[0x38];
  uVar16 = 0;
  sVar1 = *(short *)((int)param_2 + 0x76);
  uStack_d8 = (int)(((ulonglong)(uint)fVar14 & 0x3ffffff) << 6) / (int)sVar1;
  trapWord(6,(longlong)sVar1,0);
  trapWord(5,(longlong)sVar1 &
             ~((((ulonglong)(uint)fVar14 & 0x1ffffff) << 7 |
               ((ulonglong)(uint)fVar14 & 0x3ffffff) >> 0x19) - 1),0xffff);
  uVar7 = uStack_d8;
  while (1 < uVar7) {
    uVar16 = uVar16 + 1;
    uVar7 = uStack_d8 >> (uVar16 & 0x3f);
  }
  fVar15 = param_1[0x40];
  uVar22 = 0;
  trapWord(6,(ulonglong)(uint)fVar14,0);
  uVar7 = (int)fVar15 / (int)fVar14;
  trapWord(5,(ulonglong)(uint)fVar14 &
             ~((((ulonglong)(uint)fVar15 & 0x7fffffff) << 1 | (ulonglong)((uint)fVar15 >> 0x1f)) - 1
              ),0xffff);
  uVar8 = uVar7;
  while (1 < uVar8) {
    uVar22 = uVar22 + 1;
    uVar8 = uVar7 >> (uVar22 & 0x3f);
  }
  pvVar24 = (void *)(uVar22 * 0x74 + (int)param_1[0x56]);
  uVar22 = 0;
  uVar8 = uVar7;
  while (1 < uVar8) {
    uVar22 = uVar22 + 1;
    uVar8 = uVar7 >> (uVar22 & 0x3f);
  }
  fVar14 = param_1[0x4d];
  uStack_d0 = *(uint *)(uVar22 * 4 + (int)param_1[0x55]);
  uStack_12c = uVar16;
  fStack_128 = fVar14;
  uStack_d4 = uVar16;
  fn_82C3F5D0(param_1,param_2,fVar14,pvVar24,CONCAT44(uStack_d8,uVar16),(ulonglong)uStack_d0 << 0x20
             );
  fVar15 = param_1[0x42];
  fn_82E6BD90(0,&iStack_130,(int)fVar15,pvVar24,uVar16);
  iVar12 = iStack_130;
  piVar23 = (int *)((int)fVar14 + 4);
  iVar11 = *(int *)((int)fVar14 + 4);
  while (iVar11 < 1) {
    piVar23 = piVar23 + 1;
    uVar25 = uVar25 + 1;
    iVar11 = *piVar23;
  }
  if (0 < (int)fVar15) {
    dVar35 = (double)*param_1;
    dVar36 = 10.0;
    dVar37 = 0.0625;
    iVar11 = iStack_130 * 4;
    dVar38 = 1.862645149230957e-09;
    lVar30 = uVar27 - 4;
    do {
      fVar14 = param_1[0x87];
      fVar15 = (float)((int)param_1[0x88] * 0x19660d + 0x3c6ef35f);
      param_1[0x88] = fVar15;
      fVar15 = (float)(((int)fVar15 >> 4) + ((int)fVar15 >> 2));
      param_1[0x87] = fVar15;
      lStack_110 = (longlong)((int)fVar15 - (int)fVar14);
      lStack_108 = (longlong)(int)(*(int *)(iVar11 + uVar2) - uStack_120);
      dVar34 = (double)((float)((double)lStack_110 * dVar38) * param_1[0x49]);
      dVar33 = (double)fn_82F655D8(dVar36,(double)(float)((double)lStack_108 * dVar37));
      uVar32 = uVar32 + 1;
      lVar30 = lVar30 + 4;
      *(float *)lVar30 = (float)((double)(float)((double)(float)dVar33 * dVar34) * dVar35);
    } while ((int)uVar32 < (int)param_1[0x42]);
  }
  uVar2 = uStack_d4;
  fVar14 = param_1[0x65];
  if ((int)uVar32 < (int)fVar14) {
    uVar31 = (ulonglong)uStack_124;
    uVar29 = (ulonglong)(uint)fStack_128;
    do {
      iVar11 = (int)uVar32;
      iVar10 = fn_82E6BD90(iVar11,&iStack_130,(int)fVar14,pvVar24,uVar2);
      iVar12 = iStack_130;
      dVar35 = fn_82C378E0(param_1,(int)param_2,iStack_130);
      if (iVar11 < iVar10) {
        if (3 < iVar10 - iVar11) {
          lVar30 = (uVar32 + 2 & 0x3fffffff) * 4;
          lVar20 = (uVar26 + 2 & 0x3fffffff) * 4 + uVar31;
          lVar19 = lVar30 + uVar27;
          do {
            piVar23 = (int *)lVar20;
            pfVar18 = (float *)lVar19;
            lStack_108 = (longlong)piVar23[-2];
            pfVar18[-2] = (float)((double)(*(float *)((int)pfVar18 +
                                                     *(int *)(uVar6 + 0x168) + (-8 - uVar5)) +
                                          (float)lStack_108) * dVar35);
            if (piVar23[-2] != 0) {
              *(undefined4 *)((int)((uVar25 & 0xffffffff) << 2) + uVar3) = 1;
            }
            lStack_110 = (longlong)piVar23[-1];
            pfVar18[-1] = (float)((double)(*(float *)((int)pfVar18 +
                                                     *(int *)(uVar6 + 0x168) + (-8 - uVar5) + 4) +
                                          (float)lStack_110) * dVar35);
            if (piVar23[-1] != 0) {
              *(undefined4 *)((int)((uVar25 & 0xffffffff) << 2) + uVar3) = 1;
            }
            lStack_100 = (longlong)*piVar23;
            *pfVar18 = (float)((double)(*(float *)((int)lVar30 + *(int *)(uVar6 + 0x168)) +
                                       (float)lStack_100) * dVar35);
            if (*piVar23 != 0) {
              *(undefined4 *)((int)((uVar25 & 0xffffffff) << 2) + uVar3) = 1;
            }
            lStack_f8 = (longlong)piVar23[1];
            pfVar18[1] = (float)((double)(*(float *)((int)pfVar18 +
                                                    *(int *)(uVar6 + 0x168) + (4 - uVar5)) +
                                         (float)lStack_f8) * dVar35);
            if (piVar23[1] != 0) {
              *(undefined4 *)((int)((uVar25 & 0xffffffff) << 2) + uVar3) = 1;
            }
            uVar32 = uVar32 + 4;
            uVar26 = uVar26 + 4;
            lVar20 = lVar20 + 0x10;
            lVar30 = lVar30 + 0x10;
            lVar19 = lVar19 + 0x10;
          } while ((int)uVar32 < iVar10 + -3);
        }
        if ((int)uVar32 < iVar10) {
          lVar20 = (longlong)iVar10 - uVar32;
          lVar30 = (uVar32 & 0x3fffffff) << 2;
          lVar19 = (uVar26 & 0x3fffffff) * 4 + uVar31;
          uVar26 = lVar20 + uVar26;
          uVar32 = lVar20 + uVar32;
          do {
            lStack_f0 = (longlong)*(int *)lVar19;
            *(float *)((int)lVar30 + uVar5) =
                 (float)((double)(*(float *)((int)lVar30 + *(int *)(uVar6 + 0x168)) +
                                 (float)lStack_f0) * dVar35);
            if (*(int *)lVar19 != 0) {
              *(undefined4 *)((int)((uVar25 & 0xffffffff) << 2) + uVar3) = 1;
            }
            lVar19 = lVar19 + 4;
            lVar30 = lVar30 + 4;
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
        }
      }
      iVar11 = (int)uVar32;
      if (*(int *)((iVar12 + 1) * 4 + (int)pvVar24) <= (iVar11 + 1 << (uStack_12c & 0x3f)) >> 6) {
        iVar12 = iVar12 + 1;
        iStack_130 = iVar12;
      }
      lVar30 = (uVar25 + 1 & 0x3fffffff) * 4 + uVar29;
      iVar10 = *(int *)lVar30;
      while (iVar10 <= iVar11) {
        lVar30 = lVar30 + 4;
        uVar25 = uVar25 + 1;
        iVar10 = *(int *)lVar30;
      }
      fVar14 = param_1[0x65];
    } while (iVar11 < (int)fVar14);
  }
  fVar14 = param_1[0x43];
  if ((int)uVar32 < (int)fVar14) {
    iVar11 = uVar4 - (int)pfVar28;
    do {
      iVar10 = (int)uVar32;
      if (*(char *)(uStack_11c + (int)uVar25) == '\x01') {
        lVar19 = (uVar25 & 0x3fffffff) * 4;
        lVar20 = lVar19 + (ulonglong)(uint)fStack_128;
        lVar30 = lVar20 + 4;
        fVar15 = *(float *)((int)lVar20 + 4);
        if ((int)fVar14 <= (int)fVar15) {
          fVar15 = fVar14;
        }
        *(undefined4 *)((int)lVar19 + uVar3) = 1;
        uVar29 = (ulonglong)(uint)fVar15;
        if (iStack0000002c == 0) {
          dVar35 = (double)fn_82C31720(*(undefined4 *)(iVar11 + (int)pfVar28));
          uVar2 = uStack_d4;
          dVar35 = (double)(float)(dVar35 * (double)*pfVar28);
          uVar29 = uVar32;
          if (iVar10 < (int)fVar15) {
            do {
              uVar29 = (ulonglong)*(uint *)(iVar12 * 4 + uStack_118) - (ulonglong)uStack_120;
              if ((longlong)uVar29 < 1) {
                if ((int)uVar29 < -0x48) {
                  uVar29 = 0xffffffffffffffb9;
                }
                lStack_f0 = (longlong)(1 << (-(int)uVar29 >> 2 & 0x3fU));
                fVar14 = *(float *)(&lbl_820F3D88 + -(int)((uVar29 & 0xffffffff) << 2)) /
                         (float)lStack_f0;
              }
              else {
                if (0x3d < (int)uVar29) {
                  uVar29 = 0x3e;
                }
                lStack_f8 = (longlong)(1 << ((int)uVar29 >> 2 & 0x3fU));
                fVar14 = (float)lStack_f8 *
                         *(float *)((int)&DAT_820f3ea4 + (int)((uVar29 & 0xffffffff) << 2));
              }
              dVar36 = (double)(float)((double)fVar14 * dVar35);
              iVar10 = (int)uVar32;
              iVar12 = fn_82E6BD90(iVar10,&iStack_130,(int)fVar15,pvVar24,uVar2);
              if (iVar10 < iVar12) {
                if (3 < iVar12 - iVar10) {
                  iVar10 = *(int *)(uVar6 + 0x168);
                  lVar19 = (uVar32 + 2 & 0x3fffffff) * 4;
                  lVar20 = lVar19 + uVar27;
                  do {
                    pfVar18 = (float *)lVar20;
                    pfVar17 = (float *)((int)pfVar18 + (-8 - uVar5) + iVar10);
                    uVar32 = uVar32 + 4;
                    pfVar18[-2] = (float)((double)*pfVar17 * dVar36);
                    pfVar18[-1] = (float)((double)pfVar17[1] * dVar36);
                    iVar13 = (int)lVar19;
                    lVar19 = lVar19 + 0x10;
                    *pfVar18 = (float)((double)*(float *)(iVar10 + iVar13) * dVar36);
                    pfVar18[1] = (float)((double)*(float *)((int)pfVar18 + (4 - uVar5) + iVar10) *
                                        dVar36);
                    lVar20 = lVar20 + 0x10;
                  } while ((int)uVar32 < iVar12 + -3);
                }
                if ((int)uVar32 < iVar12) {
                  lVar19 = (longlong)iVar12 - uVar32;
                  iVar12 = *(int *)(uVar6 + 0x168);
                  lVar20 = (uVar32 & 0x3fffffff) << 2;
                  uVar32 = lVar19 + uVar32;
                  do {
                    *(float *)((int)lVar20 + uVar5) =
                         (float)((double)*(float *)((int)lVar20 + iVar12) * dVar36);
                    lVar20 = lVar20 + 4;
                    lVar19 = lVar19 + -1;
                  } while (lVar19 != 0);
                }
              }
              if (*(int *)((iStack_130 + 1) * 4 + (int)pvVar24) <=
                  ((int)uVar32 + 1 << (uStack_12c & 0x3f)) >> 6) {
                iStack_130 = iStack_130 + 1;
              }
              iVar12 = iStack_130;
            } while ((int)uVar32 < (int)fVar15);
            pfVar28 = pfVar28 + 1;
            goto LAB_82e6d184;
          }
        }
        uVar32 = uVar29;
        pfVar28 = pfVar28 + 1;
      }
      else {
        iVar13 = fn_82E6BD90(iVar10,&iStack_130,(int)fVar14,pvVar24,uStack_d4);
        iVar12 = iStack_130;
        lVar20 = (uVar25 & 0x3fffffff) * 4;
        lVar19 = lVar20 + (ulonglong)(uint)fStack_128;
        lVar30 = lVar19 + 4;
        uVar2 = *(uint *)((int)lVar19 + 4);
        uVar29 = (longlong)iVar13;
        if ((int)uVar2 < iVar13) {
          uVar29 = (ulonglong)uVar2;
        }
        dVar35 = fn_82C378E0(param_1,(int)param_2,iStack_130);
        iVar13 = (int)uVar29;
        if (iVar10 < iVar13) {
          iVar9 = (int)lVar20;
          if (3 < iVar13 - iVar10) {
            lVar19 = (uVar32 + 2 & 0x3fffffff) * 4;
            lVar21 = (uVar26 + 2 & 0x3fffffff) * 4 + (ulonglong)uStack_124;
            lVar20 = lVar19 + uVar27;
            do {
              piVar23 = (int *)lVar21;
              pfVar18 = (float *)lVar20;
              lStack_100 = (longlong)piVar23[-2];
              pfVar18[-2] = (float)((double)(*(float *)((int)pfVar18 +
                                                       *(int *)(uVar6 + 0x168) + (-8 - uVar5)) +
                                            (float)lStack_100) * dVar35);
              if (piVar23[-2] != 0) {
                *(undefined4 *)(iVar9 + uVar3) = 1;
              }
              lStack_108 = (longlong)piVar23[-1];
              pfVar18[-1] = (float)((double)(*(float *)((int)pfVar18 +
                                                       *(int *)(uVar6 + 0x168) + (-8 - uVar5) + 4) +
                                            (float)lStack_108) * dVar35);
              if (piVar23[-1] != 0) {
                *(undefined4 *)(iVar9 + uVar3) = 1;
              }
              lStack_110 = (longlong)*piVar23;
              *pfVar18 = (float)((double)(*(float *)((int)lVar19 + *(int *)(uVar6 + 0x168)) +
                                         (float)lStack_110) * dVar35);
              if (*piVar23 != 0) {
                *(undefined4 *)(iVar9 + uVar3) = 1;
              }
              lStack_e8 = (longlong)piVar23[1];
              pfVar18[1] = (float)((double)(*(float *)((int)pfVar18 +
                                                      *(int *)(uVar6 + 0x168) + (4 - uVar5)) +
                                           (float)lStack_e8) * dVar35);
              if (piVar23[1] != 0) {
                *(undefined4 *)(iVar9 + uVar3) = 1;
              }
              uVar32 = uVar32 + 4;
              uVar26 = uVar26 + 4;
              lVar21 = lVar21 + 0x10;
              lVar19 = lVar19 + 0x10;
              lVar20 = lVar20 + 0x10;
            } while ((int)uVar32 < iVar13 + -3);
          }
          if ((int)uVar32 < iVar13) {
            lVar21 = uVar29 - uVar32;
            lVar19 = (uVar32 & 0x3fffffff) << 2;
            lVar20 = (uVar26 & 0x3fffffff) * 4 + (ulonglong)uStack_124;
            uVar26 = lVar21 + uVar26;
            uVar32 = lVar21 + uVar32;
            do {
              lStack_e0 = (longlong)*(int *)lVar20;
              *(float *)((int)lVar19 + uVar5) =
                   (float)((double)(*(float *)((int)lVar19 + *(int *)(uVar6 + 0x168)) +
                                   (float)lStack_e0) * dVar35);
              if (*(int *)lVar20 != 0) {
                *(undefined4 *)(iVar9 + uVar3) = 1;
              }
              lVar20 = lVar20 + 4;
              lVar19 = lVar19 + 4;
              lVar21 = lVar21 + -1;
            } while (lVar21 != 0);
          }
        }
      }
LAB_82e6d184:
      iVar10 = (int)uVar32;
      if (*(int *)((iVar12 + 1) * 4 + (int)pvVar24) <= (iVar10 + 1 << (uStack_12c & 0x3f)) >> 6) {
        iVar12 = iVar12 + 1;
        iStack_130 = iVar12;
      }
      iVar13 = *(int *)lVar30;
      while (iVar13 <= iVar10) {
        lVar30 = lVar30 + 4;
        uVar25 = uVar25 + 1;
        iVar13 = *(int *)lVar30;
      }
      fVar14 = param_1[0x43];
    } while (iVar10 < (int)fVar14);
  }
  sVar1 = *(short *)((int)param_2 + 0x76);
  if ((int)uVar32 < (int)sVar1) {
    piVar23 = (int *)(iVar12 * 4 + (int)pvVar24);
    iVar11 = *(int *)(iVar12 * 4 + (int)pvVar24);
    while (((int)fVar14 + -1 << (uStack_12c & 0x3f)) >> 6 < iVar11) {
      piVar23 = piVar23 + -1;
      iVar12 = iVar12 + -1;
      iVar11 = *piVar23;
    }
    dVar35 = fn_82C378E0(param_1,(int)param_2,iVar12);
    fVar14 = (float)(dVar35 * 0.019999999552965164);
    if (3 < (int)sVar1 - (int)uVar32) {
      iVar11 = *(int *)(uVar6 + 0x168);
      lVar30 = (uVar32 + 2 & 0x3fffffff) * 4;
      lVar19 = lVar30 + uVar27;
      do {
        pfVar28 = (float *)lVar19;
        pfVar18 = (float *)((int)pfVar28 + (-8 - uVar5) + iVar11);
        uVar32 = uVar32 + 4;
        pfVar28[-2] = *pfVar18 * fVar14;
        pfVar28[-1] = pfVar18[1] * fVar14;
        iVar12 = (int)lVar30;
        lVar30 = lVar30 + 0x10;
        *pfVar28 = *(float *)(iVar12 + iVar11) * fVar14;
        pfVar28[1] = *(float *)((int)pfVar28 + (4 - uVar5) + iVar11) * fVar14;
        lVar19 = lVar19 + 0x10;
      } while ((int)uVar32 < sVar1 + -3);
    }
    if ((int)uVar32 < (int)sVar1) {
      lVar30 = (longlong)sVar1 - uVar32;
      iVar11 = *(int *)(uVar6 + 0x168);
      lVar19 = (uVar32 & 0x3fffffff) << 2;
      do {
        *(float *)((int)lVar19 + uVar5) = *(float *)((int)lVar19 + iVar11) * fVar14;
        lVar19 = lVar19 + 4;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
  }
  uVar25 = (ulonglong)(uint)param_1[0x4c] - 1;
  if (-1 < (longlong)uVar25) {
    lVar30 = (uVar25 & 0x3fffffff) * 4 + (ulonglong)(uint)fStack_128;
    while (((int)param_1[0x43] < *(int *)lVar30 || (((int *)lVar30)[1] <= (int)param_1[0x43]))) {
      uVar25 = uVar25 - 1;
      lVar30 = lVar30 + -4;
      if ((longlong)uVar25 < 0) {
        return 0;
      }
    }
    *(undefined4 *)((int)((uVar25 & 0xffffffff) << 2) + uVar3) = 1;
  }
  return 0;
}
