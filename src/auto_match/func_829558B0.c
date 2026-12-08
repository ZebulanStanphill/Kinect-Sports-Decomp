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

extern int fn_8294B7A8();
extern unsigned __int64 fn_829632F0();
extern unsigned __int64 fn_829640A0();
extern int fn_82964628();
extern int fn_829646C8();
extern int fn_82964868();
extern int fn_82975B00();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_829558B0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  ulonglong uVar7;
  int iVar9;
  int iVar10;
  longlong lVar8;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  ulonglong uVar25;
  double dVar26;
  uint uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  uint uStack_d0;
  int aiStack_c0 [4];
  uint auStack_b0 [2];
  undefined8 uStack_a8;
  
  uVar7 = fn_8294B7A8();
  if (-1 < (int)uVar7) {
    uStack_e0 = 0;
    uVar20 = 0;
    if (param_1[2] != 0) {
      iVar19 = 0;
      do {
        if ((param_1[0x22] == *(int *)(*(int *)(param_1[5] + iVar19) + 4)) &&
           (uVar1 = *(uint *)(*(int *)(param_1[5] + iVar19) + 0xc), uStack_e0 <= uVar1)) {
          uStack_e0 = uVar1 + 1;
        }
        uVar20 = uVar20 + 1;
        iVar19 = iVar19 + 4;
      } while (uVar20 < (uint)param_1[2]);
    }
    uVar20 = param_1[3];
    uStack_d8 = 0;
    if (uVar20 != 0) {
      iStack_d4 = 0;
      dVar26 = 0.0;
      uStack_d0 = uVar20;
      do {
        iVar19 = iStack_d4;
        uVar21 = uStack_d8;
        puVar3 = *(uint **)(iStack_d4 + param_1[6]);
        uVar1 = *puVar3;
        if ((uVar1 & 0xfff00000) != 0) {
          uVar7 = (ulonglong)uVar1 & 0xfffff;
          uVar20 = puVar3[1];
          trapWord(6,uVar7,0);
          iVar4 = *(int *)(*(int *)puVar3[4] * 4 + param_1[5]);
          iVar15 = *(int *)(iVar4 + 0x14);
          iVar4 = *(int *)(iVar4 + 0x18);
          iVar9 = (**(code **)(*param_1 + 0x20))(param_1,puVar3,&iStack_dc);
          while ((iVar9 != 0 && ((*puVar3 & 0xfff00000) != 0x74100000))) {
            iVar19 = *(int *)(*(int *)(*(int *)(*(int *)(iStack_dc * (int)uVar7 * 4 + puVar3[2]) * 4
                                               + param_1[5]) + 4) * 4 + param_1[4]);
            if ((*(uint *)(iVar19 + 4) & 2) != 0) {
              uVar16 = 0xffffffff82037f94;
LAB_82955f70:
              fn_82975B00(param_1,puVar3[0xf],0,uVar16);
              return 0xffffffff80004005;
            }
            uVar22 = 0;
            uVar23 = 0;
            if (uVar20 / uVar7 != 0) {
              lVar24 = 0;
              do {
                iVar9 = *(int *)(*(int *)(*(int *)(*(int *)((int)lVar24 + puVar3[2]) * 4 +
                                                  param_1[5]) + 4) * 4 + param_1[4]);
                iVar10 = (**(code **)(*param_1 + 0x170))(param_1,puVar3,uVar23);
                if ((((iVar10 != 1) && (uVar18 = *(uint *)(iVar9 + 4), (uVar18 & 0x40) != 0)) &&
                    (((uVar18 ^ *(uint *)(iVar19 + 4)) & 0x12bf) == 0)) && ((uVar1 & 0xfffff) != 0))
                {
                  lVar8 = lVar24;
                  uVar25 = uVar7;
                  do {
                    uVar17 = 0;
                    uVar18 = 0;
                    iVar9 = *(int *)(*(int *)((int)lVar8 + puVar3[2]) * 4 + param_1[5]);
                    if (param_1[2] != 0) {
                      iVar10 = 0;
                      do {
                        iVar12 = *(int *)(param_1[5] + iVar10);
                        if (((*(int *)(iVar12 + 4) == *(int *)(iVar9 + 4)) &&
                            (*(int *)(iVar12 + 0xc) == *(int *)(iVar9 + 0xc))) &&
                           (*(int *)(iVar12 + 8) == *(int *)(iVar9 + 8))) {
                          uVar17 = *(int *)(iVar12 + 0x5c) + uVar17;
                        }
                        uVar18 = uVar18 + 1;
                        iVar10 = iVar10 + 4;
                      } while (uVar18 < (uint)param_1[2]);
                      if (uVar22 < uVar17) {
                        iStack_dc = (int)uVar23;
                        uVar22 = uVar17;
                      }
                    }
                    lVar8 = lVar8 + 4;
                    uVar25 = uVar25 - 1;
                  } while (uVar25 != 0);
                }
                uVar23 = uVar23 + 1;
                lVar24 = ((ulonglong)uVar1 & 0xfffff) * 4 + lVar24;
              } while ((uVar23 & 0xffffffff) < uVar20 / uVar7);
            }
            iVar10 = *(int *)(*(int *)(iStack_dc * (int)uVar7 * 4 + puVar3[2]) * 4 + param_1[5]);
            iVar19 = *(int *)(iVar10 + 4);
            iVar9 = *(int *)(iVar10 + 0xc);
            iVar10 = *(int *)(iVar10 + 8);
            if ((*(uint *)(*(int *)(iVar19 * 4 + param_1[4]) + 4) & 0x40) == 0) {
              uVar16 = 0xffffffff82037f54;
              goto LAB_82955f70;
            }
            uVar22 = param_1[2];
            uVar17 = 0;
            uVar18 = 0;
            uStack_a8 = 0xffffffffffffffff;
            if (uVar22 != 0) {
              iVar12 = param_1[5];
              iVar13 = 0;
              do {
                iVar11 = *(int *)(iVar12 + iVar13);
                if (((*(int *)(iVar11 + 4) == iVar19) && (*(int *)(iVar11 + 0xc) == iVar9)) &&
                   ((*(int *)(iVar11 + 8) == iVar10 &&
                    (((*(int *)(iVar11 + 0x3c) == 0 &&
                      (uVar2 = *(uint *)(iVar11 + 0x58), uVar21 <= uVar2)) &&
                     (auStack_b0[*(int *)(iVar11 + 0x10)] = uVar18, uVar17 <= uVar2)))))) {
                  uVar17 = uVar2 + 1;
                }
                uVar18 = uVar18 + 1;
                iVar13 = iVar13 + 4;
              } while (uVar18 < uVar22);
            }
            uVar22 = 0;
            iVar12 = 0;
            uVar21 = 0;
            do {
              iVar13 = *(int *)((int)auStack_b0 + uVar21);
              if (iVar13 != -1) {
                iVar11 = fn_82964628((int)param_1,param_1[0x22],uStack_e0,iVar12,dVar26);
                *(int *)((int)aiStack_c0 + uVar21) = iVar11;
                if (iVar11 == -1) {
                  return 0xffffffff8007000e;
                }
                iVar11 = *(int *)(iVar11 * 4 + param_1[5]);
                uVar23 = fn_829640A0(iVar11,*(uint *)(iVar13 * 4 + param_1[5]));
                if ((int)uVar23 < 0) {
                  return uVar23;
                }
                *(int *)(iVar11 + 0x14) = iVar15;
                *(int *)(iVar11 + 0x18) = iVar4;
                uVar22 = uVar22 + 1;
                *(undefined4 *)(iVar11 + 0x68) = 0;
                *(undefined4 *)(iVar11 + 0x6c) = 0xffffffff;
                *(undefined4 *)(iVar11 + 0x70) = 0;
              }
              uVar21 = uVar21 + 4;
              iVar12 = iVar12 + 1;
            } while (uVar21 < 0x10);
            iVar12 = fn_829646C8((int)param_1,uVar22 & 0xfffff | 0x10000000,uVar22,uVar22);
            if (iVar12 == -1) {
              return 0xffffffff8007000e;
            }
            iVar12 = *(int *)(iVar12 * 4 + param_1[6]);
            uVar23 = fn_829632F0(iVar12,(uint)puVar3);
            if ((int)uVar23 < 0) {
              return uVar23;
            }
            iVar11 = 0;
            iVar13 = 0;
            lVar24 = 4;
            do {
              if (*(int *)((int)auStack_b0 + iVar13) != -1) {
                uVar5 = *(undefined4 *)((int)aiStack_c0 + iVar13);
                *(int *)(*(int *)(iVar12 + 8) + iVar11) = *(int *)((int)auStack_b0 + iVar13);
                *(undefined4 *)(*(int *)(iVar12 + 0x10) + iVar11) = uVar5;
                iVar11 = iVar11 + 4;
              }
              iVar13 = iVar13 + 4;
              lVar24 = lVar24 + -1;
            } while (lVar24 != 0);
            uStack_e0 = uStack_e0 + 1;
            iVar12 = iStack_d4;
            for (uVar21 = uStack_d8; uVar21 < uVar17; uVar21 = uVar21 + 1) {
              puVar6 = *(uint **)(iVar12 + param_1[6]);
              if ((*puVar6 & 0xfff00000) != 0) {
                iVar13 = *(int *)puVar6[4];
                do {
                  iVar11 = *(int *)(iVar13 * 4 + param_1[5]);
                  iVar13 = *(int *)(iVar11 + 0x14);
                  iVar11 = *(int *)(iVar11 + 0x18);
                  if (iVar13 == -1) break;
                } while ((iVar13 != iVar15) || (iVar11 != iVar4));
                if ((((iVar13 == iVar15) &&
                     ((iVar11 == iVar4 &&
                      (iVar13 = (**(code **)(*param_1 + 0x20))(param_1,puVar6,0), iVar13 != 0)))) &&
                    ((*puVar6 & 0xfff00000) != 0x74100000)) && (uVar22 = 0, puVar6[1] != 0)) {
                  iVar13 = 0;
                  do {
                    iVar11 = *(int *)(*(int *)(iVar13 + puVar6[2]) * 4 + param_1[5]);
                    if (((*(int *)(iVar11 + 4) == iVar19) && (*(int *)(iVar11 + 0xc) == iVar9)) &&
                       (*(int *)(iVar11 + 8) == iVar10)) {
                      if (*(int *)(iVar11 + 0x3c) == 0) {
                        *(int *)(iVar13 + puVar6[2]) = aiStack_c0[*(int *)(iVar11 + 0x10)];
                      }
                      else {
                        uVar18 = *(uint *)(aiStack_c0[*(int *)(iVar11 + 0x10)] * 4 + param_1[5]);
                        iVar14 = fn_82964628((int)param_1,param_1[0x22],*(int *)(uVar18 + 0xc),
                                             *(int *)(uVar18 + 0x10),dVar26);
                        *(int *)(iVar13 + puVar6[2]) = iVar14;
                        if (*(int *)(iVar13 + puVar6[2]) == -1) {
                          return 0xffffffff8007000e;
                        }
                        iVar14 = *(int *)(*(int *)(iVar13 + puVar6[2]) * 4 + param_1[5]);
                        uVar23 = fn_829640A0(iVar14,uVar18);
                        if ((int)uVar23 < 0) {
                          return uVar23;
                        }
                        *(int *)(iVar14 + 0x38) = aiStack_c0[*(int *)(iVar11 + 0x10)];
                        *(undefined4 *)(iVar14 + 0x3c) = *(undefined4 *)(iVar11 + 0x3c);
                      }
                    }
                    uVar22 = uVar22 + 1;
                    iVar13 = iVar13 + 4;
                  } while (uVar22 < puVar6[1]);
                }
              }
              iVar12 = iVar12 + 4;
            }
            iVar9 = (**(code **)(*param_1 + 0x20))(param_1,puVar3,&iStack_dc);
            uVar21 = uStack_d8;
            iVar19 = iStack_d4;
          }
          iVar15 = fn_82964868((int)param_1,(int)puVar3);
          if (iVar15 < 0) {
            return (longlong)iVar15;
          }
          *puVar3 = 0;
          uVar20 = uStack_d0;
        }
        uStack_d8 = uVar21 + 1;
        iStack_d4 = iVar19 + 4;
      } while (uStack_d8 < uVar20);
    }
    uVar7 = 0;
  }
  return uVar7;
}
