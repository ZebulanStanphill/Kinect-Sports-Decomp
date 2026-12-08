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
extern void fn_8265C940();
extern void fn_8291C948();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_8291D9A8(uint *param_1,longlong param_2,ulonglong param_3)

{
  ushort uVar1;
  uint uVar2;
  float fVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte bVar11;
  undefined1 *puVar10;
  uint uVar13;
  uint uVar14;
  ulonglong uVar12;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar21;
  ulonglong uVar20;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  byte *pbVar26;
  ulonglong uVar25;
  uint *puVar28;
  ulonglong uVar27;
  longlong lVar29;
  ulonglong uStack_138;
  uint auStack_130 [4];
  float afStack_120 [4];
  uint uStack_110;
  int iStack_10c;
  int iStack_108;
  undefined2 uStack_104;
  undefined2 uStack_102;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e0;
  short sStack_dc;
  short sStack_da;
  undefined2 uStack_d8;
  undefined2 uStack_d6;
  uint auStack_b0 [6];
  
  if ((param_3 & 0xffffffff) < 4) {
    return 0xffffffff80004005;
  }
  puVar28 = &uStack_e0;
  memcpy(&uStack_e0,param_2,0x28);
  fn_8291C948(&uStack_e0,&uStack_e0);
  if ((param_3 & 0xffffffff) < (ulonglong)uStack_e0) {
    return 0xffffffff80004005;
  }
  if (uStack_e0 == 0xc) {
    puVar28 = &uStack_110;
    uStack_110 = 0xc;
    iStack_10c = (int)sStack_dc;
    iStack_108 = (int)sStack_da;
    uStack_104 = uStack_d8;
    uStack_102 = uStack_d6;
    uStack_100 = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
  }
  else if (uStack_e0 < 0x28) {
    return 0xffffffff80004005;
  }
  uVar15 = puVar28[1];
  uVar4 = (ulonglong)uVar15;
  uVar17 = puVar28[2];
  uVar21 = uVar17;
  if ((int)uVar17 < 1) {
    uVar21 = -uVar17;
  }
  uVar22 = *puVar28;
  uVar1 = *(ushort *)((int)puVar28 + 0xe);
  uVar13 = puVar28[8];
  uStack_138 = (ulonglong)uVar1 << 0x20;
  if ((uVar1 < 9) && (uVar13 == 0)) {
    uVar13 = 1 << (uVar1 & 0x3f);
  }
  uVar24 = (longlong)(int)(((uint)LZCOUNT(uVar22 - 0xc) >> 5 ^ 1) + 3) * (longlong)(int)uVar13 +
           (ulonglong)uVar22;
  if ((param_3 & 0xffffffff) < (uVar24 & 0xffffffff)) {
    return 0xffffffff80004005;
  }
  if (*(short *)(puVar28 + 3) != 1) {
    return 0xffffffff80004005;
  }
  uVar13 = puVar28[4];
  if (uVar13 < 3) {
    if (uVar1 != 0x10) {
      if ((uVar1 != 0x18) && (uVar1 != 0x20)) {
        return 0xffffffff80004005;
      }
      uVar22 = 0x28280086;
      goto LAB_8291ddd0;
    }
LAB_8291ddc8:
    uVar22 = 0x28280000;
  }
  else {
    if (uVar13 != 3) {
      return 0xffffffff80004005;
    }
    if ((ulonglong)uVar22 < 0x34) {
      return 0xffffffff80004005;
    }
    uVar5 = puVar28[0xc];
    uVar14 = puVar28[0xb];
    uVar2 = puVar28[10];
    if (uVar22 < 0x38) {
      uVar19 = 0;
    }
    else {
      uVar19 = puVar28[0xd];
    }
    uVar22 = 0x1a22aaa6;
    if (uVar1 != 0x10) {
      if (uVar1 == 0x18) {
        if (((uVar5 != 0xff) || (uVar14 != 0xff00)) || ((uVar2 != 0xff0000 || (uVar19 != 0))))
        goto LAB_8291ddd0;
LAB_8291dc90:
        uVar22 = 0x28280000;
      }
      else {
        if (uVar1 != 0x20) {
          return 0xffffffff80004005;
        }
        if (uVar5 != 0xff) {
          if (uVar5 == 0x3ff00000) {
            if (((uVar14 != 0xffc00) || (uVar2 != 0x3ff)) || (uVar19 != 0xc0000000))
            goto LAB_8291ddd0;
            uVar22 = 0x1a200000;
          }
          else {
            if (uVar5 == 0xff0000) {
              if ((uVar14 != 0xff00) || (uVar2 != 0xff)) goto LAB_8291ddd0;
              if (uVar19 == 0xff000000) {
                uVar22 = 0x1a200000;
              }
              else {
                if (uVar19 != 0) goto LAB_8291ddd0;
                uVar22 = 0x2a200000;
              }
              goto LAB_8291dc94;
            }
            if (uVar5 == 0) {
              if (((uVar14 == 0xffff0000) && (uVar2 == 0xffff)) && (uVar19 == 0)) {
                uVar22 = 0x2d200099;
              }
              goto LAB_8291ddd0;
            }
            if (uVar5 != 0x3ff) {
              if (((uVar5 != 0xff00) || (uVar14 != 0xff0000)) ||
                 ((uVar2 != 0xff000000 || (uVar19 != 0)))) goto LAB_8291ddd0;
              uVar24 = uVar24 + 1;
              goto LAB_8291dc90;
            }
            if (((uVar14 != 0xffc00) || (uVar2 != 0x3ff00000)) || (uVar19 != 0xc0000000))
            goto LAB_8291ddd0;
            uVar22 = 0x18280000;
          }
          uVar22 = uVar22 | 0xb6;
          goto LAB_8291ddd0;
        }
        if ((uVar14 != 0xff00) || (uVar2 != 0xff0000)) goto LAB_8291ddd0;
        if (uVar19 == 0) goto LAB_8291dc90;
        if (uVar19 != 0xff000000) goto LAB_8291ddd0;
        uVar22 = 0x18280000;
      }
LAB_8291dc94:
      uVar22 = uVar22 | 0x86;
      goto LAB_8291ddd0;
    }
    if (uVar5 == 0xff) {
      if (((uVar14 == 0xff) && (uVar2 == 0xff)) && (uVar19 == 0xff00)) {
        uVar22 = 0x800004a;
      }
      goto LAB_8291ddd0;
    }
    if (uVar5 != 0x1f) {
      if (uVar5 == 0xf) {
        if ((uVar14 == 0xf0) && (uVar2 == 0xf00)) {
          if (uVar19 == 0xf000) {
            uVar22 = 0x18280000;
          }
          else {
            if (uVar19 != 0) goto LAB_8291ddd0;
            uVar22 = 0x28280000;
          }
          uVar22 = uVar22 | 0x4f;
        }
      }
      else if ((((uVar5 == 0xffff) && (uVar14 == 0xffff)) && (uVar2 == 0xffff)) && (uVar19 == 0)) {
        uVar22 = 0x28000058;
      }
      goto LAB_8291ddd0;
    }
    if (uVar14 == 0x7e0) {
      if ((uVar2 == 0xf800) && (uVar19 == 0)) {
        uVar22 = 0x28280044;
      }
      goto LAB_8291ddd0;
    }
    if ((uVar14 != 0x3e0) || (uVar2 != 0x7c00)) goto LAB_8291ddd0;
    if (uVar19 == 0) goto LAB_8291ddc8;
    if (uVar19 != 0x8000) goto LAB_8291ddd0;
    uVar22 = 0x18280000;
  }
  uVar22 = uVar22 | 0x43;
LAB_8291ddd0:
  uVar5 = uVar22 & 0xfffffe3f;
  if (uVar5 != 0xfffffe3f) {
    if (uVar1 == 1) {
      uVar23 = (uVar4 + 7 & 0xffffffff) >> 3;
    }
    else if (uVar1 == 4) {
      uVar23 = (uVar4 + 1 & 0xffffffff) >> 1;
    }
    else if (uVar1 == 0x18) {
      uVar23 = uVar4 * 3;
      uVar4 = ((ulonglong)uVar15 & 0x3fffffff) << 2;
    }
    else {
      uVar23 = (longlong)(int)(uint)(uVar1 >> 3) * (longlong)(int)uVar15;
      uVar4 = uVar23;
    }
    if (uVar5 == 0x1a22aa26) {
      uVar4 = ((ulonglong)uVar15 & 0xfffffff) << 4;
    }
    uVar25 = uVar23 + 3 & 0xfffffffc;
    if (((uVar13 != 0) && (uVar13 != 3)) ||
       (((longlong)(int)(uVar21 - 1) * (longlong)(int)uVar25 + uVar23 + uVar24 & 0xffffffff) <=
        (param_3 & 0xffffffff))) {
      if (((uVar13 == 0) && (uVar5 == 0x28280006)) && (uVar5 = 0, uVar21 != 0)) {
        lVar6 = uVar24 + param_2;
        do {
          uVar14 = 0;
          lVar29 = lVar6;
          if (uVar15 != 0) {
            do {
              if ((*(uint *)lVar29 & 0xff000000) != 0) {
                uVar22 = 0x18280086;
                break;
              }
              uVar14 = uVar14 + 1;
              lVar29 = lVar29 + 4;
            } while (uVar14 < uVar15);
            if (uVar14 < uVar15) break;
          }
          uVar5 = uVar5 + 1;
          lVar6 = lVar6 + uVar25;
        } while (uVar5 < uVar21);
      }
      *param_1 = uVar22;
      uVar5 = (int)uVar4 + 3U & 0xfffffffc;
      param_1[3] = uVar15;
      param_1[4] = uVar21;
      param_1[0xd] = 0;
      param_1[0xc] = uVar5;
      param_1[5] = 1;
      if (param_1[0x10] != 0) {
        if (((uVar13 == 0) || (uVar13 == 3)) &&
           ((((int)uVar17 < 0 && ((7 < uVar1 && (uVar1 != 0x18)))) &&
            ((uVar22 & 0xfffffe3f) != 0x1a22aa26)))) {
          param_1[0xe] = 0;
          param_1[1] = (int)uVar24 + (int)param_2;
        }
        else {
          param_1[0xe] = 1;
          uVar23 = (longlong)(int)uVar5 * (longlong)(int)uVar21;
          fn_8265C940((int)uVar23,0x24810000);
          param_1[1] = (uint)uVar23;
          if (uVar23 == 0) {
            return 0xffffffff8007000e;
          }
          uVar24 = uVar24 + param_2;
          uVar5 = param_1[0xc];
          uVar12 = (ulonglong)uVar5;
          param_3 = param_2 + param_3;
          uVar27 = uVar23;
          if (-1 < (int)uVar17) {
            uVar12 = -uVar12;
            uVar27 = (longlong)(int)(uVar21 - 1) * (longlong)(int)uVar5 + uVar23;
          }
          uVar20 = (longlong)(int)uVar5 * (longlong)(int)uVar21 + uVar23;
          if (uVar13 == 2) {
            uVar4 = uVar27;
            uVar25 = uVar24;
            if ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
              do {
                if ((uVar20 & 0xffffffff) <= (uVar4 & 0xffffffff)) {
                  return 0;
                }
                if ((uVar25 & 0xffffffff) < (uVar24 & 0xffffffff)) {
                  return 0xffffffff80004005;
                }
                if ((param_3 & 0xffffffff) <= (uVar25 + 1 & 0xffffffff)) {
                  return 0xffffffff80004005;
                }
                pbVar26 = (byte *)uVar25;
                uVar8 = (ulonglong)*pbVar26;
                pbVar7 = (byte *)(uVar25 + 1);
                if (uVar8 == 0) {
                  bVar11 = *pbVar7;
                  uVar9 = (ulonglong)bVar11;
                  if (uVar9 == 0) {
                    uVar27 = uVar4 + uVar12;
                    uVar8 = uVar27;
                  }
                  else {
                    uVar8 = uVar20;
                    if (uVar9 != 1) {
                      if (uVar9 < 3) {
                        uVar8 = uVar25 + 3;
                        if ((param_3 & 0xffffffff) <= (uVar8 & 0xffffffff)) {
                          return 0xffffffff80004005;
                        }
                        uVar25 = uVar25 + 2;
                        uVar27 = (longlong)(int)(uint)*(byte *)uVar8 * (longlong)(int)uVar12 +
                                 (ulonglong)*(byte *)uVar25 + uVar27;
                        uVar8 = uVar4;
                      }
                      else {
                        if ((uVar27 & 0xffffffff) < (uVar23 & 0xffffffff)) {
                          return 0xffffffff80004005;
                        }
                        if ((uVar20 & 0xffffffff) < (uVar9 + uVar27 & 0xffffffff)) {
                          return 0xffffffff80004005;
                        }
                        if ((uVar9 != 0) &&
                           ((param_3 & 0xffffffff) <=
                            ((longlong)((int)(bVar11 - 1) >> 1) + uVar25 + 2 & 0xffffffff))) {
                          return 0xffffffff80004005;
                        }
                        uVar15 = 0;
                        if (bVar11 != 0) {
                          do {
                            if ((uVar15 & 1) == 0) {
                              bVar11 = pbVar26[((int)uVar15 >> 1) + 2] >> 4;
                            }
                            else {
                              bVar11 = pbVar26[((int)uVar15 >> 1) + 2] & 0xf;
                            }
                            *(byte *)(uVar15 + (int)uVar27) = bVar11;
                            uVar15 = uVar15 + 1;
                          } while ((int)uVar15 < (int)(uint)*pbVar7);
                        }
                        uVar27 = *pbVar7 + uVar27;
                        uVar25 = ((ulonglong)(*pbVar7 >> 1) + 1 & 0xfffffffe) + uVar25;
                        uVar8 = uVar4;
                      }
                    }
                  }
                }
                else {
                  if ((uVar27 & 0xffffffff) < (uVar23 & 0xffffffff)) {
                    return 0xffffffff80004005;
                  }
                  if ((uVar20 & 0xffffffff) < (uVar8 + uVar27 & 0xffffffff)) {
                    return 0xffffffff80004005;
                  }
                  uVar15 = 0;
                  if (*pbVar26 != 0) {
                    do {
                      if ((uVar15 & 1) == 0) {
                        bVar11 = *pbVar7 >> 4;
                      }
                      else {
                        bVar11 = *pbVar7 & 0xf;
                      }
                      *(byte *)(uVar15 + (int)uVar27) = bVar11;
                      uVar15 = uVar15 + 1;
                      uVar8 = (ulonglong)*pbVar26;
                    } while ((int)uVar15 < (int)(uint)*pbVar26);
                  }
                  uVar27 = uVar8 + uVar27;
                  uVar8 = uVar4;
                }
                uVar25 = uVar25 + 2;
                uVar4 = uVar8;
              } while ((uVar23 & 0xffffffff) <= (uVar8 & 0xffffffff));
            }
          }
          else if (uVar13 == 1) {
            uVar4 = uVar27;
            uVar25 = uVar24;
            if ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
              do {
                if ((uVar20 & 0xffffffff) <= (uVar4 & 0xffffffff)) {
                  return 0;
                }
                if ((uVar25 & 0xffffffff) < (uVar24 & 0xffffffff)) {
                  return 0xffffffff80004005;
                }
                if ((param_3 & 0xffffffff) <= (uVar25 + 1 & 0xffffffff)) {
                  return 0xffffffff80004005;
                }
                uVar8 = (ulonglong)*(byte *)uVar25;
                pbVar7 = (byte *)(uVar25 + 1);
                if (uVar8 == 0) {
                  uVar8 = (ulonglong)*pbVar7;
                  if (uVar8 == 0) {
                    uVar27 = uVar4 + uVar12;
                    uVar9 = uVar27;
                  }
                  else {
                    uVar9 = uVar20;
                    if (uVar8 != 1) {
                      if (uVar8 < 3) {
                        uVar8 = uVar25 + 3;
                        if ((param_3 & 0xffffffff) <= (uVar8 & 0xffffffff)) {
                          return 0xffffffff80004005;
                        }
                        uVar25 = uVar25 + 2;
                        uVar8 = (longlong)(int)(uint)*(byte *)uVar8 * (longlong)(int)uVar12 +
                                (ulonglong)*(byte *)uVar25;
                        goto LAB_8291e22c;
                      }
                      if ((uVar27 & 0xffffffff) < (uVar23 & 0xffffffff)) {
                        return 0xffffffff80004005;
                      }
                      if ((uVar20 & 0xffffffff) < (uVar8 + uVar27 & 0xffffffff)) {
                        return 0xffffffff80004005;
                      }
                      if ((param_3 & 0xffffffff) < (uVar8 + uVar25 + 2 & 0xffffffff)) {
                        return 0xffffffff80004005;
                      }
                      memcpy(uVar27,uVar25 + 2);
                      uVar27 = *pbVar7 + uVar27;
                      uVar25 = ((ulonglong)*pbVar7 + 1 & 0xfffffffe) + uVar25;
                      uVar9 = uVar4;
                    }
                  }
                }
                else {
                  if ((uVar27 & 0xffffffff) < (uVar23 & 0xffffffff)) {
                    return 0xffffffff80004005;
                  }
                  if ((uVar20 & 0xffffffff) < (uVar8 + uVar27 & 0xffffffff)) {
                    return 0xffffffff80004005;
                  }
                  memset(uVar27,*pbVar7);
                  uVar8 = (ulonglong)*(byte *)uVar25;
LAB_8291e22c:
                  uVar27 = uVar8 + uVar27;
                  uVar9 = uVar4;
                }
                uVar25 = uVar25 + 2;
                uVar4 = uVar9;
              } while ((uVar23 & 0xffffffff) <= (uVar9 & 0xffffffff));
            }
          }
          else if (uVar1 == 1) {
            if ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
              do {
                if ((uVar20 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
                  return 0;
                }
                uVar17 = 0;
                for (uVar4 = (ulonglong)uVar15; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *(byte *)(uVar17 + (int)uVar27) =
                       *(byte *)((uVar17 >> 3) + (int)uVar24) >> (7 - (uVar17 & 7) & 0x3f) & 1;
                  uVar17 = uVar17 + 1;
                }
                uVar27 = uVar27 + uVar12;
                uVar24 = uVar24 + uVar25;
              } while ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff));
            }
          }
          else if (uVar1 == 4) {
            if ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
              do {
                if ((uVar20 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
                  return 0;
                }
                uVar17 = 0;
                for (uVar4 = (ulonglong)uVar15; uVar4 != 0; uVar4 = uVar4 - 1) {
                  bVar11 = *(byte *)((uVar17 >> 1) + (int)uVar24);
                  if ((uVar17 & 1) == 0) {
                    bVar11 = bVar11 >> 4;
                  }
                  else {
                    bVar11 = bVar11 & 0xf;
                  }
                  *(byte *)(uVar17 + (int)uVar27) = bVar11;
                  uVar17 = uVar17 + 1;
                }
                uVar27 = uVar27 + uVar12;
                uVar24 = uVar24 + uVar25;
              } while ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff));
            }
          }
          else if (uVar1 == 0x18) {
            if ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
              do {
                uVar4 = (ulonglong)uVar15;
                uVar8 = uVar24;
                uVar9 = uVar27;
                if ((uVar20 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
                  return 0;
                }
                for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                  puVar10 = (undefined1 *)uVar8;
                  puVar16 = (undefined1 *)uVar9;
                  *puVar16 = *puVar10;
                  puVar16[1] = puVar10[1];
                  puVar16[2] = puVar10[2];
                  puVar16[3] = 0xff;
                  uVar8 = uVar8 + 3;
                  uVar9 = uVar9 + 4;
                }
                uVar27 = uVar27 + uVar12;
                uVar24 = uVar24 + uVar25;
              } while ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff));
            }
          }
          else if ((uVar22 & 0xfffffe3f) == 0x1a22aa26) {
            uVar17 = 0;
            do {
              uVar21 = *(uint *)((int)auStack_130 + uVar17);
              *(undefined4 *)((int)auStack_b0 + uVar17) = 0;
              if (uVar21 != 0) {
                while ((uVar21 & 1) == 0) {
                  uVar21 = *(uint *)((int)auStack_130 + uVar17) >> 1;
                  *(uint *)((int)auStack_130 + uVar17) = uVar21;
                  *(int *)((int)auStack_b0 + uVar17) = *(int *)((int)auStack_b0 + uVar17) + 1;
                }
                uStack_138 = (ulonglong)*(uint *)((int)auStack_130 + uVar17);
                *(float *)((int)afStack_120 + uVar17) = 1.0 / (float)uStack_138;
              }
              uVar17 = uVar17 + 4;
            } while (uVar17 < 0x10);
            if ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
              do {
                if ((uVar20 & 0xffffffff) <= (uVar27 & 0xffffffff)) {
                  return 0;
                }
                if ((ulonglong)uVar15 != 0) {
                  lVar6 = uVar24 - 2;
                  uVar4 = uVar27;
                  uVar8 = (ulonglong)uVar15;
                  do {
                    if (uVar1 == 0x10) {
                      lVar6 = lVar6 + 2;
                      (*((unsigned int *)(&(uStack_138)) + 0)) = (uint)*(ushort *)lVar6;
                    }
                    else if (uVar1 == 0x20) {
                      (*((unsigned int *)(&(uStack_138)) + 0)) = *(uint *)((int)lVar6 + 2);
                      lVar6 = lVar6 + 4;
                    }
                    iVar18 = 0;
                    lVar29 = 4;
                    do {
                      fVar3 = 1.0;
                      if (*(uint *)((int)auStack_130 + iVar18) != 0) {
                        fVar3 = (float)((*((unsigned int *)(&(uStack_138)) + 0)) >>
                                        (*(uint *)((int)auStack_b0 + iVar18) & 0x3f) &
                                       *(uint *)((int)auStack_130 + iVar18)) *
                                *(float *)((int)afStack_120 + iVar18);
                      }
                      *(float *)(iVar18 + (int)uVar4) = fVar3;
                      iVar18 = iVar18 + 4;
                      lVar29 = lVar29 + -1;
                    } while (lVar29 != 0);
                    uVar8 = uVar8 - 1;
                    uVar4 = uVar4 + 0x10;
                  } while (uVar8 != 0);
                }
                uVar27 = uVar27 + uVar12;
                uVar24 = uVar24 + uVar25;
              } while ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff));
            }
          }
          else {
            for (; ((uVar23 & 0xffffffff) <= (uVar27 & 0xffffffff) &&
                   ((uVar27 & 0xffffffff) < (uVar20 & 0xffffffff))); uVar27 = uVar27 + uVar12) {
              memcpy(uVar27,uVar24,uVar4);
              uVar24 = uVar24 + uVar25;
            }
          }
        }
      }
      return 0;
    }
  }
  return 0xffffffff80004005;
}
