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

extern int ABS();
extern unsigned int DAT_83173960;
extern unsigned int lbl_831724F4;
extern unsigned int lbl_831738F4;
extern unsigned int lbl_83173910;
extern unsigned int lbl_83173F80;
extern unsigned int lbl_83174FF0;
extern unsigned int lbl_83175010;
extern unsigned int lbl_8329EC80;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82BDF030(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  ushort *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  longlong lVar22;
  uint uVar24;
  uint uVar25;
  longlong lVar23;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  ulonglong uVar32;
  float *pfVar33;
  ulonglong uVar34;
  uint uVar35;
  
  fVar14 = (float)(longlong)param_6;
  if (*(int *)(param_1 + 0x14c) == 0) {
    *(undefined4 *)(param_1 + 0x14c) = 1;
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x154) = 1;
    *(undefined4 *)(param_1 + 0x158) = 1;
    *(undefined4 *)(param_1 + 0x15c) = 1;
  }
  iVar30 = 0;
  bVar15 = false;
  if (0 < param_2) {
    iVar26 = lbl_8329EC80;
    do {
      iVar27 = *(int *)(iVar30 * 4 + param_4);
      fVar1 = *(float *)(iVar30 * 4 + param_3);
      fVar3 = -fVar1;
      pfVar33 = (float *)(iVar26 * iVar30 * 4 + param_5);
      if ((iVar27 < 7) && (-1 < iVar27)) {
        iVar8 = iVar27 * 4;
        iVar31 = 0;
        uVar28 = *(uint *)(&lbl_831724F4 + iVar8);
        iVar20 = *(int *)(&lbl_83175010 + iVar8);
        uVar34 = (ulonglong)*(uint *)(&lbl_831738F4 + iVar8);
        uVar29 = *(uint *)(&lbl_83174FF0 + iVar8);
        uVar32 = (ulonglong)(uint)(1 << (uVar28 & 0x3f)) - 1;
        uVar16 = uVar34;
        if (0 < iVar20) {
          do {
            do {
              puVar5 = *(ushort **)(param_1 + 0x148);
              uVar35 = (uint)puVar5[-1] << (0x10 - *(uint *)(param_1 + 0x144) & 0x3f) |
                       (uint)(*puVar5 >> (*(uint *)(param_1 + 0x144) & 0x3f));
              uVar24 = uVar35 >> 0xe & 2;
              lVar23 = 0xf;
              while( true ) {
                iVar26 = *(int *)(param_1 + 0x138);
                lVar22 = lVar23 + -1;
                uVar4 = *(ushort *)(uVar24 + (int)uVar16);
                uVar18 = (ulonglong)uVar4;
                uVar24 = (uint)lVar22;
                *(int *)(param_1 + 0x138) = iVar26 + -1;
                uVar17 = uVar18 & 1;
                uVar16 = uVar18 * 2 + uVar34;
                if ((uVar4 & 1) != 0) break;
                lVar22 = lVar23 + -2;
                uVar25 = (uint)lVar22;
                uVar4 = *(ushort *)((uVar35 >> (uVar24 & 0x3f) & 1) * 2 + (int)uVar16);
                uVar18 = (ulonglong)uVar4;
                *(int *)(param_1 + 0x138) = iVar26 + -2;
                uVar17 = uVar18 & 1;
                uVar16 = uVar18 * 2 + uVar34;
                if ((uVar4 & 1) != 0) break;
                lVar22 = lVar23 + -3;
                uVar24 = (uint)lVar22;
                uVar4 = *(ushort *)((uVar35 >> (uVar25 & 0x3f) & 1) * 2 + (int)uVar16);
                uVar18 = (ulonglong)uVar4;
                *(int *)(param_1 + 0x138) = iVar26 + -3;
                uVar17 = uVar18 & 1;
                uVar16 = uVar18 * 2 + uVar34;
                if ((uVar4 & 1) != 0) break;
                lVar22 = lVar23 + -4;
                *(int *)(param_1 + 0x138) = iVar26 + -4;
                uVar4 = *(ushort *)((uVar35 >> (uVar24 & 0x3f) & 1) * 2 + (int)uVar16);
                uVar18 = (ulonglong)uVar4;
                uVar17 = uVar18 & 1;
                uVar16 = uVar18 * 2 + uVar34;
                if (((uVar4 & 1) != 0) ||
                   (uVar24 = (uVar35 >> ((uint)lVar22 & 0x3f) & 1) << 1, lVar23 = lVar22,
                   (int)(uint)lVar22 < 0)) break;
              }
              lVar22 = (ulonglong)*(uint *)(param_1 + 0x144) + lVar22;
              lVar23 = lVar22 + -0xf;
              *(int *)(param_1 + 0x144) = (int)lVar23;
              if (lVar23 < 0) {
                uVar4 = *puVar5;
                *(ushort **)(param_1 + 0x148) = puVar5 + 1;
                *(int *)(param_1 + 0x144) = (int)lVar22 + 1;
                *(int *)(param_1 + 0x140) = (int)(short)uVar4;
              }
            } while ((uVar17 == 0) && (0 < *(int *)(param_1 + 0x138)));
            if (*(int *)(param_1 + 0x138) < 0) {
LAB_82bdf47c:
              bVar15 = true;
              iVar26 = lbl_8329EC80;
              goto LAB_82bdf434;
            }
            puVar5 = *(ushort **)(param_1 + 0x148);
            uVar18 = uVar18 >> 1;
            uVar35 = (uint)puVar5[-1] << (0x10 - *(uint *)(param_1 + 0x144) & 0x3f) |
                     (uint)(*puVar5 >> (*(uint *)(param_1 + 0x144) & 0x3f));
            lVar23 = 0xf;
            uVar24 = uVar35 >> 0xf;
            fVar2 = *(float *)(&lbl_83173F80 + (int)((uVar18 & uVar32) << 2) + iVar27 * 0x38);
            if ((uVar29 & 1) != 0) {
              if (fVar2 == 0.0) {
                *pfVar33 = 0.0;
              }
              else {
                fVar12 = fVar1;
                if ((uVar24 & 1) == 0) {
                  fVar12 = fVar3;
                }
                *pfVar33 = fVar2 * fVar12 * fVar14;
                lVar23 = 0xe;
              }
              uVar18 = (ulonglong)((uint)uVar18 >> (uVar28 & 0x3f));
              pfVar33 = pfVar33 + 1;
              uVar24 = uVar35 >> (int)lVar23;
              fVar2 = *(float *)(&lbl_83173F80 + (int)((uVar18 & uVar32) << 2) + iVar27 * 0x38);
            }
            uVar25 = uVar29 & 0xfffe;
            if (uVar25 != 0) {
              lVar22 = (ulonglong)(uVar25 - 1 >> 1) + 1;
              do {
                fVar12 = 0.0;
                if (fVar2 != 0.0) {
                  fVar12 = fVar1;
                  if ((uVar24 & 1) == 0) {
                    fVar12 = fVar3;
                  }
                  lVar23 = lVar23 + -1;
                  fVar12 = fVar2 * fVar12;
                }
                uVar24 = (uint)uVar18 >> (uVar28 & 0x3f);
                fVar2 = *(float *)(&lbl_83173F80 + (int)((uVar24 & uVar32) << 2) + iVar27 * 0x38);
                fVar13 = 0.0;
                if (fVar2 != 0.0) {
                  fVar13 = fVar1;
                  if ((uVar35 >> ((uint)lVar23 & 0x3f) & 1) == 0) {
                    fVar13 = fVar3;
                  }
                  lVar23 = lVar23 + -1;
                  fVar13 = fVar2 * fVar13;
                }
                uVar18 = (ulonglong)(uVar24 >> (uVar28 & 0x3f));
                *pfVar33 = fVar12 * fVar14;
                pfVar33[1] = fVar13 * fVar14;
                pfVar33 = pfVar33 + 2;
                uVar24 = uVar35 >> ((uint)lVar23 & 0x3f);
                fVar2 = *(float *)(&lbl_83173F80 + (int)((uVar18 & uVar32) << 2) + iVar27 * 0x38);
                lVar22 = lVar22 + -1;
              } while (lVar22 != 0);
            }
            lVar22 = (ulonglong)*(uint *)(param_1 + 0x144) - (0xf - lVar23);
            iVar26 = (int)lVar22;
            *(int *)(param_1 + 0x144) = iVar26;
            if (lVar22 < 0) {
              uVar4 = *puVar5;
              *(ushort **)(param_1 + 0x148) = puVar5 + 1;
              *(int *)(param_1 + 0x144) = iVar26 + 0x10;
              *(int *)(param_1 + 0x140) = (int)(short)uVar4;
            }
            lVar23 = (ulonglong)*(uint *)(param_1 + 0x138) - (0xf - lVar23);
            *(int *)(param_1 + 0x138) = (int)lVar23;
            if (lVar23 < 0) goto LAB_82bdf47c;
            iVar31 = iVar31 + 1;
            uVar16 = uVar34;
            iVar26 = lbl_8329EC80;
          } while (iVar31 < iVar20);
        }
        if (!bVar15) goto LAB_82bdf488;
LAB_82bdf434:
        iVar27 = iVar30 + 1;
        if (iVar27 < param_2) {
          puVar19 = (undefined4 *)(iVar27 * 4 + param_4 + -4);
          for (iVar27 = param_2 - iVar27; iVar27 != 0; iVar27 = iVar27 + -1) {
            puVar19 = puVar19 + 1;
            *puVar19 = 7;
            iVar26 = lbl_8329EC80;
          }
        }
        pfVar33 = (float *)(iVar26 * iVar30 * 4 + param_5);
LAB_82bdf76c:
        fVar1 = fVar1 * 0.70711;
        uVar28 = *(int *)(param_1 + 0x15c) + *(int *)(param_1 + 0x150);
        fVar3 = -fVar1;
        if ((uVar28 & 0x8000) != 0) {
          uVar28 = uVar28 + 1;
        }
        uVar6 = *(undefined4 *)(param_1 + 0x150);
        uVar7 = *(undefined4 *)(param_1 + 0x154);
        *(uint *)(param_1 + 0x150) = uVar28;
        *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x158);
        *(undefined4 *)(param_1 + 0x154) = uVar6;
        uVar29 = *(int *)(param_1 + 0x158) + uVar28;
        *(undefined4 *)(param_1 + 0x158) = uVar7;
        if ((uVar29 & 0x8000) != 0) {
          uVar29 = uVar29 + 1;
        }
        pfVar33 = pfVar33 + -1;
        uVar6 = *(undefined4 *)(param_1 + 0x150);
        *(uint *)(param_1 + 0x150) = uVar29;
        *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x158);
        lVar23 = 5;
        *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 0x154) = uVar6;
        do {
          fVar2 = fVar1;
          if ((uVar28 & 1) == 0) {
            fVar2 = fVar3;
          }
          pfVar33[1] = fVar2;
          fVar2 = fVar1;
          if ((uVar29 & 1) == 0) {
            fVar2 = fVar3;
          }
          pfVar33[2] = fVar2;
          fVar2 = fVar1;
          if ((uVar28 & 2) == 0) {
            fVar2 = fVar3;
          }
          pfVar33[3] = fVar2;
          fVar2 = fVar1;
          if ((uVar29 & 2) == 0) {
            fVar2 = fVar3;
          }
          uVar28 = (int)uVar28 >> 2;
          pfVar33 = pfVar33 + 4;
          *pfVar33 = fVar2;
          uVar29 = (int)uVar29 >> 2;
          lVar23 = lVar23 + -1;
          iVar26 = lbl_8329EC80;
        } while (lVar23 != 0);
      }
      else {
LAB_82bdf488:
        if ((iVar27 == 5) || (iVar27 == 6)) {
          uVar28 = 0;
          iVar20 = iVar26 * iVar30 * 4 + param_5;
          if (iVar27 == 6) {
            if (0 < iVar26) {
              piVar21 = (int *)(iVar20 + -4);
              lVar23 = (ulonglong)(iVar26 - 1U >> 2) + 1;
              do {
                piVar9 = piVar21 + 1;
                piVar10 = piVar21 + 2;
                piVar11 = piVar21 + 3;
                piVar21 = piVar21 + 4;
                uVar28 = (uint)(*piVar21 != 0) +
                         (uint)(*piVar11 != 0) + (uint)(*piVar10 != 0) + (*piVar9 != 0) + uVar28;
                lVar23 = lVar23 + -1;
              } while (lVar23 != 0);
              if (0x13 < uVar28) {
                uVar28 = 0x13;
              }
            }
            fVar3 = (float)(&DAT_83173960)[uVar28];
          }
          else {
            fVar3 = fVar1 * 2.0;
            if (0 < iVar26) {
              pfVar33 = (float *)(iVar20 + 8);
              piVar21 = (int *)(iVar20 + -4);
              lVar23 = (ulonglong)(iVar26 - 1U >> 2) + 1;
              do {
                uVar29 = uVar28;
                if ((piVar21[1] != 0) && (uVar29 = uVar28 + 1, fVar3 < ABS(pfVar33[-2]))) {
                  uVar29 = uVar28 + 4;
                }
                uVar28 = uVar29;
                if ((piVar21[2] != 0) && (uVar28 = uVar29 + 1, fVar3 < ABS(pfVar33[-1]))) {
                  uVar28 = uVar29 + 4;
                }
                uVar29 = uVar28;
                if ((piVar21[3] != 0) && (uVar29 = uVar28 + 1, fVar3 < ABS(*pfVar33))) {
                  uVar29 = uVar28 + 4;
                }
                piVar21 = piVar21 + 4;
                uVar28 = uVar29;
                if ((*piVar21 != 0) && (uVar28 = uVar29 + 1, fVar3 < ABS(pfVar33[1]))) {
                  uVar28 = uVar29 + 4;
                }
                pfVar33 = pfVar33 + 4;
                lVar23 = lVar23 + -1;
              } while (lVar23 != 0);
              if (0x13 < uVar28) {
                uVar28 = 0x13;
              }
            }
            fVar3 = (float)(&lbl_83173910)[uVar28];
          }
          fVar3 = fVar3 * fVar1;
          uVar28 = *(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x15c);
          fVar2 = -fVar3;
          if ((uVar28 & 0x8000) != 0) {
            uVar28 = uVar28 + 1;
          }
          uVar6 = *(undefined4 *)(param_1 + 0x154);
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x150);
          *(uint *)(param_1 + 0x150) = uVar28;
          uVar29 = *(int *)(param_1 + 0x158) + uVar28;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x158);
          *(undefined4 *)(param_1 + 0x158) = uVar6;
          if ((uVar29 & 0x8000) != 0) {
            uVar29 = uVar29 + 1;
          }
          uVar6 = *(undefined4 *)(param_1 + 0x150);
          uVar7 = *(undefined4 *)(param_1 + 0x154);
          *(uint *)(param_1 + 0x150) = uVar29;
          *(undefined4 *)(param_1 + 0x154) = uVar6;
          *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x158);
          lVar23 = 5;
          *(undefined4 *)(param_1 + 0x158) = uVar7;
          iVar26 = lbl_8329EC80;
          pfVar33 = (float *)(lbl_8329EC80 * iVar30 * 4 + param_5);
          do {
            if (*pfVar33 == 0.0) {
              fVar12 = fVar3;
              if ((uVar28 & 1) == 0) {
                fVar12 = fVar2;
              }
              *pfVar33 = fVar12;
            }
            if (pfVar33[1] == 0.0) {
              fVar12 = fVar3;
              if ((uVar29 & 1) == 0) {
                fVar12 = fVar2;
              }
              pfVar33[1] = fVar12;
            }
            if (pfVar33[2] == 0.0) {
              fVar12 = fVar3;
              if ((uVar28 & 2) == 0) {
                fVar12 = fVar2;
              }
              pfVar33[2] = fVar12;
            }
            if (pfVar33[3] == 0.0) {
              fVar12 = fVar3;
              if ((uVar29 & 2) == 0) {
                fVar12 = fVar2;
              }
              pfVar33[3] = fVar12;
            }
            uVar28 = (int)uVar28 >> 2;
            uVar29 = (int)uVar29 >> 2;
            pfVar33 = pfVar33 + 4;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
        }
        if (iVar27 == 7) goto LAB_82bdf76c;
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 < param_2);
    if (bVar15) {
      *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
    }
  }
  return;
}
