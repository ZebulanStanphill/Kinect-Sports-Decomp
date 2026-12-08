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
extern int fn_82963A30();
extern int fn_829644B8();
extern int fn_82964628();
extern int fn_82975B00();
extern unsigned int fn_8299B3D0();
extern int fn_8299D240();
extern int fn_8299D3A0();
extern int fn_8299D558();
extern int fn_8299D5C0();
extern int fn_8299DE30();
extern int fn_8299E4C0();
extern int memcpy();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Removing unreachable block (ram,0x8299f900) */

ulonglong fn_8299E598(void *param_1,int param_2,int param_3)

{
  unsigned int stack0x00000000 = 0;

  bool bVar1;
  ushort uVar2;
  void *pvVar3;
  uint *puVar4;
  int *piVar5;
  ulonglong uVar6;
  bool bVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  longlong lVar24;
  int iVar26;
  longlong lVar25;
  undefined4 uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  longlong lVar31;
  uint *puVar32;
  ulonglong uVar33;
  uint uVar34;
  ulonglong uVar35;
  int iVar36;
  ulonglong uVar37;
  double dVar38;
  int iStack0000001c;
  int iStack00000024;
  void *in_stack_fffffd08;
  uint uStack_2a0;
  int iStack_29c;
  uint uStack_298;
  uint uStack_294;
  int aiStack_290 [4];
  uint auStack_280 [8];
  uint auStack_260 [8];
  uint auStack_240 [24];
  undefined1 auStack_1e0 [128];
  undefined4 auStack_160 [2];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 auStack_140 [2];
  undefined8 uStack_138;
  undefined8 uStack_130;
  uint auStack_120 [34];
  
  uVar8 = ZEXT48(&stack0x00000000);
  uStack_298 = 0;
  uVar29 = 0;
  iStack0000001c = param_2;
  iStack00000024 = param_3;
  memset(uVar8 - 0x120,0,0x60);
  auStack_260[2] = 0;
  auStack_260[3] = 0;
  auStack_260[4] = 0;
  auStack_260[5] = 0;
  memset(uVar8 - 0x240,0,0x60);
  uVar11 = 0;
  auStack_280[2] = 0;
  auStack_280[3] = 0;
  uStack_158 = 0;
  uStack_138 = 0;
  auStack_280[4] = 0;
  auStack_280[5] = 0;
  uStack_150 = 0;
  uStack_130 = 0;
  if (*(int *)((int)param_1 + 8) != 0) {
    iVar26 = 0;
    do {
      iVar12 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar26);
      if (*(int *)(iVar12 + 4) == *(int *)((int)param_1 + 0x88)) {
        *(undefined4 *)(iVar12 + 0xc) = 0xffffffff;
      }
      uVar11 = uVar11 + 1;
      iVar26 = iVar26 + 4;
    } while (uVar11 < *(uint *)((int)param_1 + 8));
  }
  if (*(int *)((int)param_1 + 0x230) != 0) {
    uVar11 = *(uint *)((int)param_1 + 0x224);
    uVar30 = 0;
    if (uVar11 != 0) {
      lVar31 = 0;
      do {
        iVar26 = (int)lVar31;
        puVar32 = *(uint **)(*(int *)((int)param_1 + 0x230) + iVar26);
        if (((puVar32 != (uint *)0x0) &&
            (uVar19 = *puVar32 & 0xfff00000, (*puVar32 & 0xfff00000) != 0)) &&
           (uVar19 != 0x11000000)) {
          uVar16 = (uint)uVar30;
          if ((((uVar19 == 0x60000000) || (uVar19 == 0x60500000)) ||
              ((uVar19 == 0x60a00000 || ((uVar19 == 0x72e00000 || (uVar19 == 0x60700000)))))) ||
             ((uVar19 == 0x60f00000 || (uVar19 == 0x72100000)))) {
            uStack_2a0 = 0;
            uVar19 = 0;
            uVar11 = 0;
            iVar12 = *(int *)(*(int *)((int)param_1 + 0x230) + iVar26);
            fn_8299D3A0(param_1,*(void **)((int)param_1 + 0x234),0,*(uint *)((int)param_1 + 0x228),
                        *(void **)(iVar12 + 0x10),*(uint *)(iVar12 + 0xc),auStack_1e0,&uStack_2a0);
            uVar35 = (ulonglong)uStack_2a0;
            do {
              fn_8299D240(param_1,*(void **)((int)param_1 + 0x230),*(uint *)((int)param_1 + 0x224),
                          auStack_1e0,&uStack_2a0);
              fn_8299D240(param_1,*(void **)((int)param_1 + 0x234),*(uint *)((int)param_1 + 0x228),
                          auStack_1e0,&uStack_2a0);
              uVar21 = (ulonglong)uStack_2a0;
              bVar1 = uVar35 != uVar21;
              uVar35 = uVar21;
            } while (bVar1);
            uVar17 = 0;
            if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x230) + iVar26) + 0xc) != 0) {
              iVar12 = 0;
              uStack_298 = uVar16;
              do {
                pvVar13 = *(void **)(*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x230) +
                                                               iVar26) + 0x10) + iVar12) * 4 +
                                    *(int *)((int)param_1 + 0x14));
                *(uint *)((int)pvVar13 + 0xc) = uVar16;
                uVar9 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x230),uVar16 + 1,
                                    *(uint *)((int)param_1 + 0x224),
                                    *(uint *)(*(int *)(*(int *)(iVar26 + (int)*(void **)((int)
                                                  param_1 + 0x230)) + 0x10) + iVar12),pvVar13,
                                    &iStack_29c);
                uVar10 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x234),0,
                                     *(uint *)((int)param_1 + 0x228),
                                     *(uint *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x230) +
                                                                iVar26) + 0x10) + iVar12),pvVar13,
                                     &iStack_29c);
                if (uVar19 < uVar10) {
                  uVar19 = uVar10;
                }
                if (iStack_29c != 0) {
                  uVar9 = 0xffffffff;
                }
                if (uVar11 < uVar9) {
                  uVar11 = uVar9;
                }
                uVar17 = uVar17 + 1;
                iVar12 = iVar12 + 4;
                iVar15 = (int)(((ulonglong)*(uint *)((int)pvVar13 + 0x10) + lVar31 & 0xffffffff) <<
                              2);
                uVar34 = *(uint *)(*(int *)(*(int *)((int)param_1 + 0x230) + iVar26) + 0xc);
                *(uint *)((int)auStack_120 + iVar15) = uVar9;
                *(uint *)((int)auStack_240 + iVar15) = uVar10;
                uVar29 = uVar30;
              } while (uVar17 < uVar34);
            }
            iVar26 = (int)((uVar29 & 0xffffffff) << 2);
            *(uint *)((int)auStack_260 + iVar26) = uVar11;
            *(uint *)((int)auStack_280 + iVar26) = uVar19;
            if (uVar21 != 0) {
              lVar25 = uVar8 - 0x1e0;
              uStack_298 = uVar16;
              do {
                uVar11 = *(uint *)lVar25;
                pvVar13 = *(void **)(uVar11 * 4 + *(int *)((int)param_1 + 0x14));
                *(uint *)((int)pvVar13 + 0xc) = uVar16;
                uVar11 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x234),0,
                                     *(uint *)((int)param_1 + 0x228),uVar11,pvVar13,&iStack_29c);
                if (uVar19 < uVar11) {
                  uVar19 = uVar11;
                }
                uVar21 = uVar21 - 1;
                lVar25 = lVar25 + 4;
                *(uint *)((int)auStack_240 +
                         (int)(((ulonglong)*(uint *)((int)pvVar13 + 0x10) + lVar31 & 0xffffffff) <<
                              2)) = uVar11;
                uVar29 = uVar30;
              } while (uVar21 != 0);
            }
            *(uint *)((int)auStack_280 + (int)((uVar29 & 0xffffffff) << 2)) = uVar19;
          }
          else {
            bVar7 = false;
            bVar1 = false;
            uVar19 = 0;
            if (puVar32[3] != 0) {
              iVar12 = 0;
              do {
                if (*(int *)(*(int *)(*(int *)(puVar32[4] + iVar12) * 4 +
                                     *(int *)((int)param_1 + 0x14)) + 0xc) == -1) {
                  bVar7 = true;
                }
                else {
                  bVar1 = true;
                }
                uVar19 = uVar19 + 1;
                iVar12 = iVar12 + 4;
              } while (uVar19 < puVar32[3]);
              if (bVar1) {
                if (!bVar7) goto LAB_8299ec30;
                uVar18 = 0x12c8;
                goto LAB_8299eee8;
              }
            }
            uStack_2a0 = 0;
            iVar12 = *(int *)(iVar26 + (int)*(void **)((int)param_1 + 0x230));
            fn_8299D3A0(param_1,*(void **)((int)param_1 + 0x230),uVar16 + 1,uVar11,
                        *(void **)(iVar12 + 0x10),*(uint *)(iVar12 + 0xc),auStack_1e0,&uStack_2a0);
            iVar12 = *(int *)(*(int *)((int)param_1 + 0x230) + iVar26);
            fn_8299D3A0(param_1,*(void **)((int)param_1 + 0x234),0,*(uint *)((int)param_1 + 0x228),
                        *(void **)(iVar12 + 0x10),*(uint *)(iVar12 + 0xc),auStack_1e0,&uStack_2a0);
            uVar35 = (ulonglong)uStack_2a0;
            do {
              fn_8299D240(param_1,*(void **)((int)param_1 + 0x230),*(uint *)((int)param_1 + 0x224),
                          auStack_1e0,&uStack_2a0);
              fn_8299D240(param_1,*(void **)((int)param_1 + 0x234),*(uint *)((int)param_1 + 0x228),
                          auStack_1e0,&uStack_2a0);
              uVar21 = (ulonglong)uStack_2a0;
              bVar1 = uVar35 != uVar21;
              uVar35 = uVar21;
            } while (bVar1);
            uVar11 = 0;
            iVar12 = *(int *)(*(int *)((int)param_1 + 0x230) + iVar26);
            if (*(int *)(iVar12 + 0xc) == 1) {
              uVar11 = *(uint *)(**(int **)(iVar12 + 0x10) * 4 + *(int *)((int)param_1 + 0x14));
              uVar11 = -(uint)(*(int *)(uVar11 + 0x10) == 4) & uVar11;
            }
            uVar35 = 0;
            uVar17 = 0;
            uVar19 = 0;
            do {
              iVar12 = *(int *)(*(int *)((int)param_1 + 0x230) + iVar26);
              iVar12 = fn_8299DE30(param_1,(uint)uVar35,*(void **)((int)param_1 + 0x234),
                                   *(uint *)((int)param_1 + 0x228),*(void **)(iVar12 + 0x10),
                                   *(uint *)(iVar12 + 0xc));
              if (iVar12 < 0) {
                return (longlong)iVar12;
              }
              uVar9 = uVar19;
              if (iVar12 != 1) {
                if (uVar11 == 0) {
                  if ((ulonglong)*(uint *)((int)auStack_260 + uVar17) <= (uVar30 & 0xffffffff))
                  goto LAB_8299e910;
                }
                else {
                  uVar10 = 0;
                  do {
                    uVar9 = uVar10;
                    if ((ulonglong)auStack_120[uVar10 + uVar17] <= (uVar30 & 0xffffffff)) break;
                    uVar10 = uVar10 + 1;
                    uVar9 = uVar19;
                  } while (uVar10 < 3);
                  if (uVar10 != 3) break;
                }
              }
              uVar17 = uVar17 + 4;
              uVar35 = uVar35 + 1;
              uVar19 = uVar9;
            } while (uVar17 < 0x18);
            if (uVar11 != 0) {
              *(uint *)(uVar11 + 0x10) = uVar9;
            }
LAB_8299e910:
            if ((uVar35 & 0xffffffff) == 6) {
              if (param_2 != 0) {
                return 0xffffffff80004005;
              }
              if (param_3 != 0) {
                return 0xffffffff80004005;
              }
              uVar18 = 0x11a9;
              uVar20 = 0xffffffff8205147c;
              uVar11 = *(uint *)(*(int *)(*(int *)((int)param_1 + 0x230) + iVar26) + 0x3c);
              goto LAB_8299eef4;
            }
            uVar19 = 0;
            uVar11 = 0;
            if (uVar21 != 0) {
              lVar25 = (uVar35 & 0x3fffffff) * 4;
              lVar24 = uVar8 - 0x1e0;
              uStack_298 = (uint)uVar35;
              do {
                uVar17 = *(uint *)lVar24;
                pvVar13 = *(void **)(uVar17 * 4 + *(int *)((int)param_1 + 0x14));
                *(uint *)((int)pvVar13 + 0xc) = (uint)uVar35;
                uVar9 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x230),uVar16 + 1,
                                    *(uint *)((int)param_1 + 0x224),uVar17,pvVar13,&iStack_29c);
                uVar17 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x234),0,
                                     *(uint *)((int)param_1 + 0x228),uVar17,pvVar13,&iStack_29c);
                if (uVar11 < uVar17) {
                  uVar11 = uVar17;
                }
                iVar26 = (int)lVar25;
                if ((*(uint *)((int)param_1 + 0x4c) <= uVar17) &&
                   (*(int *)((int)pvVar13 + 0x10) == 3)) {
                  *(undefined4 *)((int)auStack_160 + iVar26) = 1;
                }
                if (iStack_29c != 0) {
                  *(undefined4 *)((int)auStack_140 + iVar26) = 1;
                }
                if ((uVar11 != 0) || (iStack_29c != 0)) {
                  uVar9 = 0xffffffff;
                }
                if (uVar19 < uVar9) {
                  uVar19 = uVar9;
                }
                uVar21 = uVar21 - 1;
                iVar26 = (int)(((ulonglong)*(uint *)((int)pvVar13 + 0x10) + lVar25 & 0xffffffff) <<
                              2);
                lVar24 = lVar24 + 4;
                *(uint *)((int)auStack_120 + iVar26) = uVar9;
                *(uint *)((int)auStack_240 + iVar26) = uVar17;
                uVar29 = uVar35;
              } while (uVar21 != 0);
            }
            iVar26 = (int)((uVar35 & 0xffffffff) << 2);
            *(uint *)((int)auStack_260 + iVar26) = uVar19;
            *(uint *)((int)auStack_280 + iVar26) = uVar11;
            fn_8299D558(param_1);
          }
        }
LAB_8299ec30:
        uVar11 = *(uint *)((int)param_1 + 0x224);
        uVar30 = uVar30 + 1;
        lVar31 = lVar31 + 4;
      } while ((uVar30 & 0xffffffff) < (ulonglong)uVar11);
    }
  }
  if (*(int *)((int)param_1 + 0x234) != 0) {
    uVar11 = *(uint *)((int)param_1 + 0x228);
    uVar30 = 0;
    if (uVar11 != 0) {
      dVar38 = 0.0;
      do {
        iVar26 = (int)((uVar30 & 0x3fffffff) << 2);
        puVar32 = *(uint **)(*(int *)((int)param_1 + 0x234) + iVar26);
        if (((puVar32 != (uint *)0x0) &&
            (uVar19 = *puVar32 & 0xfff00000, (*puVar32 & 0xfff00000) != 0)) &&
           (uVar19 != 0x11000000)) {
          if ((((uVar19 == 0x60000000) || (uVar19 == 0x60500000)) ||
              ((uVar19 == 0x60a00000 || ((uVar19 == 0x60f00000 || (uVar19 == 0x72e00000)))))) ||
             (((uVar19 == 0x60700000 ||
               ((((uVar19 == 0x72300000 || (uVar19 == 0x72500000)) || (uVar19 == 0x72100000)) ||
                ((uVar19 == 0x72600000 || (uVar19 == 0x72700000)))))) ||
              (((uVar19 == 0x72800000 || ((uVar19 == 0x72a00000 || (uVar19 == 0x72900000)))) ||
               (uVar19 == 0x72b00000)))))) {
            uVar11 = 0;
            uVar19 = 0;
            if (puVar32[3] != 0) {
              uVar16 = (int)uVar30 + 1;
              iVar12 = 0;
              do {
                pvVar13 = *(void **)(*(int *)(puVar32[4] + iVar12) * 4 +
                                    *(int *)((int)param_1 + 0x14));
                if (*(short *)((int)param_1 + 0xca) == 0x104) {
                  *(int *)((int)pvVar13 + 0xc) = (int)uVar30;
                  uVar29 = uVar30;
                }
                else {
                  uVar29 = uVar30 + 2;
                  *(int *)((int)pvVar13 + 0xc) = (int)uVar29;
                }
                uStack_298 = (uint)uVar29;
                uVar17 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x234),uVar16,
                                     *(uint *)((int)param_1 + 0x228),
                                     *(uint *)(*(int *)(*(int *)((int)*(void **)((int)param_1 +
                                                                                0x234) + iVar26) +
                                                       0x10) + iVar12),pvVar13,&iStack_29c);
                if (uVar11 < uVar17) {
                  uVar11 = uVar17;
                }
                uStack_2a0 = 0;
                lVar31 = (uVar29 & 0x3fffffff) * 4;
                pvVar3 = *(void **)((int)param_1 + 0x234);
                uVar9 = *(uint *)((int)param_1 + 0x228);
                iVar15 = *(int *)((int)pvVar3 + iVar26);
                *(uint *)((int)auStack_240 +
                         (int)(((ulonglong)*(uint *)((int)pvVar13 + 0x10) + lVar31 & 0xffffffff) <<
                              2)) = uVar17;
                fn_8299D3A0(param_1,pvVar3,uVar16,uVar9,*(void **)(iVar15 + 0x10),
                            *(uint *)(iVar15 + 0xc),auStack_1e0,&uStack_2a0);
                uVar35 = (ulonglong)uStack_2a0;
                do {
                  fn_8299D240(param_1,*(void **)((int)param_1 + 0x230),
                              *(uint *)((int)param_1 + 0x224),auStack_1e0,&uStack_2a0);
                  fn_8299D240(param_1,*(void **)((int)param_1 + 0x234),
                              *(uint *)((int)param_1 + 0x228),auStack_1e0,&uStack_2a0);
                  uVar21 = (ulonglong)uStack_2a0;
                  bVar1 = uVar35 != uVar21;
                  uVar35 = uVar21;
                } while (bVar1);
                if (uVar21 != 0) {
                  lVar25 = uVar8 - 0x1e0;
                  do {
                    uVar17 = *(uint *)lVar25;
                    pvVar13 = *(void **)(uVar17 * 4 + *(int *)((int)param_1 + 0x14));
                    *(uint *)((int)pvVar13 + 0xc) = (uint)uVar29;
                    uVar17 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x234),uVar16,
                                         *(uint *)((int)param_1 + 0x228),uVar17,pvVar13,&iStack_29c)
                    ;
                    if (uVar11 < uVar17) {
                      uVar11 = uVar17;
                    }
                    uVar21 = uVar21 - 1;
                    lVar25 = lVar25 + 4;
                    *(uint *)((int)auStack_240 +
                             (int)(((ulonglong)*(uint *)((int)pvVar13 + 0x10) + lVar31 & 0xffffffff)
                                  << 2)) = uVar17;
                  } while (uVar21 != 0);
                }
                fn_8299D558(param_1);
                uVar19 = uVar19 + 1;
                iVar12 = iVar12 + 4;
                puVar32 = *(uint **)(*(int *)((int)param_1 + 0x234) + iVar26);
              } while (uVar19 < puVar32[3]);
            }
            iVar26 = (int)((uVar29 & 0xffffffff) << 2);
            if (*(uint *)((int)auStack_280 + iVar26) < uVar11) {
              *(uint *)((int)auStack_280 + iVar26) = uVar11;
            }
          }
          else if ((uVar19 != 0x72200000) && (uVar19 != 0x72400000)) {
            if (*(short *)((int)param_1 + 0xca) == 0x101) {
              uVar19 = 0;
              uVar23 = 0;
              puVar4 = *(uint **)(*(int *)((int)param_1 + 0x234) + iVar26);
              uVar21 = (ulonglong)*puVar4;
              uVar35 = uVar21 & 0xfffff;
              uVar33 = puVar4[1] / uVar35;
              trapWord(6,uVar35,0);
              if ((int)uVar33 == 0) goto LAB_8299ee50;
              uVar35 = (ulonglong)puVar32[2];
              lVar31 = (uVar21 & 0xfffff) * 4;
              do {
                uVar21 = 0;
                iVar12 = *(int *)(*(int *)uVar35 * 4 + *(int *)((int)param_1 + 0x14));
                if ((uVar23 & 0xffffffff) != 0) {
                  lVar25 = 0;
                  do {
                    iVar15 = *(int *)(*(int *)((int)lVar25 + puVar32[2]) * 4 +
                                     *(int *)((int)param_1 + 0x14));
                    if (((*(int *)(iVar12 + 4) == *(int *)(iVar15 + 4)) &&
                        (*(int *)(iVar12 + 8) == *(int *)(iVar15 + 8))) &&
                       (*(int *)(iVar12 + 0xc) == *(int *)(iVar15 + 0xc))) break;
                    uVar21 = uVar21 + 1;
                    lVar25 = lVar31 + lVar25;
                  } while ((uVar21 & 0xffffffff) < (uVar23 & 0xffffffff));
                }
                if ((((uVar23 & 0xffffffff) == (uVar21 & 0xffffffff)) &&
                    (*(int *)(iVar12 + 4) == *(int *)((int)param_1 + 0x88))) &&
                   (1 < *(uint *)(iVar12 + 0xc))) {
                  uVar19 = uVar19 + 1;
                }
                uVar23 = uVar23 + 1;
                uVar35 = uVar35 + lVar31;
              } while ((uVar23 & 0xffffffff) < uVar33);
              if (uVar19 < 3) goto LAB_8299ee50;
              if (iStack0000001c != 0) {
                return 0xffffffff80004005;
              }
              if (iStack00000024 != 0) {
                return 0xffffffff80004005;
              }
              uVar11 = puVar32[0xf];
            }
            else {
LAB_8299ee50:
              bVar7 = false;
              bVar1 = false;
              uVar19 = 0;
              if (puVar32[3] != 0) {
                iVar12 = 0;
                do {
                  if (*(int *)(*(int *)(*(int *)(puVar32[4] + iVar12) * 4 +
                                       *(int *)((int)param_1 + 0x14)) + 0xc) == -1) {
                    bVar7 = true;
                  }
                  else {
                    bVar1 = true;
                  }
                  uVar19 = uVar19 + 1;
                  iVar12 = iVar12 + 4;
                } while (uVar19 < puVar32[3]);
                if (bVar1) {
                  if (!bVar7) goto LAB_8299f844;
                  uVar18 = 0x12c9;
LAB_8299eee8:
                  uVar11 = 0;
                  uVar20 = 0xffffffff820514d4;
LAB_8299eef4:
                  fn_82975B00(param_1,uVar11,uVar18,uVar20);
                  return 0xffffffff80004005;
                }
              }
              uStack_2a0 = 0;
              uVar21 = uVar30 + 1;
              iVar12 = *(int *)((int)*(void **)((int)param_1 + 0x234) + iVar26);
              uVar19 = (uint)uVar21;
              fn_8299D3A0(param_1,*(void **)((int)param_1 + 0x234),uVar19,uVar11,
                          *(void **)(iVar12 + 0x10),*(uint *)(iVar12 + 0xc),auStack_120,&uStack_2a0)
              ;
              uVar35 = (ulonglong)uStack_2a0;
              do {
                fn_8299D240(param_1,*(void **)((int)param_1 + 0x230),*(uint *)((int)param_1 + 0x224)
                            ,auStack_120,&uStack_2a0);
                fn_8299D240(param_1,*(void **)((int)param_1 + 0x234),*(uint *)((int)param_1 + 0x228)
                            ,auStack_120,&uStack_2a0);
                uVar23 = (ulonglong)uStack_2a0;
                bVar1 = uVar35 != uVar23;
                uVar35 = uVar23;
              } while (bVar1);
              uVar2 = *(ushort *)((int)param_1 + 0xca);
              uVar16 = 0xffffffff;
              uVar11 = 0xffffffff;
              if (((uVar2 == 0x102) || (uVar2 == 0x103)) &&
                 (piVar5 = *(int **)(*(int *)((int)param_1 + 0x234) + iVar26), *piVar5 == 0x50000004
                 )) {
                piVar5 = (int *)piVar5[2];
                iVar12 = *(int *)(*piVar5 * 4 + *(int *)((int)param_1 + 0x14));
                if (*(int *)(iVar12 + 4) == *(int *)((int)param_1 + 0x88)) {
                  uVar11 = *(uint *)(iVar12 + 0xc);
                }
                iVar12 = *(int *)(piVar5[4] * 4 + *(int *)((int)param_1 + 0x14));
                if (*(int *)(iVar12 + 4) == *(int *)((int)param_1 + 0x88)) {
                  uVar16 = *(uint *)(iVar12 + 0xc);
                }
              }
              bVar1 = false;
              if (uVar23 == 0) {
LAB_8299f0b4:
                bVar1 = true;
                if (*(int *)((int)param_1 + 0x450) == 0) goto LAB_8299f0c4;
              }
              else {
                lVar31 = uVar8 - 0x120;
                do {
                  if ((uVar21 & 0xffffffff) < (ulonglong)*(uint *)((int)param_1 + 0x228)) {
                    lVar24 = *(uint *)((int)param_1 + 0x228) - uVar21;
                    lVar25 = (uVar21 & 0x3fffffff) * 4 + (ulonglong)*(uint *)((int)param_1 + 0x234);
                    do {
                      puVar32 = (uint *)*(int *)lVar25;
                      if ((puVar32 != (uint *)0x0) &&
                         (uVar17 = *puVar32, (uVar17 & 0xfff00000) == 0x70f00000)) {
                        uVar9 = 0;
                        if ((uVar17 & 0xfffff) != 0) {
                          iVar12 = 0;
                          do {
                            if ((*(int *)(iVar12 + puVar32[2]) == *(int *)lVar31) ||
                               (*(int *)(*(int *)(*(int *)(iVar12 + puVar32[2]) * 4 +
                                                 *(int *)((int)param_1 + 0x14)) + 0x38) ==
                                *(int *)lVar31)) {
                              bVar1 = true;
                            }
                            uVar9 = uVar9 + 1;
                            iVar12 = iVar12 + 4;
                          } while (uVar9 < (uVar17 & 0xfffff));
                        }
                      }
                      lVar25 = lVar25 + 4;
                      lVar24 = lVar24 + -1;
                    } while (lVar24 != 0);
                  }
                  uVar35 = uVar35 - 1;
                  lVar31 = lVar31 + 4;
                } while (uVar35 != 0);
                if (!bVar1) goto LAB_8299f0b4;
LAB_8299f0c4:
                bVar1 = false;
              }
              puVar32 = *(uint **)(*(int *)((int)param_1 + 0x234) + iVar26);
              uVar17 = *puVar32;
              if (((((uVar17 & 0xfffff) == 1) && ((uVar17 & 0xfff00000) != 0x50000000)) &&
                  (uVar23 == 1)) &&
                 ((*(int *)(*(int *)(auStack_120[0] * 4 + *(int *)((int)param_1 + 0x14)) + 0x10) ==
                   3 && (bVar1)))) {
                uVar35 = 1;
                lVar31 = uVar8 - 0x224;
                lVar25 = uVar8 - 0x27c;
                do {
                  if (((uVar30 & 0xffffffff) < (ulonglong)*(uint *)lVar25) &&
                     ((ulonglong)*(uint *)lVar31 <= (uVar30 & 0xffffffff))) break;
                  uVar35 = uVar35 + 1;
                  lVar25 = lVar25 + 4;
                  lVar31 = lVar31 + 0x10;
                } while ((uVar35 & 0xffffffff) < 6);
                if ((uVar35 & 0xffffffff) == 6) goto LAB_8299f15c;
              }
              else {
LAB_8299f15c:
                uVar35 = (ulonglong)bVar1;
                if (uVar35 < 6) {
                  lVar31 = uVar35 * 4 + (uVar8 - 0x280);
                  do {
                    if ((((ulonglong)*(uint *)lVar31 <= (uVar30 & 0xffffffff)) &&
                        ((uVar35 & 0xffffffff) != (ulonglong)uVar11)) &&
                       ((uVar35 & 0xffffffff) != (ulonglong)uVar16)) break;
                    uVar35 = uVar35 + 1;
                    lVar31 = lVar31 + 4;
                  } while ((uVar35 & 0xffffffff) < 6);
                }
              }
              if ((((uVar35 & 0xffffffff) == 0) || (bVar1)) || (*(int *)((int)param_1 + 0x450) == 0)
                 ) {
                if ((uVar35 & 0xffffffff) != 6) {
                  bVar1 = false;
                  if ((((uVar17 & 0xfff00000) == 0x50000000) && (uVar2 < 0x104)) &&
                     (puVar32[3] == 1)) {
                    iVar12 = *(int *)((int)*(void **)((int)param_1 + 0x234) + iVar26);
                    fn_8299D5C0(param_1,*(void **)((int)param_1 + 0x234),uVar19,
                                *(uint *)((int)param_1 + 0x228),*(void **)(iVar12 + 0x10),
                                *(uint *)(iVar12 + 0xc),&uStack_294,aiStack_290,in_stack_fffffd08);
                    if (aiStack_290[0] != 0) {
                      uStack_294 = 4;
                    }
                    uVar11 = uStack_294;
                    if (uStack_294 < 4) {
                      uStack_294 = 3;
                    }
                    if (4 < uVar11) {
                      uStack_294 = 4;
                    }
                    uVar11 = uStack_294;
                    iVar12 = fn_82963998(0x74);
                    if (iVar12 == 0) {
                      pvVar13 = (void *)0x0;
                    }
                    else {
                      pvVar13 = (void *)fn_829632A0();
                    }
                    if (pvVar13 == (void *)0x0) {
                      return 0xffffffff8007000e;
                    }
                    puVar32 = *(uint **)(*(int *)((int)param_1 + 0x234) + iVar26);
                    iVar12 = fn_82963A30(pvVar13,*puVar32,puVar32[1],uVar11,0);
                    if (iVar12 < 0) {
                      return (longlong)iVar12;
                    }
                    uVar29 = fn_829632F0((int)pvVar13,
                                         *(uint *)(*(int *)((int)param_1 + 0x234) + iVar26));
                    if ((int)uVar29 < 0) {
                      return uVar29;
                    }
                    memcpy(*(undefined4 *)((int)pvVar13 + 8),
                           *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x234) + iVar26) + 8),
                           *(int *)((int)pvVar13 + 4) << 2);
                    iVar12 = *(int *)(*(int *)((int)param_1 + 0x234) + iVar26);
                    uVar16 = *(uint *)(iVar12 + 0xc);
                    memcpy(uVar8 - 0x260,*(undefined4 *)(iVar12 + 0x10),uVar16 << 2);
                    *(void **)(*(int *)((int)param_1 + 0x234) + iVar26) = pvVar13;
                    iVar12 = fn_829644B8(param_1,pvVar13);
                    if (iVar12 < 0) {
                      return (longlong)iVar12;
                    }
                    uVar29 = 0;
                    uVar17 = 0;
                    if (uVar16 != 0) {
                      lVar31 = uVar8 - 0x260;
                      bVar1 = false;
                      do {
                        uVar10 = 0;
                        uVar9 = *(uint *)lVar31;
                        if (*(int *)((int)param_1 + 8) != 0) {
                          iVar12 = 0;
                          do {
                            iVar15 = *(int *)(iVar12 + *(int *)((int)param_1 + 0x14));
                            if ((uVar10 == uVar9) || (*(uint *)(iVar15 + 0x38) == uVar9)) {
                              uVar34 = 0;
                              if (uVar11 != 0) {
                                iVar36 = 0;
                                do {
                                  iVar14 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),
                                                       (int)uVar35,uVar34,dVar38);
                                  *(int *)(iVar36 + *(int *)((int)pvVar13 + 0x10)) = iVar14;
                                  if (*(int *)(iVar36 + *(int *)((int)pvVar13 + 0x10)) == -1) {
                                    return 0xffffffff8007000e;
                                  }
                                  uVar34 = uVar34 + 1;
                                  piVar5 = (int *)(iVar36 + *(int *)((int)pvVar13 + 0x10));
                                  iVar36 = iVar36 + 4;
                                  iVar14 = *(int *)(*piVar5 * 4 + *(int *)((int)param_1 + 0x14));
                                  *(undefined4 *)(iVar14 + 0x48) = *(undefined4 *)(iVar15 + 0x48);
                                  *(undefined4 *)(iVar14 + 0x54) = *(undefined4 *)(iVar15 + 0x54);
                                  *(undefined4 *)(iVar14 + 0x58) = *(undefined4 *)(iVar15 + 0x58);
                                  *(undefined4 *)(iVar14 + 0x3c) = *(undefined4 *)(iVar15 + 0x3c);
                                } while (uVar34 < uVar11);
                              }
                              if ((uVar21 & 0xffffffff) < (ulonglong)*(uint *)((int)param_1 + 0x228)
                                 ) {
                                lVar25 = (uVar21 & 0x3fffffff) << 2;
                                uVar33 = uVar21;
                                do {
                                  puVar32 = *(uint **)((int)lVar25 + *(int *)((int)param_1 + 0x234))
                                  ;
                                  if ((puVar32 != (uint *)0x0) && (uVar34 = *puVar32, uVar34 != 0))
                                  {
                                    uVar6 = (ulonglong)uVar34 & 0xfffff;
                                    uVar28 = puVar32[1] / uVar6;
                                    trapWord(6,uVar6,0);
                                    if ((int)uVar28 != 0) {
                                      lVar24 = 0;
                                      iVar15 = 0;
                                      do {
                                        if (uVar6 < 3) {
                                          if (uVar6 == 1) {
                                            if (*(uint *)(puVar32[2] + iVar15) == uVar10) {
                                              if (uVar11 == 4) {
                                                uVar27 = (*(undefined4 **)((int)pvVar13 + 0x10))[3];
                                              }
                                              else {
                                                uVar27 = **(undefined4 **)((int)pvVar13 + 0x10);
                                              }
                                              *(undefined4 *)(puVar32[2] + iVar15) = uVar27;
                                              if ((uVar29 & 0xffffffff) < (uVar33 & 0xffffffff)) {
                                                uVar29 = uVar33;
                                              }
                                            }
                                          }
                                          else {
                                            lVar22 = 0;
                                            if ((uVar34 & 0xfffff) != 0) {
                                              iVar36 = 0;
                                              uVar37 = uVar6;
                                              do {
                                                iVar14 = (int)((lVar24 + lVar22 & 0xffffffffU) << 2)
                                                ;
                                                if ((*(uint *)(iVar14 + puVar32[2]) == uVar10) &&
                                                   (*(undefined4 *)(iVar14 + puVar32[2]) =
                                                         *(undefined4 *)
                                                          (*(int *)((int)pvVar13 + 0x10) + iVar36),
                                                   (uVar29 & 0xffffffff) < (uVar33 & 0xffffffff))) {
                                                  uVar29 = uVar33;
                                                }
                                                lVar22 = lVar22 + 1;
                                                iVar36 = iVar36 + 4;
                                                uVar37 = uVar37 - 1;
                                              } while (uVar37 != 0);
                                            }
                                          }
                                        }
                                        else {
                                          lVar22 = 0;
                                          if ((uVar34 & 0xfffff) != 0) {
                                            iVar36 = 0;
                                            uVar37 = uVar6;
                                            do {
                                              iVar14 = (int)((lVar24 + lVar22 & 0xffffffffU) << 2);
                                              if ((*(uint *)(iVar14 + puVar32[2]) == uVar10) &&
                                                 (*(undefined4 *)(iVar14 + puVar32[2]) =
                                                       *(undefined4 *)
                                                        (*(int *)((int)pvVar13 + 0x10) + iVar36),
                                                 (uVar29 & 0xffffffff) < (uVar33 & 0xffffffff))) {
                                                uVar29 = uVar33;
                                              }
                                              lVar22 = lVar22 + 1;
                                              iVar36 = iVar36 + 4;
                                              uVar37 = uVar37 - 1;
                                            } while (uVar37 != 0);
                                          }
                                        }
                                        uVar28 = uVar28 - 1;
                                        iVar15 = iVar15 + 4;
                                        lVar24 = lVar24 + uVar6;
                                      } while (uVar28 != 0);
                                    }
                                  }
                                  uVar33 = uVar33 + 1;
                                  lVar25 = lVar25 + 4;
                                } while ((uVar33 & 0xffffffff) <
                                         (ulonglong)*(uint *)((int)param_1 + 0x228));
                              }
                              bVar1 = true;
                            }
                            uVar10 = uVar10 + 1;
                            iVar12 = iVar12 + 4;
                          } while (uVar10 < *(uint *)((int)param_1 + 8));
                        }
                        uVar17 = uVar17 + 1;
                        lVar31 = lVar31 + 4;
                      } while (uVar17 < uVar16);
                    }
                    iVar12 = (int)((uVar35 & 0xffffffff) << 2);
                    uVar27 = (undefined4)uVar29;
                    if ((ulonglong)*(uint *)((int)auStack_280 + iVar12) < (uVar29 & 0xffffffff)) {
                      *(undefined4 *)((int)auStack_280 + iVar12) = uVar27;
                    }
                    iVar12 = (int)((uVar35 & 0xfffffff) << 4);
                    if ((ulonglong)*(uint *)((int)auStack_240 + iVar12) < (uVar29 & 0xffffffff)) {
                      *(undefined4 *)((int)auStack_240 + iVar12) = uVar27;
                    }
                    if ((ulonglong)*(uint *)((int)auStack_240 + iVar12 + 4) < (uVar29 & 0xffffffff))
                    {
                      *(undefined4 *)((int)auStack_240 + iVar12 + 4) = uVar27;
                    }
                    if ((ulonglong)*(uint *)((int)auStack_240 + iVar12 + 8) < (uVar29 & 0xffffffff))
                    {
                      *(undefined4 *)((int)auStack_240 + iVar12 + 8) = uVar27;
                    }
                    if ((ulonglong)*(uint *)((int)auStack_240 + iVar12 + 0xc) <
                        (uVar29 & 0xffffffff)) {
                      *(undefined4 *)((int)auStack_240 + iVar12 + 0xc) = uVar27;
                    }
                    uVar29 = (ulonglong)uStack_298;
                    if (bVar1) goto LAB_8299f844;
                  }
                  uVar11 = 0;
                  if (uVar23 == 0) {
                    **(undefined4 **)(*(int *)((int)param_1 + 0x234) + iVar26) = 0;
                  }
                  else {
                    lVar31 = uVar8 - 0x120;
                    do {
                      uVar16 = *(uint *)lVar31;
                      pvVar13 = *(void **)(uVar16 * 4 + *(int *)((int)param_1 + 0x14));
                      *(int *)((int)pvVar13 + 0xc) = (int)uVar35;
                      uVar16 = fn_8299B3D0(param_1,*(void **)((int)param_1 + 0x234),uVar19,
                                           *(uint *)((int)param_1 + 0x228),uVar16,pvVar13,
                                           &iStack_29c);
                      if (uVar11 < uVar16) {
                        uVar11 = uVar16;
                      }
                      uVar23 = uVar23 - 1;
                      lVar31 = lVar31 + 4;
                      *(uint *)((int)auStack_240 +
                               (int)(((ulonglong)*(uint *)((int)pvVar13 + 0x10) +
                                      (uVar35 & 0x3fffffff) * 4 & 0xffffffff) << 2)) = uVar16;
                    } while (uVar23 != 0);
                    iVar26 = (int)((uVar35 & 0xffffffff) << 2);
                    if (*(uint *)((int)auStack_280 + iVar26) < uVar11) {
                      *(uint *)((int)auStack_280 + iVar26) = uVar11;
                    }
                    fn_8299D558(param_1);
                  }
                  goto LAB_8299f844;
                }
                if (uVar2 == 0x104) goto joined_r0x8299f8f4;
              }
              else {
                if (iStack0000001c != 0) {
                  return 0xffffffff80004005;
                }
joined_r0x8299f8f4:
                if (iStack00000024 != 0) {
                  return 0xffffffff80004005;
                }
              }
              uVar11 = puVar32[0xf];
            }
            uVar18 = 0x11a9;
            uVar20 = 0xffffffff8205147c;
            goto LAB_8299eef4;
          }
        }
LAB_8299f844:
        uVar11 = *(uint *)((int)param_1 + 0x228);
        uVar30 = uVar30 + 1;
        param_2 = iStack0000001c;
      } while ((uVar30 & 0xffffffff) < (ulonglong)uVar11);
    }
  }
  if ((((*(int *)((int)param_1 + 0x230) == 0) || (*(short *)((int)param_1 + 0xca) != 0x104)) ||
      (param_2 != 0)) || (uVar29 = fn_8299E4C0(param_1), -1 < (int)uVar29)) {
    uVar29 = 0;
  }
  return uVar29;
}
