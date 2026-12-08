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

extern unsigned int DAT_10000002;
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82975B00();
extern void fn_82BA02A8();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_829A8088(int param_1)

{
  unsigned int stack0xffffff48 = 0;

  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  ulonglong uVar8;
  int iVar10;
  void *pvVar11;
  ulonglong uVar9;
  longlong lVar12;
  uint uVar14;
  undefined8 uVar13;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  uint *puVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  int *piVar28;
  int iVar29;
  uint uVar30;
  int *piVar31;
  uint *puVar32;
  ulonglong uVar33;
  int iStack_d0;
  uint *puStack_cc;
  uint *puStack_c8;
  int iStack_c4;
  uint auStack_c0 [3];
  undefined1 auStack_b4 [4];
  int aiStack_b0 [6];
  
  puVar21 = *(uint **)(param_1 + 0x104);
  uVar20 = *puVar21;
  uVar9 = (ulonglong)uVar20 & 0xfffff;
  if ((uVar20 & 0xfffff) != 0) {
    uVar14 = puVar21[1];
    uVar24 = 0;
    trapWord(6,uVar9,0);
    if ((int)(uVar14 / uVar9) != 0) {
      lVar26 = 0;
      lVar27 = 0;
      do {
        iStack_d0 = -1;
        puVar23 = (uint *)0x0;
        iStack_c4 = -1;
        iVar10 = -1;
        uVar25 = 0;
        puStack_c8 = (uint *)0x0;
        piVar31 = (int *)0x0;
        puStack_cc = (uint *)0x0;
        piVar28 = (int *)0x0;
        stack0xffffff48 = 0xffffffffffffffff;
        iVar29 = -1;
        if ((uVar20 & 0xfffff) != 0) {
          iVar1 = *(int *)(param_1 + 0x14);
          puVar18 = auStack_b4;
          piVar16 = &iStack_c4;
          lVar12 = (ulonglong)puVar21[2] + lVar27;
          uVar8 = uVar9;
          do {
            iVar2 = *(int *)lVar12;
            iVar22 = *(int *)(iVar2 * 4 + iVar1);
            uVar30 = *(uint *)(iVar22 + 0x10);
            if (uVar30 == 0) {
              iVar22 = *(int *)(iVar22 + 0x48);
              if ((iVar22 != -1) && (piVar31 == (int *)0x0)) {
                iVar3 = *(int *)(param_1 + 0x18);
                *(int *)(puVar18 + 4) = iVar2;
                piVar16[1] = iVar22;
                piVar31 = *(int **)(iVar22 * 4 + iVar3);
                goto LAB_829a82f4;
              }
            }
            else if (uVar30 == 1) {
              iVar22 = *(int *)(iVar22 + 0x48);
              if ((iVar22 != -1) && (piVar28 == (int *)0x0)) {
                iVar3 = *(int *)(param_1 + 0x18);
                *(int *)(puVar18 + 4) = iVar2;
                piVar16[1] = iVar22;
                piVar28 = *(int **)(iVar3 + iVar22 * 4);
                goto LAB_829a82f4;
              }
            }
            else if (uVar30 < 3) {
              if (iVar10 == -1) {
                iVar22 = *(int *)(iVar22 + 0x48);
                *(int *)(puVar18 + 4) = iVar2;
                piVar16[1] = -1;
                iVar10 = iVar2;
                iStack_d0 = iVar2;
                if (iVar22 != -1) {
                  puVar23 = *(uint **)(iVar22 * 4 + *(int *)(param_1 + 0x18));
                  uVar30 = *puVar23;
                  if ((uVar30 & 0xfff00000) == 0x10000000) {
                    uVar19 = 0;
                    if ((uVar30 & 0xfffff) != 0) {
                      iVar22 = 0;
                      do {
                        if (*(int *)(puVar23[4] + iVar22) == iVar2) {
                          iVar10 = *(int *)(uVar19 * 4 + puVar23[2]);
                          iStack_d0 = iVar10;
                          break;
                        }
                        uVar19 = uVar19 + 1;
                        iVar22 = iVar22 + 4;
                      } while (uVar19 < (uVar30 & 0xfffff));
                    }
                  }
                  else {
                    puVar23 = (uint *)0x0;
                  }
                }
                goto LAB_829a82f4;
              }
            }
            else if ((uVar30 == 3) && (iVar29 == -1)) {
              iVar22 = *(int *)(iVar22 + 0x48);
              *(int *)(puVar18 + 4) = iVar2;
              piVar16[1] = -1;
              iVar29 = iVar2;
              if (iVar22 != -1) {
                puStack_cc = *(uint **)(iVar22 * 4 + *(int *)(param_1 + 0x18));
                uVar30 = *puStack_cc;
                if ((uVar30 & 0xfff00000) == 0x10000000) {
                  uVar19 = 0;
                  if ((uVar30 & 0xfffff) != 0) {
                    iVar22 = 0;
                    do {
                      iVar10 = iStack_d0;
                      if (*(int *)(puStack_cc[4] + iVar22) == iVar2) {
                        iVar29 = *(int *)(uVar19 * 4 + puStack_cc[2]);
                        break;
                      }
                      uVar19 = uVar19 + 1;
                      iVar22 = iVar22 + 4;
                    } while (uVar19 < (uVar30 & 0xfffff));
                  }
                }
                else {
                  puStack_cc = (uint *)0x0;
                }
              }
LAB_829a82f4:
              puVar18 = puVar18 + 4;
              piVar16 = piVar16 + 1;
              uVar25 = uVar25 + 1;
            }
            uVar8 = uVar8 - 1;
            lVar12 = lVar12 + 4;
            puStack_c8 = puVar23;
            iStack_c4 = iVar29;
          } while (uVar8 != 0);
        }
        if (((uVar25 & 0xffffffff) == uVar9) && (1 < (uVar25 & 0xffffffff))) {
          bVar7 = false;
          bVar6 = false;
          if (piVar28 != (int *)0x0) {
            if (*piVar28 != 0x20500001) goto LAB_829a83bc;
            bVar6 = bVar7;
            if (((iVar10 != -1) && (iVar10 != *(int *)piVar28[2])) &&
               (iVar10 != ((int *)piVar28[2])[1])) {
              bVar6 = true;
            }
            if (iStack_c4 != -1) {
              if ((iStack_c4 != *(int *)piVar28[2]) && (iStack_c4 != ((int *)piVar28[2])[1])) {
                bVar6 = true;
              }
              if (iVar10 != -1) {
                iVar29 = *(int *)piVar28[2];
                iVar1 = ((int *)piVar28[2])[1];
                if (iStack_c4 == iVar10) {
                  if (iVar29 != iVar1) goto LAB_829a83bc;
                }
                else if (iVar29 == iVar1) {
LAB_829a83bc:
                  bVar6 = true;
                }
              }
            }
          }
          if (piVar31 != (int *)0x0) {
            if (*piVar31 != 0x10000001) goto LAB_829a85b0;
            iVar10 = *(int *)(*(int *)piVar31[2] * 4 + *(int *)(param_1 + 0x14));
            if (((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                 0x100) == 0) || (*(double *)(iVar10 + 0x20) != 1.0)) {
              bVar6 = true;
            }
          }
          if ((!bVar6) && (uVar30 = 0, (uVar25 & 0xffffffff) != 0)) {
            puVar23 = auStack_c0;
            do {
              uVar19 = *puVar23;
              if (uVar19 != 0xffffffff) {
                bVar6 = true;
                lVar12 = 0;
                uVar8 = uVar9;
                if ((uVar20 & 0xfffff) != 0) {
                  uVar33 = uVar9;
                  do {
                    iVar10 = *(int *)(*(int *)((int)((lVar26 + lVar12 & 0xffffffffU) << 2) +
                                              puVar21[2]) * 4 + *(int *)(param_1 + 0x14));
                    bVar6 = (bool)(*(uint *)(iVar10 + 0x4c) <= uVar19 &
                                  *(uint *)(param_1 + 0x100) <= *(uint *)(iVar10 + 0x50) & bVar6);
                    if (((puStack_c8 == (uint *)0x0) && (*(int *)(iVar10 + 0x10) == 2)) ||
                       ((puStack_cc == (uint *)0x0 && (*(int *)(iVar10 + 0x10) == 3)))) {
                      uVar8 = uVar8 - 1;
                    }
                    else {
                      bVar6 = (bool)(uVar19 <= *(uint *)(iVar10 + 0x54) & bVar6);
                    }
                    lVar12 = lVar12 + 1;
                    uVar33 = uVar33 - 1;
                  } while (uVar33 != 0);
                }
                puVar32 = auStack_c0;
                uVar33 = uVar25;
                do {
                  if (*puVar32 != 0xffffffff) {
                    uVar15 = 0;
                    iVar10 = *(int *)(*puVar32 * 4 + *(int *)(param_1 + 0x18));
                    uVar17 = *(uint *)(iVar10 + 4);
                    if (uVar17 != 0) {
                      iVar29 = 0;
                      do {
                        iVar1 = *(int *)(*(int *)(iVar29 + *(int *)(iVar10 + 8)) * 4 +
                                        *(int *)(param_1 + 0x14));
                        uVar4 = *(uint *)(iVar1 + 0x48);
                        if (((uVar19 < uVar4) && (uVar4 != 0xffffffff)) ||
                           (*(uint *)(iVar1 + 0x50) < uVar19)) {
                          bVar6 = false;
                        }
                        uVar15 = uVar15 + 1;
                        iVar29 = iVar29 + 4;
                      } while (uVar15 < uVar17);
                    }
                  }
                  puVar32 = puVar32 + 1;
                  uVar33 = uVar33 - 1;
                } while (uVar33 != 0);
                if (bVar6) {
                  uVar30 = auStack_c0[uVar30];
                  if ((uVar30 != 0xffffffff) && (1 < (uVar8 & 0xffffffff))) {
                    iVar10 = fn_82963998(0x74);
                    if (iVar10 == 0) {
                      pvVar11 = (void *)0x0;
                    }
                    else {
                      pvVar11 = (void *)fn_829632A0();
                    }
                    if (pvVar11 == (void *)0x0) {
                      return 0xffffffff8007000e;
                    }
                    iVar10 = fn_82963A30(pvVar11,(uint)uVar8 & 0xfffff | 0x70900000,
                                         (uint)((uVar8 & 0xffffffff) << 1),(uint)uVar8,0);
                    uVar9 = (ulonglong)iVar10;
                    if (((longlong)uVar9 < 0) ||
                       (uVar9 = fn_829632F0((int)pvVar11,*(uint *)(param_1 + 0x104)), (int)uVar9 < 0
                       )) goto LAB_829a8638;
                    uVar9 = 0;
                    if ((uVar8 & 0xffffffff) == 0) goto LAB_829a8700;
                    iVar10 = 0;
                    lVar26 = (uVar8 & 0x3fffffff) << 2;
                    goto LAB_829a8684;
                  }
                  break;
                }
              }
              uVar30 = uVar30 + 1;
              puVar23 = puVar23 + 1;
            } while ((ulonglong)uVar30 < (uVar25 & 0xffffffff));
          }
        }
LAB_829a85b0:
        uVar24 = uVar24 + 1;
        lVar26 = lVar26 + uVar9;
        lVar27 = ((ulonglong)uVar20 & 0xfffff) * 4 + lVar27;
      } while ((uVar24 & 0xffffffff) < uVar14 / uVar9);
    }
  }
  return 1;
LAB_829a8684:
  do {
    iVar29 = (int)lVar26;
    if (piVar28 == (int *)0x0) {
      if (iStack_c4 == -1) {
        if (iStack_d0 == -1) {
LAB_829a8944:
          uVar13 = 0x12d9;
          goto LAB_829a8948;
        }
        *(int *)(iVar10 + *(int *)((int)pvVar11 + 8)) = iStack_d0;
        *(int *)(iVar29 + *(int *)((int)pvVar11 + 8)) = iStack_d0;
      }
      else {
        if (iStack_d0 != -1) goto LAB_829a8944;
        *(int *)(iVar10 + *(int *)((int)pvVar11 + 8)) = iStack_c4;
        *(int *)(iVar29 + *(int *)((int)pvVar11 + 8)) = iStack_c4;
      }
    }
    else {
      *(undefined4 *)(iVar10 + *(int *)((int)pvVar11 + 8)) = *(undefined4 *)piVar28[2];
      *(undefined4 *)(iVar29 + *(int *)((int)pvVar11 + 8)) = *(undefined4 *)(piVar28[2] + 4);
    }
    uVar9 = uVar9 + 1;
    iVar10 = iVar10 + 4;
    lVar26 = lVar26 + 4;
  } while ((uVar9 & 0xffffffff) < (uVar8 & 0xffffffff));
LAB_829a8700:
  uVar24 = 0;
  uVar9 = 0;
  iVar10 = 0;
  piVar28 = aiStack_b0;
  do {
    iVar29 = *(int *)(*piVar28 * 4 + *(int *)(param_1 + 0x14));
    if (((puStack_c8 != (uint *)0x0) || (*(int *)(iVar29 + 0x10) != 2)) &&
       ((puStack_cc != (uint *)0x0 || (*(int *)(iVar29 + 0x10) != 3)))) {
      uVar24 = uVar24 + 1;
      *(int *)(*(int *)((int)pvVar11 + 0x10) + iVar10) = *piVar28;
      iVar10 = iVar10 + 4;
    }
    if ((uVar8 & 0xffffffff) < (uVar24 & 0xffffffff)) {
      uVar13 = 0x12da;
LAB_829a8948:
      fn_82975B00(param_1,*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x3c),uVar13,
                  0xffffffff82051e7c);
      uVar9 = 1;
LAB_829a8638:
      fn_82BA02A8();
      fn_829639F0((uint)pvVar11);
      return uVar9;
    }
    uVar9 = uVar9 + 1;
    piVar28 = piVar28 + 1;
  } while ((uVar9 & 0xffffffff) < (uVar25 & 0xffffffff));
  uVar20 = *(uint *)((int)pvVar11 + 0xc);
  uVar14 = 0;
  if (uVar20 != 0) {
    iVar10 = 0;
    uVar19 = 1;
    do {
      uVar17 = uVar19;
      iVar29 = iVar10;
      if (uVar19 < uVar20) {
        do {
          iVar29 = iVar29 + 4;
          iVar1 = *(int *)(*(int *)(iVar10 + *(int *)((int)pvVar11 + 0x10)) * 4 +
                          *(int *)(param_1 + 0x14));
          iVar2 = *(int *)(*(int *)(iVar29 + *(int *)((int)pvVar11 + 0x10)) * 4 +
                          *(int *)(param_1 + 0x14));
          if (*(uint *)(iVar2 + 0x10) < *(uint *)(iVar1 + 0x10)) {
            iVar22 = *(int *)((int)pvVar11 + 0x10);
            uVar5 = *(undefined4 *)(iVar29 + iVar22);
            *(undefined4 *)(iVar29 + iVar22) = *(undefined4 *)(iVar10 + iVar22);
            *(undefined4 *)(iVar10 + *(int *)((int)pvVar11 + 0x10)) = uVar5;
          }
          if (*(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10)) {
            fn_82975B00(param_1,*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x3c),0x12db,
                        0xffffffff82037830);
            uVar9 = 0xffffffff80004005;
            goto LAB_829a8638;
          }
          uVar20 = *(uint *)((int)pvVar11 + 0xc);
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar20);
      }
      uVar14 = uVar14 + 1;
      uVar19 = uVar19 + 1;
      iVar10 = iVar10 + 4;
    } while (uVar14 < uVar20);
  }
  puVar21 = auStack_c0;
  do {
    if (*puVar21 != 0xffffffff) {
      **(undefined4 **)(*puVar21 * 4 + *(int *)(param_1 + 0x18)) = 0;
    }
    puVar21 = puVar21 + 1;
    uVar25 = uVar25 - 1;
  } while (uVar25 != 0);
  if (puStack_c8 != (uint *)0x0) {
    if ((undefined1 *)*puStack_c8 == (undefined1 *)0x10000001) {
LAB_829a88ac:
      *puStack_c8 = 0;
    }
    else if ((undefined1 *)*puStack_c8 == &DAT_10000002) {
      piVar28 = (int *)puStack_c8[2];
      if ((*piVar28 == iStack_d0) && (piVar28[1] == iStack_c4)) {
        *puStack_c8 = 0;
      }
      if ((piVar28[1] == iStack_d0) && (*piVar28 == iStack_c4)) goto LAB_829a88ac;
    }
  }
  if (puStack_cc == (uint *)0x0) goto LAB_829a8910;
  if ((undefined1 *)*puStack_cc != (undefined1 *)0x10000001) {
    if ((undefined1 *)*puStack_cc != &DAT_10000002) goto LAB_829a8910;
    piVar28 = (int *)puStack_cc[2];
    if ((*piVar28 == iStack_d0) && (piVar28[1] == iStack_c4)) {
      *puStack_cc = 0;
    }
    if ((piVar28[1] != iStack_d0) || (*piVar28 != iStack_c4)) goto LAB_829a8910;
  }
  *puStack_cc = 0;
LAB_829a8910:
  iVar10 = uVar30 * 4;
  uVar20 = *(uint *)(*(int *)(param_1 + 0x18) + iVar10);
  if (uVar20 != 0) {
    fn_82BA02A8();
    fn_829639F0(uVar20);
  }
  *(void **)(*(int *)(param_1 + 0x18) + iVar10) = pvVar11;
  return 0;
}
