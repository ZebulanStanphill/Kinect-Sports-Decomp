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

extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963D50();
extern void fn_82964180();
extern int fn_82964628();
extern int fn_829699A0();
extern int fn_8296ADB0();
extern int fn_8296B540();
extern int fn_8296CF68();
extern int fn_8296D7F0();
extern int fn_82978C60();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_8297B810(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  double dVar29;
  double dVar30;
  uint auStack_c0 [10];
  
  bVar9 = false;
  uVar22 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar13 = 0;
    do {
      piVar7 = (int *)(iVar13 + *(int *)(param_1 + 0x14));
      iVar13 = iVar13 + 4;
      *(uint *)(*piVar7 + 0x30) = uVar22;
      uVar22 = uVar22 + 1;
    } while (uVar22 < *(uint *)(param_1 + 8));
  }
  fn_8296CF68(param_1);
  uVar22 = 0;
  iVar13 = -1;
  iVar14 = -1;
  if (*(int *)(param_1 + 0xc) != 0) {
    dVar29 = 1.0;
    dVar30 = 0.0;
    do {
      puVar2 = *(uint **)(uVar22 * 4 + *(int *)(param_1 + 0x18));
      uVar24 = *puVar2;
      if ((uVar24 & 0xfff00000) != 0) {
        uVar15 = *(uint *)(param_1 + 8);
        if ((uVar24 & 0xfff00000) == 0x11000000) {
          uVar24 = 0;
          if (puVar2[1] != 0) {
            iVar11 = 0;
            do {
              if ((**(uint **)(*(int *)(*(int *)(*(int *)(iVar11 + puVar2[2]) * 4 +
                                                *(int *)(param_1 + 0x14)) + 0x30) * 4 +
                              *(int *)(param_1 + 0x14)) & 4) == 0) break;
              uVar24 = uVar24 + 1;
              iVar11 = iVar11 + 4;
            } while (uVar24 < puVar2[1]);
          }
          if (uVar24 != puVar2[1]) goto LAB_8297c8dc;
LAB_8297c8cc:
          puVar2[3] = 0;
          puVar2[1] = 0;
          *puVar2 = 0;
LAB_8297c8d8:
          bVar9 = true;
        }
        else {
          uVar26 = uVar24 & 0xf0000000;
          if (uVar26 == 0x10000000) {
            uVar24 = 0;
            uVar15 = 0;
            if (puVar2[3] != 0) {
              iVar11 = 0;
              do {
                iVar10 = *(int *)(param_1 + 0x14);
                iVar3 = *(int *)(iVar11 + puVar2[4]);
                if (((*puVar2 & 0xfff00000) == 0x10000000) || ((*puVar2 & 0xfff00000) == 0x10100000)
                   ) {
                  puVar6 = *(uint **)(iVar3 * 4 + iVar10);
                  puVar4 = *(uint **)(*(int *)(*(int *)(*(int *)(iVar11 + puVar2[2]) * 4 + iVar10) +
                                              0x30) * 4 + iVar10);
                  uVar26 = *puVar6;
                  uVar17 = *puVar4 | uVar26;
                  uVar23 = uVar17 & 0xe000000;
                  if ((uVar17 & 0x2000000) == 0) {
                    if ((uVar17 & 0x4000000) == 0) {
                      if ((uVar17 & 0x8000000) != 0) {
                        uVar23 = 0x8000000;
                      }
                    }
                    else {
                      uVar23 = 0x4000000;
                    }
                  }
                  else {
                    uVar23 = 0x2000000;
                  }
                  if (uVar23 != (uVar26 & 0xe000000)) {
                    bVar9 = true;
                    *puVar6 = uVar26 & 0xf1ffffff | uVar23;
                  }
                  if (((uVar23 != (*puVar4 & 0xe000000)) &&
                      ((*(uint *)(*(int *)(puVar4[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 2) != 0)
                      ) && (puVar4[0x17] == 1)) {
                    bVar9 = true;
                    *puVar4 = *puVar4 & 0xf1ffffff | uVar23;
                  }
                }
                iVar10 = fn_82978C60(param_1,puVar2,iVar3);
                if (iVar10 < 0) {
                  return iVar10;
                }
                iVar10 = *(int *)(param_1 + 0x14);
                iVar1 = *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30);
                if (iVar1 == iVar3) {
                  uVar24 = uVar24 + 1;
                }
                else if (*(int *)(*(int *)(iVar1 * 4 + iVar10) + 0x30) == -1) {
                  iVar3 = *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30);
                  *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30) = iVar3;
                }
                uVar15 = uVar15 + 1;
                iVar11 = iVar11 + 4;
              } while (uVar15 < puVar2[3]);
            }
            if (uVar24 == puVar2[3]) goto LAB_8297c8dc;
            uVar15 = 0;
            uVar24 = 0;
            if (puVar2[3] == 0) {
LAB_8297bb9c:
              uVar24 = 0;
            }
            else {
              iVar10 = 0;
              iVar11 = 0;
              do {
                iVar3 = *(int *)(param_1 + 0x14);
                iVar1 = *(int *)(iVar10 + puVar2[4]);
                if (*(int *)(*(int *)(iVar1 * 4 + iVar3) + 0x30) == iVar1) {
                  *(int *)(iVar11 + puVar2[4]) = iVar1;
                  uVar15 = uVar15 + 1;
                  *(undefined4 *)(iVar11 + puVar2[2]) = *(undefined4 *)(iVar10 + puVar2[2]);
                  iVar11 = iVar11 + 4;
                }
                else {
                  iVar1 = *(int *)(iVar1 * 4 + iVar3);
                  iVar3 = *(int *)(*(int *)(iVar1 + 0x30) * 4 + iVar3);
                  if (((*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4)
                       & 2) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar1 + 0x60);
                    *(undefined4 *)(iVar3 + 100) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(iVar10 + puVar2[4]) * 4 + *(int *)(param_1 + 0x14)) +
                          100);
                  }
                }
                uVar24 = uVar24 + 1;
                iVar10 = iVar10 + 4;
              } while (uVar24 < puVar2[3]);
              if (uVar15 == 0) goto LAB_8297bb9c;
              uVar24 = uVar15 & 0xfffff | *puVar2 & 0xfff00000;
            }
            *puVar2 = uVar24;
            puVar2[1] = uVar15;
            puVar2[3] = uVar15;
            goto LAB_8297c8d8;
          }
          if (uVar26 == 0x20000000) {
            uVar24 = 0;
            uVar26 = 0;
            if (puVar2[3] != 0) {
              iVar11 = 0;
              do {
                iVar10 = *(int *)(param_1 + 0x14);
                iVar3 = *(int *)(iVar11 + puVar2[4]);
                if (((*puVar2 & 0xfff00000) == 0x20000000) || ((*puVar2 & 0xfff00000) == 0x20100000)
                   ) {
                  puVar6 = *(uint **)(*(int *)(*(int *)(*(int *)((uVar26 + puVar2[3]) * 4 +
                                                                puVar2[2]) * 4 + iVar10) + 0x30) * 4
                                     + iVar10);
                  puVar4 = *(uint **)(*(int *)(*(int *)(*(int *)(iVar11 + puVar2[2]) * 4 + iVar10) +
                                              0x30) * 4 + iVar10);
                  uVar17 = *puVar4;
                  uVar23 = uVar17 | *puVar6;
                  uVar25 = uVar23 & 0xe000000;
                  if ((uVar23 & 0x8000000) == 0) {
                    if ((uVar23 & 0x4000000) == 0) {
                      if ((uVar23 & 0x2000000) != 0) {
                        uVar25 = 0x2000000;
                      }
                    }
                    else {
                      uVar25 = 0x4000000;
                    }
                  }
                  else {
                    uVar25 = 0x8000000;
                  }
                  uVar25 = **(uint **)(iVar3 * 4 + iVar10) & 0xe000000 | uVar25;
                  if ((uVar25 & 0x2000000) == 0) {
                    if ((uVar25 & 0x4000000) == 0) {
                      if ((uVar25 & 0x8000000) != 0) {
                        uVar25 = 0x8000000;
                      }
                    }
                    else {
                      uVar25 = 0x4000000;
                    }
                  }
                  else {
                    uVar25 = 0x2000000;
                  }
                  if (((uVar25 != (uVar17 & 0xe000000)) &&
                      ((*(uint *)(*(int *)(puVar4[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 2) != 0)
                      ) && (puVar4[0x17] == 1)) {
                    bVar9 = true;
                    *puVar4 = uVar17 & 0xf1ffffff | uVar25;
                  }
                  if (((uVar25 != (*puVar6 & 0xe000000)) &&
                      ((*(uint *)(*(int *)(puVar6[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 2) != 0)
                      ) && (puVar6[0x17] == 1)) {
                    bVar9 = true;
                    *puVar6 = *puVar6 & 0xf1ffffff | uVar25;
                  }
                }
                iVar10 = fn_829699A0(param_1,puVar2,iVar3);
                if (iVar10 < 0) {
                  return iVar10;
                }
                iVar10 = *(int *)(param_1 + 0x14);
                iVar1 = *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30);
                if (iVar1 == iVar3) {
                  uVar24 = uVar24 + 1;
                }
                else if (*(int *)(*(int *)(iVar1 * 4 + iVar10) + 0x30) == -1) {
                  iVar3 = *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30);
                  *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30) = iVar3;
                }
                uVar26 = uVar26 + 1;
                iVar11 = iVar11 + 4;
              } while (uVar26 < puVar2[3]);
            }
            uVar16 = (ulonglong)puVar2[3];
            if (uVar24 != uVar16) {
              uVar26 = *puVar2;
              uVar18 = 0;
              bVar8 = false;
              uVar28 = (ulonglong)uVar26 & 0xfffff;
              if ((uVar26 & 0xfffff) != 0) {
                iVar11 = 0;
                uVar27 = uVar28;
                do {
                  if (*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar11 + puVar2[4]) * 4 +
                                                          *(int *)(param_1 + 0x14)) + 0x30) * 4 +
                                        *(int *)(param_1 + 0x14)) + 0x48) != uVar22) {
                    uVar18 = uVar18 + 1;
                  }
                  iVar11 = iVar11 + 4;
                  uVar27 = uVar27 - 1;
                } while (uVar27 != 0);
                if ((((uVar18 & 0xffffffff) != 0) && ((uVar18 & 0xffffffff) != uVar16)) &&
                   ((ulonglong)uVar24 == (uVar16 - uVar18 & 0xffffffff))) {
                  uVar18 = uVar28 - uVar18;
                  iVar11 = fn_82963998(0x74);
                  if (iVar11 == 0) {
                    pvVar12 = (void *)0x0;
                  }
                  else {
                    pvVar12 = (void *)fn_829632A0();
                  }
                  if (pvVar12 == (void *)0x0) {
                    return -0x7ff8fff2;
                  }
                  fn_82963A30(pvVar12,(uint)uVar18 & 0xfffff | *puVar2 & 0xfff00000,
                              (uint)((uVar18 & 0xffffffff) << 1),(uint)uVar18,0);
                  fn_829632F0((int)pvVar12,(uint)puVar2);
                  iVar11 = 0;
                  iVar10 = 0;
                  lVar20 = (uVar18 & 0x3fffffff) << 2;
                  lVar19 = ((ulonglong)uVar26 & 0xfffff) << 2;
                  do {
                    iVar3 = *(int *)(*(int *)(iVar10 + puVar2[4]) * 4 + *(int *)(param_1 + 0x14));
                    if (*(uint *)(*(int *)(*(int *)(iVar3 + 0x30) * 4 + *(int *)(param_1 + 0x14)) +
                                 0x48) == uVar22) {
                      *(undefined4 *)(iVar11 + *(int *)((int)pvVar12 + 8)) =
                           *(undefined4 *)(iVar10 + puVar2[2]);
                      *(undefined4 *)((int)lVar20 + *(int *)((int)pvVar12 + 8)) =
                           *(undefined4 *)((int)lVar19 + puVar2[2]);
                      lVar20 = lVar20 + 4;
                      *(undefined4 *)(*(int *)((int)pvVar12 + 0x10) + iVar11) =
                           *(undefined4 *)(iVar10 + puVar2[4]);
                      iVar11 = iVar11 + 4;
                    }
                    else {
                      *(undefined4 *)(iVar3 + 0x48) = 0xffffffff;
                    }
                    iVar10 = iVar10 + 4;
                    lVar19 = lVar19 + 4;
                    uVar28 = uVar28 - 1;
                  } while (uVar28 != 0);
                  iVar11 = fn_82963D50(puVar2,pvVar12);
                  fn_82BA02A8();
                  fn_829639F0((uint)pvVar12);
                  if (iVar11 < 0) {
                    return iVar11;
                  }
                  if ((ulonglong)uVar24 == (uVar18 & 0xffffffff)) {
                    bVar8 = true;
                  }
                }
              }
              uVar26 = uVar24;
              if (uVar24 == 0) {
                uVar17 = 1;
                if (1 < puVar2[3]) {
                  iVar10 = 4;
                  iVar11 = *(int *)(param_1 + 0x14);
                  do {
                    uVar26 = puVar2[3];
                    if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)puVar2[4] * 4 + iVar11) + 0x30)
                                          * 4 + iVar11) + 4) !=
                        *(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)puVar2[4] + iVar10) * 4 +
                                                           iVar11) + 0x30) * 4 + iVar11) + 4))
                    break;
                    uVar17 = uVar17 + 1;
                    iVar10 = iVar10 + 4;
                    uVar26 = uVar24;
                  } while (uVar17 < puVar2[3]);
                }
              }
              if (bVar8) goto LAB_8297c8d8;
              if (uVar26 == 0) {
                uVar24 = 0;
                if (puVar2[3] != 0) {
                  iVar11 = 0;
                  do {
                    iVar10 = *(int *)(*(int *)(puVar2[4] + iVar11) * 4 + *(int *)(param_1 + 0x14));
                    iVar3 = *(int *)(*(int *)(iVar10 + 0x30) * 4 + *(int *)(param_1 + 0x14));
                    if (((*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4
                                   ) & 2) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                      *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar10 + 0x60);
                      *(undefined4 *)(iVar3 + 100) =
                           *(undefined4 *)
                            (*(int *)(*(int *)(puVar2[4] + iVar11) * 4 + *(int *)(param_1 + 0x14)) +
                            100);
                    }
                    uVar24 = uVar24 + 1;
                    iVar11 = iVar11 + 4;
                  } while (uVar24 < puVar2[3]);
                }
                goto LAB_8297c8cc;
              }
              uVar24 = 0;
              if (puVar2[3] != 0) {
                iVar11 = 0;
                do {
                  uVar26 = *(uint *)(puVar2[4] + iVar11);
                  puVar6 = *(uint **)(uVar26 * 4 + *(int *)(param_1 + 0x14));
                  if (puVar6[0xc] != uVar26) {
                    uVar17 = *puVar6;
                    uVar23 = **(uint **)(puVar6[0xc] * 4 + *(int *)(param_1 + 0x14));
                    if (uVar17 != (uVar23 & 0xf1ffffff | uVar17)) {
                      *puVar6 = uVar23 & 0xf1ffffff | uVar17;
                      bVar9 = true;
                    }
                    *(uint *)(*(int *)(uVar26 * 4 + *(int *)(param_1 + 0x14)) + 0x30) = uVar26;
                  }
                  uVar24 = uVar24 + 1;
                  iVar11 = iVar11 + 4;
                } while (uVar24 < puVar2[3]);
              }
              if (uVar15 < *(uint *)(param_1 + 8)) {
                iVar11 = uVar15 << 2;
                uVar24 = uVar15;
                do {
                  uVar26 = *(uint *)(*(int *)(param_1 + 0x14) + iVar11);
                  if (uVar26 != 0) {
                    fn_82BA02A8();
                    fn_82964180(uVar26);
                  }
                  uVar24 = uVar24 + 1;
                  iVar11 = iVar11 + 4;
                } while (uVar24 < *(uint *)(param_1 + 8));
              }
LAB_8297c0a0:
              *(uint *)(param_1 + 8) = uVar15;
            }
          }
          else if (uVar26 == 0x30000000) {
            uVar24 = 0;
            uVar16 = 0;
            if (puVar2[3] != 0) {
              iVar11 = 0;
              do {
                uVar26 = puVar2[2];
                iVar10 = *(int *)(param_1 + 0x14);
                iVar3 = *(int *)(puVar2[4] + iVar11);
                uVar21 = *(undefined4 *)(*(int *)(*(int *)(uVar26 + iVar11) * 4 + iVar10) + 0x30);
                if ((*puVar2 & 0xfff00000) == 0x30000000) {
                  puVar6 = *(uint **)(*(int *)(*(int *)(*(int *)((int)((((ulonglong)puVar2[3] &
                                                                        0x7fffffff) * 2 + uVar16 &
                                                                       0xffffffff) << 2) + uVar26) *
                                                        4 + iVar10) + 0x30) * 4 + iVar10);
                  puVar4 = *(uint **)(*(int *)(*(int *)(*(int *)((int)((puVar2[3] + uVar16 &
                                                                       0xffffffff) << 2) + uVar26) *
                                                        4 + iVar10) + 0x30) * 4 + iVar10);
                  uVar26 = *puVar4;
                  uVar17 = uVar26 | *puVar6;
                  uVar23 = uVar17 & 0xe000000;
                  if ((uVar17 & 0x8000000) == 0) {
                    if ((uVar17 & 0x4000000) == 0) {
                      if ((uVar17 & 0x2000000) != 0) {
                        uVar23 = 0x2000000;
                      }
                    }
                    else {
                      uVar23 = 0x4000000;
                    }
                  }
                  else {
                    uVar23 = 0x8000000;
                  }
                  uVar23 = **(uint **)(iVar3 * 4 + iVar10) & 0xe000000 | uVar23;
                  if ((uVar23 & 0x2000000) == 0) {
                    if ((uVar23 & 0x4000000) == 0) {
                      if ((uVar23 & 0x8000000) != 0) {
                        uVar23 = 0x8000000;
                      }
                    }
                    else {
                      uVar23 = 0x4000000;
                    }
                  }
                  else {
                    uVar23 = 0x2000000;
                  }
                  if (((uVar23 != (uVar26 & 0xe000000)) &&
                      ((*(uint *)(*(int *)(puVar4[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 2) != 0)
                      ) && (puVar4[0x17] == 1)) {
                    bVar9 = true;
                    *puVar4 = uVar26 & 0xf1ffffff | uVar23;
                  }
                  if (((uVar23 != (*puVar6 & 0xe000000)) &&
                      ((*(uint *)(*(int *)(puVar6[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 2) != 0)
                      ) && (puVar6[0x17] == 1)) {
                    bVar9 = true;
                    *puVar6 = *puVar6 & 0xf1ffffff | uVar23;
                  }
                }
                iVar10 = fn_8296ADB0(param_1,puVar2,iVar3,uVar21);
                if (iVar10 < 0) {
                  return iVar10;
                }
                iVar10 = *(int *)(param_1 + 0x14);
                iVar1 = *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30);
                if (iVar1 == iVar3) {
                  uVar24 = uVar24 + 1;
                }
                else if (*(int *)(*(int *)(iVar1 * 4 + iVar10) + 0x30) == -1) {
                  iVar3 = *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30);
                  *(int *)(*(int *)(iVar3 * 4 + iVar10) + 0x30) = iVar3;
                }
                uVar16 = uVar16 + 1;
                iVar11 = iVar11 + 4;
              } while ((uVar16 & 0xffffffff) < (ulonglong)puVar2[3]);
            }
            uVar26 = puVar2[3];
            if (uVar24 != uVar26) {
              if (uVar24 != 0) {
LAB_8297c46c:
                uVar24 = 0;
                if (uVar26 != 0) {
                  iVar11 = 0;
                  do {
                    uVar26 = *(uint *)(puVar2[4] + iVar11);
                    puVar6 = *(uint **)(uVar26 * 4 + *(int *)(param_1 + 0x14));
                    if (puVar6[0xc] != uVar26) {
                      uVar17 = *puVar6;
                      uVar23 = **(uint **)(puVar6[0xc] * 4 + *(int *)(param_1 + 0x14));
                      if (uVar17 != (uVar23 & 0xf1ffffff | uVar17)) {
                        *puVar6 = uVar23 & 0xf1ffffff | uVar17;
                        bVar9 = true;
                      }
                      *(uint *)(*(int *)(uVar26 * 4 + *(int *)(param_1 + 0x14)) + 0x30) = uVar26;
                    }
                    uVar24 = uVar24 + 1;
                    iVar11 = iVar11 + 4;
                  } while (uVar24 < puVar2[3]);
                }
                if (uVar15 < *(uint *)(param_1 + 8)) {
                  iVar11 = uVar15 << 2;
                  uVar24 = uVar15;
                  do {
                    uVar26 = *(uint *)(*(int *)(param_1 + 0x14) + iVar11);
                    if (uVar26 != 0) {
                      fn_82BA02A8();
                      fn_82964180(uVar26);
                    }
                    uVar24 = uVar24 + 1;
                    iVar11 = iVar11 + 4;
                  } while (uVar24 < *(uint *)(param_1 + 8));
                }
                goto LAB_8297c0a0;
              }
              uVar24 = 1;
              if (1 < uVar26) {
                iVar10 = 4;
                iVar11 = *(int *)(param_1 + 0x14);
                do {
                  if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)puVar2[4] * 4 + iVar11) + 0x30) *
                                        4 + iVar11) + 4) !=
                      *(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)puVar2[4] + iVar10) * 4 +
                                                         iVar11) + 0x30) * 4 + iVar11) + 4)) {
                    if (uVar26 != 0) goto LAB_8297c46c;
                    break;
                  }
                  uVar24 = uVar24 + 1;
                  iVar10 = iVar10 + 4;
                } while (uVar24 < puVar2[3]);
              }
              uVar24 = 0;
              if (uVar26 != 0) {
                iVar11 = 0;
                do {
                  iVar10 = *(int *)(*(int *)(puVar2[4] + iVar11) * 4 + *(int *)(param_1 + 0x14));
                  iVar3 = *(int *)(*(int *)(iVar10 + 0x30) * 4 + *(int *)(param_1 + 0x14));
                  if (((*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4)
                       & 2) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar10 + 0x60);
                    *(undefined4 *)(iVar3 + 100) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(puVar2[4] + iVar11) * 4 + *(int *)(param_1 + 0x14)) +
                          100);
                  }
                  uVar24 = uVar24 + 1;
                  iVar11 = iVar11 + 4;
                } while (uVar24 < puVar2[3]);
              }
              goto LAB_8297c8cc;
            }
          }
          else if ((uVar24 & 0xfff00000) == 0x50000000) {
            iVar11 = fn_8296B540(param_1,puVar2,1);
            if (iVar11 < 0) {
              return iVar11;
            }
            if (iVar11 != 1) {
              bVar9 = true;
            }
            iVar11 = *(int *)(param_1 + 0x14);
            iVar10 = *(int *)puVar2[4];
            if (*(int *)(*(int *)(iVar10 * 4 + iVar11) + 0x30) != iVar10) {
              iVar10 = *(int *)(iVar10 * 4 + iVar11);
              iVar11 = *(int *)(*(int *)(iVar10 + 0x30) * 4 + iVar11);
              if (((*(uint *)(*(int *)(*(int *)(iVar11 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 2
                   ) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                *(undefined4 *)(iVar11 + 0x60) = *(undefined4 *)(iVar10 + 0x60);
                *(undefined4 *)(iVar11 + 100) =
                     *(undefined4 *)
                      (*(int *)(*(int *)puVar2[4] * 4 + *(int *)(param_1 + 0x14)) + 100);
              }
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[3] = 0;
            }
          }
          else if (uVar24 == 0x50100004) {
            piVar7 = (int *)puVar2[2];
            iVar11 = *(int *)(param_1 + 0x14);
            iVar10 = *(int *)(param_1 + 0x10);
            auStack_c0[3] = 1;
            auStack_c0[0] = 1;
            iVar3 = *(int *)(*piVar7 * 4 + iVar11);
            iVar1 = *(int *)(piVar7[1] * 4 + iVar11);
            iVar5 = *(int *)(piVar7[3] * 4 + iVar11);
            if (((*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + iVar10) + 4) & 0x100) == 0) ||
               (*(int *)(iVar3 + 8) != -1)) {
              auStack_c0[1] =
                   -(uint)(*(int *)(*(int *)(*(int *)(puVar2[4] + 4) * 4 + iVar11) + 0x5c) != 0);
LAB_8297c730:
              auStack_c0[2] =
                   -(uint)(*(int *)(*(int *)(*(int *)(puVar2[4] + 8) * 4 + iVar11) + 0x5c) != 0);
              if ((auStack_c0[1] == -1) || (auStack_c0[2] == -1)) goto LAB_8297c8dc;
            }
            else if (*(double *)(iVar3 + 0x20) <= dVar30) {
              auStack_c0[1] = 0;
LAB_8297c704:
              auStack_c0[2] = 0;
            }
            else {
              auStack_c0[1] = 2;
              if (((*(uint *)(*(int *)(*(int *)(iVar1 + 4) * 4 + iVar10) + 4) & 0x100) == 0) ||
                 (*(int *)(iVar1 + 8) != -1)) goto LAB_8297c730;
              if (*(double *)(iVar1 + 0x20) <= dVar30) goto LAB_8297c704;
              if (((*(uint *)(*(int *)(*(int *)(iVar5 + 4) * 4 + iVar10) + 4) & 0x100) == 0) ||
                 (*(int *)(iVar5 + 8) != -1)) goto LAB_8297c730;
              if (*(double *)(iVar5 + 0x20) == dVar30) {
                auStack_c0[2] = 1;
              }
              else {
                if (*(double *)(iVar5 + 0x20) != dVar29) goto LAB_8297c730;
                auStack_c0[2] = 3;
              }
            }
            uVar24 = 0;
            do {
              uVar15 = *(uint *)((int)auStack_c0 + uVar24);
              if (uVar15 == 0) {
                if (iVar14 == -1) {
                  iVar14 = fn_82964628(param_1,*(int *)(param_1 + 0x78),0,0,dVar30);
                  *(int *)(*(int *)(iVar14 * 4 + *(int *)(param_1 + 0x14)) + 0x30) = iVar14;
                }
                *(int *)(*(int *)(*(int *)(puVar2[4] + uVar24) * 4 + *(int *)(param_1 + 0x14)) +
                        0x30) = iVar14;
              }
              else if (uVar15 == 1) {
                if (iVar13 == -1) {
                  iVar13 = fn_82964628(param_1,*(int *)(param_1 + 0x78),0,0,dVar29);
                  *(int *)(*(int *)(iVar13 * 4 + *(int *)(param_1 + 0x14)) + 0x30) = iVar13;
                }
                *(int *)(*(int *)(*(int *)(puVar2[4] + uVar24) * 4 + *(int *)(param_1 + 0x14)) +
                        0x30) = iVar13;
              }
              else {
                if (uVar15 < 3) {
                  uVar21 = *(undefined4 *)puVar2[2];
                }
                else {
                  if (uVar15 != 3) goto LAB_8297c854;
                  uVar21 = *(undefined4 *)(puVar2[2] + 4);
                }
                *(undefined4 *)
                 (*(int *)(*(int *)(puVar2[4] + uVar24) * 4 + *(int *)(param_1 + 0x14)) + 0x30) =
                     uVar21;
              }
LAB_8297c854:
              iVar11 = *(int *)(*(int *)(puVar2[4] + uVar24) * 4 + *(int *)(param_1 + 0x14));
              iVar10 = *(int *)(*(int *)(iVar11 + 0x30) * 4 + *(int *)(param_1 + 0x14));
              if (((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 2
                   ) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar11 + 0x60);
                *(undefined4 *)(iVar10 + 100) =
                     *(undefined4 *)
                      (*(int *)(*(int *)(puVar2[4] + uVar24) * 4 + *(int *)(param_1 + 0x14)) + 100);
              }
              uVar24 = uVar24 + 4;
            } while (uVar24 < 0x10);
            goto LAB_8297c8cc;
          }
        }
LAB_8297c8dc:
        if (puVar2[3] != 0) {
          uVar24 = 0;
          iVar11 = 0;
          do {
            puVar6 = *(uint **)(*(int *)(puVar2[4] + iVar11) * 4 + *(int *)(param_1 + 0x14));
            uVar15 = *puVar6;
            if (((((uVar15 & 0x40) != 0) ||
                 ((*(uint *)(*(int *)(puVar6[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x11028) != 0
                 )) || ((uVar15 & 4) == 0)) || ((uVar15 & 8) == 0)) break;
            uVar24 = uVar24 + 1;
            iVar11 = iVar11 + 4;
          } while (uVar24 < puVar2[3]);
          if (uVar24 == puVar2[3]) {
            if (iVar14 == -1) {
              iVar14 = fn_82964628(param_1,*(int *)(param_1 + 0x78),0,0,dVar30);
              *(int *)(*(int *)(iVar14 * 4 + *(int *)(param_1 + 0x14)) + 0x30) = iVar14;
            }
            uVar24 = 0;
            if (puVar2[3] != 0) {
              iVar11 = 0;
              do {
                uVar24 = uVar24 + 1;
                piVar7 = (int *)(puVar2[4] + iVar11);
                iVar11 = iVar11 + 4;
                *(int *)(*(int *)(*piVar7 * 4 + *(int *)(param_1 + 0x14)) + 0x30) = iVar14;
              } while (uVar24 < puVar2[3]);
            }
            *puVar2 = 0;
            bVar9 = true;
            puVar2[1] = 0;
            puVar2[3] = 0;
          }
        }
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 < *(uint *)(param_1 + 0xc));
    if (bVar9) {
      fn_8296D7F0(param_1);
      return 0;
    }
  }
  return 1;
}
