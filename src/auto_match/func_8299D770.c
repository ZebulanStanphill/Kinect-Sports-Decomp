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

extern int fn_82964588();
extern int fn_82964628();
extern int fn_82975B00();
extern int fn_82975BB8();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_8299D770(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar13;
  undefined8 uVar12;
  ulonglong uVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int iVar21;
  ulonglong uVar22;
  int iVar23;
  longlong lVar24;
  int iVar25;
  int iVar26;
  ulonglong uVar27;
  longlong lVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  int aiStack_1f0 [4];
  float afStack_1e0 [4];
  int aiStack_1d0 [40];
  float afStack_130 [38];
  
  uVar2 = *(uint *)(param_1 + 8);
  memset(afStack_130,0,0x80);
  memset(aiStack_1d0 + 8,0,0x80);
  aiStack_1d0[2] = 0;
  aiStack_1d0[3] = 0;
  aiStack_1d0[4] = 0;
  aiStack_1d0[5] = 0;
  aiStack_1d0[6] = 0;
  aiStack_1d0[7] = 0;
  iVar8 = fn_82964588(param_1,-0x7dfed9e4,0x311,8,4);
  uVar15 = 0;
  if (uVar2 != 0) {
    iVar21 = *(int *)(param_1 + 0x14);
    iVar23 = 0;
    do {
      puVar4 = *(uint **)(iVar21 + iVar23);
      if ((((*puVar4 & 0x10000000) == 0) &&
          (uVar3 = *(uint *)(*(int *)(puVar4[1] * 4 + *(int *)(param_1 + 0x10)) + 4),
          (uVar3 & 0x200) != 0)) && ((uVar3 & 0x180) == 0)) {
        uVar3 = puVar4[3];
        if (*(uint *)(param_1 + 0x38) < uVar3) {
          uVar12 = 0xffffffff820513e4;
LAB_8299d8dc:
          fn_82975B00(param_1,0,0x119b,uVar12);
          return 0xffffffff80004005;
        }
        aiStack_1d0[uVar3 * 4 + 8] = 1;
        aiStack_1d0[uVar3 * 4 + 9] = 1;
        aiStack_1d0[uVar3 * 4 + 10] = 1;
        aiStack_1d0[uVar3 * 4 + 0xb] = 1;
        aiStack_1d0[uVar3] = 1;
      }
      uVar15 = uVar15 + 1;
      iVar23 = iVar23 + 4;
    } while (uVar15 < uVar2);
  }
  uVar14 = (ulonglong)*(uint *)(param_1 + 0x228);
  uVar22 = 0;
  uVar20 = (ulonglong)*(uint *)(param_1 + 0x224);
  if (uVar20 + uVar14 != 0) {
    iVar21 = 0;
    dVar30 = -1.0;
    dVar31 = 1.0;
    do {
      if ((uVar22 & 0xffffffff) < uVar20) {
        puVar4 = *(uint **)(*(int *)(param_1 + 0x230) + iVar21);
      }
      else {
        puVar4 = *(uint **)((int)((uVar22 - uVar20 & 0xffffffff) << 2) + *(int *)(param_1 + 0x234));
      }
      iVar23 = 0;
      if (((puVar4 != (uint *)0x0) && (puVar4[3] != 0)) &&
         ((*(int *)puVar4[4] != -1 && (uVar15 = *puVar4, (uVar15 & 0xfff00000) != 0)))) {
        if (((*(int *)(*(int *)(*(int *)puVar4[4] * 4 + *(int *)(param_1 + 0x14)) + 0x10) != 3) &&
            (puVar4[3] != 4)) && (uVar20 <= (uVar22 & 0xffffffff))) {
          lVar17 = 1;
          if (((uVar22 - uVar20) + 1 & 0xffffffff) < uVar14) {
            uVar19 = (uVar22 - uVar20) + 1;
            do {
              puVar5 = *(uint **)((int)((uVar19 & 0xffffffff) << 2) + *(int *)(param_1 + 0x234));
              if ((puVar5 != (uint *)0x0) && ((*puVar5 & 0xfff00000) != 0)) break;
              lVar17 = lVar17 + 1;
              uVar19 = (lVar17 - uVar20) + uVar22;
            } while ((uVar19 & 0xffffffff) < uVar14);
          }
          uVar20 = (lVar17 - uVar20) + uVar22;
          if (((uVar20 & 0xffffffff) < uVar14) &&
             ((iVar23 = *(int *)((int)((uVar20 & 0xffffffff) << 2) + *(int *)(param_1 + 0x234)),
              *(int *)(iVar23 + 0xc) != 1 ||
              (*(int *)(*(int *)(**(int **)(iVar23 + 0x10) * 4 + *(int *)(param_1 + 0x14)) + 0x10)
               != 3)))) {
            iVar23 = 0;
          }
        }
        uVar3 = puVar4[1];
        uVar14 = (ulonglong)uVar15 & 0xfffff;
        uVar20 = 0;
        trapWord(6,uVar14,0);
        if ((int)(uVar3 / uVar14) != 0) {
          lVar24 = 0;
          lVar17 = 0;
          do {
            uVar13 = puVar4[2];
            iVar25 = *(int *)(param_1 + 0x14);
            iVar26 = *(int *)(param_1 + 0x10);
            uVar6 = *(uint *)((int)lVar17 + uVar13);
            aiStack_1f0[2] = 0;
            aiStack_1f0[3] = 0;
            if (((*(uint *)(*(int *)(*(int *)(*(int *)(uVar6 * 4 + iVar25) + 4) * 4 + iVar26) + 4) &
                 0x100) != 0) && (uVar6 < uVar2)) {
              uVar19 = 0;
              if ((uVar15 & 0xfffff) != 0) {
                uVar6 = *puVar4;
                iVar10 = 0;
                uVar27 = uVar14;
                do {
                  uVar18 = uVar19;
                  if ((uVar6 & 0xfff00000) != 0x50000000) {
                    uVar18 = (ulonglong)
                             *(uint *)(*(int *)(*(int *)(iVar10 + puVar4[4]) * 4 + iVar25) + 0x10);
                  }
                  uVar11 = lVar24 + uVar19;
                  iVar7 = (int)((uVar18 & 0xffffffff) << 2);
                  uVar19 = uVar19 + 1;
                  iVar10 = iVar10 + 4;
                  iVar9 = *(int *)((int)((uVar11 & 0xffffffff) << 2) + uVar13);
                  *(undefined4 *)((int)aiStack_1f0 + iVar7) = 1;
                  *(float *)((int)afStack_1e0 + iVar7) =
                       (float)*(double *)(*(int *)(iVar9 * 4 + iVar25) + 0x20);
                  uVar27 = uVar27 - 1;
                } while (uVar27 != 0);
              }
              if (iVar23 != 0) {
                uVar13 = 0;
                if (*(uint *)(iVar23 + 4) != 0) {
                  iVar10 = 0;
                  do {
                    uVar6 = *(uint *)(iVar10 + *(int *)(iVar23 + 8));
                    iVar9 = *(int *)(uVar6 * 4 + iVar25);
                    if (((*(uint *)(*(int *)(*(int *)(iVar9 + 4) * 4 + iVar26) + 4) & 0x100) != 0)
                       && (uVar6 < uVar2)) {
                      aiStack_1f0[2] = 0;
                      aiStack_1f0[3] = 1;
                      afStack_1e0[3] = (float)*(double *)(iVar9 + 0x20);
                    }
                    uVar13 = uVar13 + 1;
                    iVar10 = iVar10 + 4;
                  } while (uVar13 < *(uint *)(iVar23 + 4));
                }
              }
              iVar25 = 0;
              uVar13 = 0;
              do {
                if (*(int *)((int)aiStack_1d0 + uVar13) == 0) {
                  bVar16 = true;
                  iVar26 = 0;
                  iVar10 = 0;
                  lVar28 = 4;
                  do {
                    if ((*(int *)((int)aiStack_1f0 + iVar10) != 0) &&
                       (*(float *)((int)afStack_1e0 + iVar10) != afStack_130[uVar13 + iVar26])) {
                      bVar16 = (bool)(aiStack_1d0[uVar13 + iVar26 + 8] == 0 & bVar16);
                    }
                    iVar26 = iVar26 + 1;
                    iVar10 = iVar10 + 4;
                    lVar28 = lVar28 + -1;
                  } while (lVar28 != 0);
                  if (bVar16) break;
                }
                uVar13 = uVar13 + 4;
                iVar25 = iVar25 + 1;
              } while (uVar13 < 0x20);
              if (iVar25 == 8) {
                uVar12 = 0xffffffff820513a8;
                goto LAB_8299d8dc;
              }
              bVar16 = false;
              iVar26 = 0;
              iVar10 = 0;
              lVar28 = 4;
              do {
                if (*(int *)((int)aiStack_1f0 + iVar10) != 0) {
                  iVar9 = iVar25 * 4 + iVar26;
                  fVar1 = *(float *)((int)afStack_1e0 + iVar10);
                  dVar29 = (double)fVar1;
                  aiStack_1d0[iVar9 + 8] = 1;
                  afStack_130[iVar9] = fVar1;
                  if ((dVar31 < dVar29) || (dVar29 < dVar30)) {
                    bVar16 = true;
                  }
                }
                iVar26 = iVar26 + 1;
                iVar10 = iVar10 + 4;
                lVar28 = lVar28 + -1;
              } while (lVar28 != 0);
              if (bVar16) {
                fn_82975BB8(param_1,puVar4[0xf],0x1260,
                            "literal values outside range -1 to 1 are clamped on all ps_1_x shading models"
                           );
              }
              uVar19 = 0;
              if ((uVar15 & 0xfffff) != 0) {
                iVar26 = 0;
                do {
                  iVar10 = (int)((lVar24 + uVar19 & 0xffffffff) << 2);
                  if ((*puVar4 & 0xfff00000) == 0x50000000) {
                    iVar9 = (int)uVar19;
                  }
                  else {
                    iVar9 = *(int *)(*(int *)(*(int *)(iVar26 + puVar4[4]) * 4 +
                                             *(int *)(param_1 + 0x14)) + 0x10);
                  }
                  iVar9 = fn_82964628(param_1,iVar8,iVar25,iVar9,
                                      *(double *)
                                       (*(int *)(*(int *)(iVar10 + puVar4[2]) * 4 +
                                                *(int *)(param_1 + 0x14)) + 0x20));
                  uVar19 = uVar19 + 1;
                  iVar26 = iVar26 + 4;
                  *(undefined4 *)(*(int *)(iVar9 * 4 + *(int *)(param_1 + 0x14)) + 0x3c) = 0;
                  *(int *)(iVar10 + puVar4[2]) = iVar9;
                } while ((uVar19 & 0xffffffff) < uVar14);
              }
              if ((iVar23 != 0) && (uVar13 = 0, *(int *)(iVar23 + 4) != 0)) {
                iVar26 = 0;
                do {
                  uVar6 = *(uint *)(iVar26 + *(int *)(iVar23 + 8));
                  iVar10 = *(int *)(uVar6 * 4 + *(int *)(param_1 + 0x14));
                  if (((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4)
                       & 0x100) != 0) && (uVar6 < uVar2)) {
                    iVar10 = fn_82964628(param_1,iVar8,iVar25,3,*(double *)(iVar10 + 0x20));
                    *(int *)(iVar26 + *(int *)(iVar23 + 8)) = iVar10;
                  }
                  uVar13 = uVar13 + 1;
                  iVar26 = iVar26 + 4;
                } while (uVar13 < *(uint *)(iVar23 + 4));
              }
            }
            uVar20 = uVar20 + 1;
            lVar24 = lVar24 + uVar14;
            lVar17 = ((ulonglong)uVar15 & 0xfffff) * 4 + lVar17;
          } while ((uVar20 & 0xffffffff) < uVar3 / uVar14);
        }
      }
      uVar14 = (ulonglong)*(uint *)(param_1 + 0x228);
      uVar22 = uVar22 + 1;
      uVar20 = (ulonglong)*(uint *)(param_1 + 0x224);
      iVar21 = iVar21 + 4;
    } while ((uVar22 & 0xffffffff) < (uVar20 + uVar14 & 0xffffffff));
  }
  uVar14 = (ulonglong)uVar2;
  if (uVar14 != 0) {
    iVar8 = 0;
    do {
      iVar21 = *(int *)(iVar8 + *(int *)(param_1 + 0x14));
      if ((*(uint *)(*(int *)(*(int *)(iVar21 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) !=
          0) {
        *(undefined4 *)(iVar21 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      iVar8 = iVar8 + 4;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  return 0;
}
