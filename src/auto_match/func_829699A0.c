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

extern int LZCOUNT();
extern int fn_82964628();
extern int fn_82965778();
extern double fn_82F65018();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_829699A0(int param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar19;
  uint uVar20;
  ulonglong uVar18;
  int iVar21;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  bool bVar30;
  double dVar31;
  double dVar32;
  uint *puStack0000001c;
  int iStack00000024;
  uint uStack0000002c;
  uint uStack00000034;
  uint auStack_b8 [8];
  
  iVar12 = *(int *)(param_1 + 0x14);
  uVar11 = *param_2;
  puVar3 = *(uint **)(param_3 * 4 + iVar12);
  uVar26 = *(uint *)(*(int *)(param_5 * 4 + iVar12) + 0x30);
  uVar24 = *(uint *)(*(int *)(param_4 * 4 + iVar12) + 0x30);
  iVar25 = uVar24 * 4;
  iVar15 = uVar26 * 4;
  puVar4 = *(uint **)(iVar12 + iVar25);
  puVar5 = *(uint **)(iVar15 + iVar12);
  uVar16 = *(uint *)(*(int *)(puVar3[1] * 4 + *(int *)(param_1 + 0x10)) + 4);
  if ((uVar16 & 1) == 0) {
    return 0;
  }
  if ((uVar16 & 0x1000) != 0) {
    return 0;
  }
  uVar16 = *puVar3;
  uVar28 = *puVar4;
  uVar1 = *puVar5;
  uVar13 = uVar28 & 0x1f;
  uVar27 = uVar1 & 0x1f;
  if (((uVar16 & 0xe000000) == 0) &&
     (((((uVar20 = uVar11 & 0xfff00000, uVar20 == 0x20000000 || (uVar20 == 0x20100000)) ||
        (uVar20 == 0x20400000)) || ((uVar20 == 0x20700000 || (uVar20 == 0x20800000)))) ||
      (uVar20 == 0x20900000)))) {
    uVar20 = uVar1 | uVar28;
    if ((uVar20 & 0x8000000) == 0) {
      if ((uVar20 & 0x4000000) == 0) {
        if ((uVar20 & 0x2000000) == 0) goto LAB_82969ac4;
        uVar20 = uVar16 | 0x2000000;
      }
      else {
        uVar20 = uVar16 | 0x4000000;
      }
    }
    else {
      uVar20 = uVar16 | 0x8000000;
    }
    *puVar3 = uVar20;
  }
LAB_82969ac4:
  if (((*puVar5 | *puVar4) & 0x40) != 0) {
    uVar20 = uVar11 & 0xfff00000;
    if (uVar20 < 0x20600001) {
      if ((((uVar20 == 0x20600000) || (uVar20 == 0x20000000)) || (uVar20 == 0x20100000)) ||
         ((uVar20 == 0x20400000 || (uVar20 == 0x20500000)))) {
LAB_82969b2c:
        *puVar3 = *puVar3 | 0x40;
      }
    }
    else if (((uVar20 == 0x20700000) || (uVar20 == 0x20800000)) || (uVar20 == 0x20900000))
    goto LAB_82969b2c;
  }
  uVar11 = uVar11 & 0xfff00000;
  if (uVar11 < 0x20400001) {
    if (uVar11 == 0x20400000) {
      uVar20 = uVar27 & uVar13 & 0xe;
    }
    else {
      if (uVar11 == 0x20000000) {
        uVar19 = uVar13 | 8;
        uVar20 = uVar28 & 8;
      }
      else {
        if (uVar11 != 0x20100000) {
          if ((uVar11 == 0x20200000) || (uVar11 == 0x20300000)) {
            uVar20 = *puVar3 | 0x17;
            goto LAB_82969d88;
          }
          goto LAB_82969d8c;
        }
        uVar19 = uVar13 | 4;
        uVar20 = uVar28 & 4;
      }
      uVar20 = uVar19 & uVar27 | uVar20;
    }
    uVar20 = uVar20 | *puVar3;
LAB_82969d88:
    *puVar3 = uVar20;
  }
  else {
    if (uVar11 != 0x20500000) {
      if (((uVar11 != 0x20700000) && (uVar11 != 0x20800000)) && (uVar11 != 0x20900000))
      goto LAB_82969d8c;
      uVar20 = uVar27 & uVar13 | *puVar3;
      goto LAB_82969d88;
    }
    uVar20 = uVar27 & uVar13 & 3 | *puVar3;
    *puVar3 = uVar20;
    if ((((uVar28 & 4) != 0) && ((uVar1 & 4) != 0)) || (((uVar28 & 8) != 0 && ((uVar1 & 8) != 0))))
    {
      *puVar3 = uVar20 | 4;
    }
    if ((((uVar28 & 4) != 0) && ((uVar1 & 8) != 0)) || (((uVar28 & 8) != 0 && ((uVar1 & 4) != 0))))
    {
      *puVar3 = *puVar3 | 8;
    }
    if (puVar4 == puVar5) {
      uVar20 = *puVar3 | 4;
      goto LAB_82969d88;
    }
    if (((*(uint *)(*(int *)(puVar4[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 2) == 0) ||
       (puVar6 = *(uint **)(puVar4[0x12] * 4 + *(int *)(param_1 + 0x18)),
       (*puVar6 & 0xfff00000) != 0x10100000)) {
      if (((*(uint *)(*(int *)(puVar5[1] * 4 + *(int *)(param_1 + 0x10)) + 4) & 2) != 0) &&
         (puVar6 = *(uint **)(puVar5[0x12] * 4 + *(int *)(param_1 + 0x18)),
         (*puVar6 & 0xfff00000) == 0x10100000)) {
        uVar20 = puVar6[3];
        uVar19 = 0;
        if (uVar20 != 0) {
          iVar12 = 0;
          do {
            if (*(uint *)(iVar12 + puVar6[4]) == uVar26) break;
            uVar19 = uVar19 + 1;
            iVar12 = iVar12 + 4;
          } while (uVar19 < uVar20);
        }
        if (uVar19 < uVar20) {
          bVar30 = *(uint *)(uVar19 * 4 + puVar6[2]) == uVar24;
          goto LAB_82969d7c;
        }
      }
    }
    else {
      uVar20 = puVar6[3];
      uVar19 = 0;
      if (uVar20 != 0) {
        iVar12 = 0;
        do {
          if (*(uint *)(iVar12 + puVar6[4]) == uVar24) break;
          uVar19 = uVar19 + 1;
          iVar12 = iVar12 + 4;
        } while (uVar19 < uVar20);
      }
      if (uVar19 < uVar20) {
        bVar30 = *(uint *)(uVar19 * 4 + puVar6[2]) == uVar26;
LAB_82969d7c:
        if (bVar30) {
          uVar20 = *puVar3 | 8;
          goto LAB_82969d88;
        }
      }
    }
  }
LAB_82969d8c:
  uVar20 = uVar26;
  puStack0000001c = param_2;
  iStack00000024 = param_3;
  uStack0000002c = uVar24;
  uStack00000034 = uVar26;
  if ((uVar16 & 0x40) == 0) {
    if (((uVar28 & 4) == 0) || ((uVar1 & 8) == 0)) {
LAB_82969dfc:
      if (((uVar28 & 8) != 0) && ((uVar1 & 4) != 0)) {
        if (uVar11 == 0x20000000) {
LAB_82969de8:
          puVar3[0xc] = uVar24;
          return 0;
        }
        if (uVar11 == 0x20100000) goto LAB_82969df4;
      }
      goto LAB_82969e1c;
    }
    if (uVar11 == 0x20000000) goto LAB_82969df4;
    if (uVar11 == 0x20100000) goto LAB_82969de8;
    if (uVar11 == 0x20200000) goto LAB_8296a2bc;
    if (uVar11 != 0x20300000) goto LAB_82969dfc;
    goto LAB_82969dc4;
  }
LAB_82969e1c:
  iVar12 = *(int *)(param_1 + 0x10);
  uVar19 = *(uint *)(*(int *)(puVar4[1] * 4 + iVar12) + 4);
  if (((((uVar19 & 0x100) != 0) && (puVar4[2] == 0xffffffff)) &&
      ((*(uint *)(*(int *)(puVar5[1] * 4 + iVar12) + 4) & 0x100) != 0)) && (puVar5[2] == 0xffffffff)
     ) {
    dVar31 = *(double *)(puVar4 + 8);
    dVar32 = *(double *)(puVar5 + 8);
    if (uVar11 == 0x20000000) {
      if (dVar31 < dVar32) goto LAB_82969dcc;
    }
    else {
      if (uVar11 != 0x20100000) {
        if (uVar11 == 0x20200000) {
          if (dVar32 <= dVar31) {
LAB_8296a2bc:
            dVar31 = 0.0;
            goto LAB_82969dcc;
          }
        }
        else {
          if (uVar11 != 0x20300000) {
            if (uVar11 == 0x20400000) {
              dVar31 = dVar32 + dVar31;
            }
            else if (uVar11 == 0x20500000) {
              dVar31 = dVar32 * dVar31;
            }
            else {
              if (uVar11 != 0x20600000) {
                return 0;
              }
              dVar31 = fn_82F65018(dVar31,dVar32);
            }
            goto LAB_82969dcc;
          }
          if (dVar31 < dVar32) goto LAB_8296a2bc;
        }
LAB_82969dc4:
        dVar31 = 1.0;
        goto LAB_82969dcc;
      }
      if (dVar32 <= dVar31) goto LAB_82969dcc;
    }
    dVar31 = dVar32;
LAB_82969dcc:
    uVar11 = fn_82964628(param_1,*(int *)(param_1 + 0x78),0,0,dVar31);
    puVar3[0xc] = uVar11;
    return 0;
  }
  if (((uVar16 & 0x40) == 0) &&
     ((((uVar19 & 0x100) != 0 && (puVar4[2] == 0xffffffff)) ||
      (((*(uint *)(*(int *)(puVar5[1] * 4 + iVar12) + 4) & 0x100) != 0 && (puVar5[2] == 0xffffffff))
      )))) {
    if (((uVar19 & 0x100) == 0) || (puVar4[2] != 0xffffffff)) {
      dVar32 = *(double *)(puVar5 + 8);
      uVar16 = uVar24;
    }
    else {
      dVar32 = *(double *)(puVar4 + 8);
      uVar16 = uVar26;
      uVar13 = uVar27;
    }
    dVar31 = dVar32;
    if (uVar11 == 0x20000000) {
      if ((1.0 <= dVar32) && ((uVar13 & 1) != 0)) goto LAB_82969fe4;
      if (0.0 < dVar32) {
        return 0;
      }
      uVar13 = uVar13 & 4;
joined_r0x8296a1f8:
      if (uVar13 == 0) {
        return 0;
      }
      goto LAB_82969dcc;
    }
    if (uVar11 == 0x20100000) {
      if ((1.0 <= dVar32) && ((uVar13 & 1) != 0)) goto LAB_82969dcc;
      if (0.0 < dVar32) {
        return 0;
      }
      uVar13 = uVar13 & 4;
LAB_8296a158:
      if (uVar13 == 0) {
        return 0;
      }
LAB_82969fe4:
      puVar3[0xc] = uVar16;
      return 0;
    }
    if (uVar11 == 0x20200000) {
      dVar31 = 0.0;
      if (uVar16 == uVar26) {
        if ((0.0 <= dVar32) || ((uVar13 & 4) == 0)) {
          if (((0.0 <= dVar32) && ((uVar13 & 8) != 0)) || ((1.0 <= dVar32 && ((uVar13 & 1) != 0))))
          goto LAB_82969dcc;
          bVar30 = dVar32 == 0.0;
LAB_8296a150:
          if (!bVar30) {
            return 0;
          }
          uVar13 = uVar13 & 1;
          goto LAB_8296a158;
        }
      }
      else {
        if ((dVar32 <= 0.0) && ((uVar13 & 4) != 0)) goto LAB_82969dcc;
        if ((dVar32 <= 0.0) || ((uVar13 & 8) == 0)) {
          if (dVar32 <= 1.0) {
            return 0;
          }
LAB_8296a1f4:
          uVar13 = uVar13 & 1;
          dVar31 = 1.0;
          goto joined_r0x8296a1f8;
        }
      }
    }
    else {
      if (uVar11 != 0x20300000) {
        if (uVar11 == 0x20400000) {
          if (dVar32 == 0.0) {
            puVar3[0xc] = uVar16;
            return 0;
          }
          return 0;
        }
        if (uVar11 == 0x20500000) {
          dVar31 = 0.0;
          if (dVar32 != 0.0) {
            if (dVar32 != 1.0) {
              if (dVar32 != 0.5) {
                return 0;
              }
              iVar25 = *(int *)(uVar16 * 4 + *(int *)(param_1 + 0x14));
              if ((*(uint *)(*(int *)(*(int *)(iVar25 + 4) * 4 + iVar12) + 4) & 2) == 0) {
                return 0;
              }
              puVar4 = *(uint **)(*(int *)(iVar25 + 0x48) * 4 + *(int *)(param_1 + 0x18));
              if ((*puVar4 & 0xfff00000) != 0x20400000) {
                return 0;
              }
              uVar17 = (ulonglong)puVar4[3];
              uVar18 = 0;
              if (uVar17 != 0) {
                iVar12 = 0;
                do {
                  if (*(uint *)(iVar12 + puVar4[4]) == uVar16) break;
                  uVar18 = uVar18 + 1;
                  iVar12 = iVar12 + 4;
                } while ((uVar18 & 0xffffffff) < uVar17);
              }
              if (uVar17 <= (uVar18 & 0xffffffff)) {
                return 0;
              }
              uVar11 = puVar4[2];
              iVar12 = (int)((uVar18 & 0xffffffff) << 2);
              if (*(int *)(uVar11 + iVar12) !=
                  *(int *)((int)((uVar17 + uVar18 & 0xffffffff) << 2) + uVar11)) {
                return 0;
              }
              uVar20 = *(uint *)(*(int *)(*(int *)(iVar12 + uVar11) * 4 + *(int *)(param_1 + 0x14))
                                + 0x30);
              goto LAB_82969df4;
            }
            goto LAB_82969fe4;
          }
        }
        else {
          if (uVar11 != 0x20600000) {
            return 0;
          }
          dVar31 = 0.0;
          if (dVar32 != 0.0) {
            return 0;
          }
          if (uVar16 != uVar24) {
            return 0;
          }
        }
        goto LAB_82969dcc;
      }
      dVar31 = 0.0;
      if (uVar16 == uVar26) {
        if ((dVar32 < 0.0) && ((uVar13 & 4) != 0)) goto LAB_82969dcc;
        if ((dVar32 < 0.0) || ((uVar13 & 8) == 0)) {
          if (dVar32 < 1.0) {
            return 0;
          }
          goto LAB_8296a1f4;
        }
      }
      else if ((0.0 < dVar32) || ((uVar13 & 4) == 0)) {
        if (((0.0 < dVar32) && ((uVar13 & 8) != 0)) || ((1.0 < dVar32 && ((uVar13 & 1) != 0))))
        goto LAB_82969dcc;
        bVar30 = dVar32 == 1.0;
        goto LAB_8296a150;
      }
    }
    dVar31 = 1.0;
    goto LAB_82969dcc;
  }
  if (puVar4 == puVar5) {
    uVar20 = uVar24;
    if ((uVar11 == 0x20000000) || (uVar11 == 0x20100000)) goto LAB_82969df4;
    if (uVar11 == 0x20200000) {
      if ((uVar16 & 0x40) != 0) {
        return 0;
      }
      goto LAB_8296a2bc;
    }
    if (uVar11 == 0x20300000) {
      if ((uVar16 & 0x40) != 0) {
        return 0;
      }
      goto LAB_82969dc4;
    }
    if ((uVar11 == 0x20500000) && ((uVar28 & 1) != 0)) goto LAB_82969df4;
  }
  if ((uVar16 & 0x40) != 0) {
    return 0;
  }
  if (uVar11 == 0x20400000) {
    if (((*(uint *)(*(int *)(puVar5[1] * 4 + iVar12) + 4) & 2) != 0) &&
       (puVar6 = *(uint **)(puVar5[0x12] * 4 + *(int *)(param_1 + 0x18)),
       (*puVar6 & 0xfff00000) == 0x10100000)) {
      uVar16 = puVar6[3];
      uVar28 = 0;
      if (uVar16 != 0) {
        iVar21 = 0;
        do {
          if (*(uint *)(iVar21 + puVar6[4]) == uVar26) break;
          uVar28 = uVar28 + 1;
          iVar21 = iVar21 + 4;
        } while (uVar28 < uVar16);
      }
      if ((uVar28 < uVar16) && (uVar24 == *(uint *)(uVar28 * 4 + puVar6[2]))) goto LAB_8296a2bc;
    }
    if (((uVar19 & 2) != 0) &&
       (puVar6 = *(uint **)(puVar4[0x12] * 4 + *(int *)(param_1 + 0x18)),
       (*puVar6 & 0xfff00000) == 0x10100000)) {
      uVar16 = puVar6[3];
      uVar28 = 0;
      if (uVar16 != 0) {
        iVar21 = 0;
        do {
          if (*(uint *)(iVar21 + puVar6[4]) == uVar24) break;
          uVar28 = uVar28 + 1;
          iVar21 = iVar21 + 4;
        } while (uVar28 < uVar16);
      }
      if ((uVar28 < uVar16) && (uVar26 == *(uint *)(uVar28 * 4 + puVar6[2]))) goto LAB_8296a2bc;
    }
    uVar16 = 0;
    do {
      uVar13 = 0;
      uVar27 = 0;
      uVar20 = uVar24;
      uVar28 = uVar26;
      if ((uVar16 & 4) != 0) {
        uVar20 = uVar26;
        uVar28 = uVar24;
      }
      if ((uVar16 & 2) == 0) {
LAB_8296a4ac:
        iVar21 = *(int *)(param_1 + 0x14);
        iVar14 = *(int *)(uVar20 * 4 + iVar21);
        if ((*(uint *)(*(int *)(*(int *)(iVar14 + 4) * 4 + iVar12) + 4) & 2) != 0) {
          puVar6 = *(uint **)(*(int *)(iVar14 + 0x48) * 4 + *(int *)(param_1 + 0x18));
          if ((*puVar6 & 0xfff00000) == 0x20400000) {
            uVar17 = (ulonglong)puVar6[3];
            uVar18 = 0;
            if (uVar17 != 0) {
              iVar14 = 0;
              do {
                if (uVar20 == *(uint *)(iVar14 + puVar6[4])) {
                  iVar14 = (int)((uVar18 & 0x3fffffff) << 2);
                  iVar23 = (int)((uVar17 + uVar18 & 0x3fffffff) << 2);
                  if ((uVar16 & 1) == 0) {
                    iVar14 = *(int *)(iVar14 + puVar6[2]);
                    iVar2 = *(int *)(iVar23 + puVar6[2]);
                  }
                  else {
                    iVar2 = *(int *)(iVar14 + puVar6[2]);
                    iVar14 = *(int *)(iVar23 + puVar6[2]);
                  }
                  uVar13 = *(uint *)(*(int *)(iVar2 * 4 + *(int *)(param_1 + 0x14)) + 0x30);
                  uVar27 = *(uint *)(*(int *)(iVar14 * 4 + *(int *)(param_1 + 0x14)) + 0x30);
                  break;
                }
                uVar18 = uVar18 + 1;
                iVar14 = iVar14 + 4;
              } while ((uVar18 & 0xffffffff) < uVar17);
            }
            if ((uVar16 & 2) == 0) {
              iVar14 = *(int *)(uVar13 * 4 + iVar21);
              if (((*(uint *)(*(int *)(*(int *)(iVar14 + 4) * 4 + iVar12) + 4) & 2) == 0) ||
                 (puVar6 = *(uint **)(*(int *)(iVar14 + 0x48) * 4 + *(int *)(param_1 + 0x18)),
                 (*puVar6 & 0xfff00000) != 0x10100000)) goto LAB_8296a614;
              uVar20 = 0;
              if (puVar6[3] != 0) {
                iVar14 = 0;
                do {
                  if (uVar13 == *(uint *)(puVar6[4] + iVar14)) {
                    uVar13 = *(uint *)(*(int *)(*(int *)(uVar20 * 4 + puVar6[2]) * 4 + iVar21) +
                                      0x30);
                    break;
                  }
                  uVar20 = uVar20 + 1;
                  iVar14 = iVar14 + 4;
                } while (uVar20 < puVar6[3]);
              }
            }
            if (uVar28 == uVar13) {
              puVar3[0xc] = uVar27;
              return 0;
            }
          }
        }
      }
      else {
        iVar21 = *(int *)(uVar28 * 4 + *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(iVar21 + 4) * 4 + iVar12) + 4) & 2) != 0) &&
           (puVar6 = *(uint **)(*(int *)(iVar21 + 0x48) * 4 + *(int *)(param_1 + 0x18)),
           (*puVar6 & 0xfff00000) == 0x10100000)) {
          uVar19 = 0;
          if (puVar6[3] != 0) {
            iVar21 = 0;
            do {
              if (uVar28 == *(uint *)(iVar21 + puVar6[4])) {
                uVar28 = *(uint *)(*(int *)(*(int *)(uVar19 * 4 + puVar6[2]) * 4 +
                                           *(int *)(param_1 + 0x14)) + 0x30);
                break;
              }
              uVar19 = uVar19 + 1;
              iVar21 = iVar21 + 4;
            } while (uVar19 < puVar6[3]);
          }
          goto LAB_8296a4ac;
        }
      }
LAB_8296a614:
      uVar16 = uVar16 + 1;
    } while (uVar16 < 8);
  }
  if (uVar11 == 0x20500000) {
    uVar16 = 0;
    iVar21 = *(int *)(param_1 + 0x14);
    auStack_b8[5] = 0;
    auStack_b8[4] = 0;
    auStack_b8[0] = uVar24;
    auStack_b8[1] = uVar26;
    auStack_b8[3] = 0;
    auStack_b8[2] = 0;
    do {
      piVar29 = (int *)((int)auStack_b8 + uVar16);
      iVar14 = *(int *)((int)auStack_b8 + uVar16);
      iVar23 = *(int *)(iVar14 * 4 + iVar21);
      if ((*(uint *)(*(int *)(*(int *)(iVar23 + 4) * 4 + iVar12) + 4) & 2) != 0) {
        iVar2 = *(int *)(param_1 + 0x18);
        do {
          puVar6 = *(uint **)(*(int *)(iVar23 + 0x48) * 4 + iVar2);
          if ((*puVar6 & 0xfff00000) == 0x10100000) {
            puVar22 = auStack_b8 + 4;
          }
          else {
            if ((*puVar6 & 0xfff00000) != 0x10300000) break;
            puVar22 = auStack_b8 + 2;
          }
          uVar28 = puVar6[3];
          *(uint *)(uVar16 + (int)puVar22) =
               (uint)LZCOUNT(*(undefined4 *)(uVar16 + (int)puVar22)) >> 5;
          uVar13 = 0;
          if (uVar28 != 0) {
            iVar23 = 0;
            do {
              if (*(int *)(puVar6[4] + iVar23) == iVar14) {
                iVar14 = *(int *)(*(int *)(*(int *)(uVar13 * 4 + puVar6[2]) * 4 + iVar21) + 0x30);
                break;
              }
              uVar13 = uVar13 + 1;
              iVar23 = iVar23 + 4;
            } while (uVar13 < uVar28);
          }
          if (uVar28 <= uVar13) {
            return 0xffffffff80004005;
          }
          iVar23 = *(int *)(iVar14 * 4 + iVar21);
        } while ((*(uint *)(*(int *)(*(int *)(iVar23 + 4) * 4 + iVar12) + 4) & 2) != 0);
      }
      uVar16 = uVar16 + 4;
      *piVar29 = iVar14;
    } while (uVar16 < 8);
    if ((auStack_b8[0] == auStack_b8[1]) && (auStack_b8[2] != auStack_b8[3])) {
      if (auStack_b8[4] != auStack_b8[5]) {
        dVar31 = -1.0;
        goto LAB_82969dcc;
      }
      goto LAB_82969dc4;
    }
  }
  if ((((uVar11 == 0x20200000) &&
       (iVar21 = *(int *)(iVar25 + *(int *)(param_1 + 0x14)),
       (*(uint *)(*(int *)(*(int *)(iVar21 + 4) * 4 + iVar12) + 4) & 2) != 0)) && ((uVar1 & 1) != 0)
      ) && (puVar6 = *(uint **)(*(int *)(iVar21 + 0x48) * 4 + *(int *)(param_1 + 0x18)),
           (*puVar6 & 0xfff00000) == 0x10100000)) {
    uVar16 = 0;
    if (puVar6[3] != 0) {
      iVar21 = 0;
      do {
        if (*(uint *)(puVar6[4] + iVar21) == uVar24) break;
        uVar16 = uVar16 + 1;
        iVar21 = iVar21 + 4;
      } while (uVar16 < puVar6[3]);
    }
    uVar20 = uVar26;
    if (*(uint *)(uVar16 * 4 + puVar6[2]) == uVar26) {
LAB_82969df4:
      puVar3[0xc] = uVar20;
      return 0;
    }
  }
  iVar21 = *(int *)(param_1 + 0x14);
  if ((*(uint *)(*(int *)(*(int *)(*(int *)(iVar25 + iVar21) + 4) * 4 + iVar12) + 4) & 2) == 0) {
    return 0;
  }
  if ((*(uint *)(*(int *)(*(int *)(*(int *)(iVar15 + iVar21) + 4) * 4 + iVar12) + 4) & 2) == 0) {
    return 0;
  }
  if (((uVar11 == 0x20500000) || (uVar11 == 0x20200000)) || (uVar11 == 0x20300000)) {
    puVar6 = *(uint **)(*(int *)(*(int *)(iVar25 + *(int *)(param_1 + 0x14)) + 0x48) * 4 +
                       *(int *)(param_1 + 0x18));
    puVar22 = *(uint **)(*(int *)(*(int *)(iVar15 + *(int *)(param_1 + 0x14)) + 0x48) * 4 +
                        *(int *)(param_1 + 0x18));
    if (((*puVar6 & 0xfff00000) == 0x10100000) && ((*puVar22 & 0xfff00000) == 0x10100000)) {
      uVar16 = 0;
      if (param_2[3] != 0) {
        iVar12 = 0;
        do {
          if (param_3 == *(int *)(param_2[4] + iVar12)) break;
          uVar16 = uVar16 + 1;
          iVar12 = iVar12 + 4;
        } while (uVar16 < param_2[3]);
      }
      uVar28 = 0;
      if (puVar6[3] != 0) {
        iVar12 = 0;
        do {
          if (uVar24 == *(uint *)(puVar6[4] + iVar12)) break;
          uVar28 = uVar28 + 1;
          iVar12 = iVar12 + 4;
        } while (uVar28 < puVar6[3]);
      }
      uVar24 = 0;
      if (puVar22[3] != 0) {
        iVar12 = 0;
        do {
          if (uVar26 == *(uint *)(puVar22[4] + iVar12)) break;
          uVar24 = uVar24 + 1;
          iVar12 = iVar12 + 4;
        } while (uVar24 < puVar22[3]);
      }
      if (uVar11 == 0x20500000) {
        iVar12 = *(int *)(uVar28 * 4 + puVar6[2]);
        iVar25 = *(int *)(uVar24 * 4 + puVar22[2]);
      }
      else {
        iVar12 = *(int *)(uVar24 * 4 + puVar22[2]);
        iVar25 = *(int *)(uVar28 * 4 + puVar6[2]);
      }
      *(undefined4 *)(uVar16 * 4 + param_2[2]) =
           *(undefined4 *)(*(int *)(iVar12 * 4 + *(int *)(param_1 + 0x14)) + 0x30);
      *(undefined4 *)((param_2[3] + uVar16) * 4 + param_2[2]) =
           *(undefined4 *)(*(int *)(iVar25 * 4 + *(int *)(param_1 + 0x14)) + 0x30);
      return 0;
    }
  }
  if (uVar11 != 0x20500000) {
    return 0;
  }
  if (uVar24 == uVar26) {
    puVar6 = *(uint **)(*(int *)(*(int *)(iVar25 + iVar21) + 0x48) * 4 + *(int *)(param_1 + 0x18));
    uVar11 = *puVar6 & 0xfff00000;
    if ((uVar11 == 0x10300000) || (uVar11 == 0x10700000)) {
      uVar16 = 0;
      if (puVar6[3] != 0) {
        iVar25 = 0;
        do {
          if (*(uint *)(puVar6[4] + iVar25) == uVar24) break;
          uVar16 = uVar16 + 1;
          iVar25 = iVar25 + 4;
        } while (uVar16 < puVar6[3]);
      }
      iVar25 = *(int *)(*(int *)(uVar16 * 4 + puVar6[2]) * 4 + iVar21);
      if (((*(uint *)(*(int *)(*(int *)(iVar25 + 4) * 4 + iVar12) + 4) & 2) != 0) &&
         (*(int *)(iVar25 + 8) == -1)) {
        puVar22 = *(uint **)(*(int *)(iVar25 + 0x48) * 4 + *(int *)(param_1 + 0x18));
        uVar28 = *puVar22 & 0xfff00000;
        if (((uVar28 == 0x10300000) || (uVar28 == 0x10700000)) && (uVar11 != uVar28)) {
          uVar11 = 0;
          if (puVar22[3] != 0) {
            uVar26 = puVar22[4];
            iVar12 = 0;
            do {
              *(undefined4 *)(uVar26 + iVar12) = *(undefined4 *)(uVar16 * 4 + puVar6[2]);
              uVar26 = puVar22[4];
              if (*(int *)(uVar26 + iVar12) != 0) break;
              uVar11 = uVar11 + 1;
              iVar12 = iVar12 + 4;
            } while (uVar11 < puVar22[3]);
          }
          puVar3[0xc] = *(uint *)(*(int *)(*(int *)(uVar11 * 4 + puVar22[2]) * 4 +
                                          *(int *)(param_1 + 0x14)) + 0x30);
          return 0;
        }
      }
    }
  }
  uVar11 = *puVar4;
  if (((uVar11 & 1) != 0) && (iVar12 = fn_82965778(param_1,uVar24,uVar26), iVar12 != 0)) {
    puVar3[0xc] = uVar26;
    return 0;
  }
  uVar16 = *puVar5;
  if (((uVar16 & 1) != 0) && (iVar12 = fn_82965778(param_1,uVar26,uVar24), iVar12 != 0)) {
    puVar3[0xc] = uVar24;
    return 0;
  }
  uVar1 = uStack00000034;
  uVar28 = uStack0000002c;
  bVar30 = false;
  bVar8 = false;
  bVar9 = true;
  bVar10 = true;
  uVar26 = puVar3[5];
  uVar24 = puVar3[6];
  if (uVar26 == 0xffffffff) {
    return 0;
  }
  iVar12 = *(int *)(param_1 + 0x18);
  iVar25 = *(int *)(param_1 + 0x14);
  do {
    uVar17 = 0;
    iVar15 = *(int *)(*(int *)(*(int *)(uVar26 * 4 + iVar21) + 0x48) * 4 + iVar12);
    if ((ulonglong)*(uint *)(iVar15 + 0xc) != 0) {
      iVar14 = 0;
      do {
        if (*(uint *)(*(int *)(iVar15 + 0x10) + iVar14) == uVar26) break;
        uVar17 = uVar17 + 1;
        iVar14 = iVar14 + 4;
      } while ((uVar17 & 0xffffffff) < (ulonglong)*(uint *)(iVar15 + 0xc));
    }
    if ((uVar11 & 1) != 0) {
      uVar7 = *(undefined4 *)((int)((uVar17 & 0xffffffff) << 2) + *(int *)(iVar15 + 8));
      uVar13 = fn_82965778(param_1,uVar28,uVar7);
      if ((uVar13 & uVar24) != 0) {
        bVar30 = true;
      }
      if ((uVar24 == 0) && (iVar14 = fn_82965778(param_1,uVar7,uVar28), iVar14 != 0)) {
        bVar30 = true;
        bVar9 = false;
      }
    }
    if ((uVar16 & 1) != 0) {
      uVar17 = (ulonglong)*(uint *)((int)((uVar17 & 0xffffffff) << 2) + *(int *)(iVar15 + 8));
      uVar13 = fn_82965778(param_1,uVar1,uVar17);
      if ((uVar13 & uVar24) != 0) {
        bVar8 = true;
      }
      if ((uVar24 == 0) && (iVar15 = fn_82965778(param_1,uVar17,uVar1), iVar15 != 0)) {
        bVar8 = true;
        bVar10 = false;
      }
    }
    iVar15 = *(int *)(iVar25 + uVar26 * 4);
    uVar26 = *(uint *)(iVar15 + 0x14);
    uVar24 = *(uint *)(iVar15 + 0x18);
  } while (uVar26 != 0xffffffff);
  if (bVar30) {
    if (bVar8) {
      if (bVar9) {
        if (bVar10) {
          dVar31 = 1.0;
          goto LAB_8296ad28;
        }
        goto LAB_8296ad48;
      }
    }
    else {
LAB_8296ad48:
      if (bVar9) goto LAB_8296ad50;
    }
  }
  else {
LAB_8296ad50:
    if ((!bVar8) || (bVar10)) {
      if ((bVar30) && (bVar9)) {
        puVar3[0xc] = uVar1;
        return 0;
      }
      if (!bVar8) {
        return 0;
      }
      if (!bVar10) {
        return 0;
      }
      puVar3[0xc] = uVar28;
      return 0;
    }
  }
  dVar31 = 0.0;
LAB_8296ad28:
  uVar11 = fn_82964628(param_1,*(int *)(param_1 + 0x78),0,0,dVar31);
  puVar3[0xc] = uVar11;
  return 0;
}
