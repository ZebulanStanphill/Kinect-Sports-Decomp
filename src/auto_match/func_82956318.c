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

extern int fn_8294AC48();
extern int fn_8294C890();
extern int fn_8294CF28();
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern void fn_82BA02A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_20 */

ulonglong fn_82956318(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int iVar14;
  ulonglong uVar13;
  void *pvVar15;
  ulonglong *puVar18;
  ulonglong uVar16;
  longlong lVar17;
  int *piVar19;
  ulonglong uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  ulonglong *puVar24;
  int *piVar25;
  ulonglong uVar26;
  uint **ppuVar27;
  ulonglong uVar28;
  undefined4 *puVar29;
  int iVar30;
  ulonglong uVar31;
  uint *puVar32;
  uint uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  double dVar36;
  uint auStack_180 [3];
  undefined4 uStack_174;
  int aiStack_170 [4];
  ulonglong uStack_160;
  undefined4 uStack_154;
  uint *apuStack_150 [16];
  int aiStack_110 [4];
  ulonglong auStack_100 [2];
  ulonglong auStack_f0 [2];
  int aiStack_e0 [4];
  int aiStack_d0 [4];
  int aiStack_c0 [4];
  int aiStack_b0 [4];
  int aiStack_a0 [4];
  int aiStack_90 [10];
  
  aiStack_170[3] = 3;
  uVar23 = **(uint **)(param_1 + 0x104);
  auStack_180[0] = 0;
  uVar13 = (ulonglong)uVar23 & 0xfffff;
  aiStack_170[0] = 0;
  aiStack_170[1] = 1;
  aiStack_170[2] = 2;
  uVar31 = 0;
  puVar18 = (ulonglong *)0x0;
  bVar12 = false;
  iVar14 = fn_8294AC48(param_1,*(uint **)(param_1 + 0x104),0xffffffff82035f90,apuStack_150,
                       auStack_180,aiStack_110,aiStack_170,uVar13);
  bVar1 = iVar14 == 1;
  if (bVar1) {
    iVar14 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),0xffffffff82035f30,apuStack_150,
                         auStack_180,aiStack_110,aiStack_170,uVar13);
  }
  if (iVar14 == 0) {
    puVar18 = (ulonglong *)0x0;
    uVar33 = 0;
    do {
      bVar11 = false;
      iVar14 = 0;
      if ((uVar23 & 0xfffff) == 0) {
LAB_82956484:
        puVar18 = auStack_f0 + (uVar33 & 0xfffffff) * -2;
        break;
      }
      uVar34 = uVar13;
      do {
        iVar30 = *(int *)(*(int *)((int)auStack_100 + (uVar33 * 4 + iVar14) * 4) * 4 +
                         *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(iVar30 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100)
             == 0) || (*(int *)(iVar30 + 8) != -1)) {
LAB_82956460:
          bVar11 = true;
        }
        else {
          dVar36 = 0.0;
          if (bVar1) {
            dVar36 = 1.0;
          }
          if (*(double *)(iVar30 + 0x20) != dVar36) goto LAB_82956460;
        }
        iVar14 = iVar14 + 1;
        uVar34 = uVar34 - 1;
      } while (uVar34 != 0);
      if (!bVar11) goto LAB_82956484;
      uVar33 = uVar33 + 1;
    } while (uVar33 < 2);
    bVar11 = false;
    if ((uVar23 & 0xfffff) != 0) {
      piVar19 = aiStack_110;
      uVar34 = uVar13;
      do {
        iVar14 = *(int *)(*piVar19 * 4 + *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(iVar14 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100)
             == 0) || (*(int *)(iVar14 + 8) != -1)) {
LAB_829564fc:
          bVar11 = true;
        }
        else {
          dVar36 = 1.0;
          if (bVar1) {
            dVar36 = 0.0;
          }
          if (*(double *)(iVar14 + 0x20) != dVar36) goto LAB_829564fc;
        }
        piVar19 = piVar19 + 1;
        uVar34 = uVar34 - 1;
      } while (uVar34 != 0);
      puVar18 = (ulonglong *)(-(uint)!bVar11 & (uint)puVar18);
    }
    if (puVar18 != (ulonglong *)0x0) {
      if ((uVar23 & 0xfffff) != 0) {
        iVar14 = *(int *)(param_1 + 0x14);
        puVar29 = &uStack_174;
        uVar34 = uVar13;
        puVar24 = puVar18;
        do {
          uVar28 = 0;
          iVar30 = *(int *)(*(int *)puVar24 * 4 + iVar14);
          if ((uVar31 & 0xffffffff) != 0) {
            piVar19 = aiStack_170;
            do {
              if (*(int *)(iVar30 + 0x48) == *piVar19) break;
              uVar28 = uVar28 + 1;
              piVar19 = piVar19 + 1;
            } while ((uVar28 & 0xffffffff) < (uVar31 & 0xffffffff));
          }
          if ((uVar28 & 0xffffffff) == (uVar31 & 0xffffffff)) {
            uVar31 = uVar31 + 1;
            puVar29 = puVar29 + 1;
            *puVar29 = *(undefined4 *)(iVar30 + 0x48);
          }
          puVar24 = (ulonglong *)((int)puVar24 + 4);
          uVar34 = uVar34 - 1;
        } while (uVar34 != 0);
      }
LAB_8295659c:
      uVar28 = (ulonglong)auStack_180[0];
      goto LAB_829565a0;
    }
LAB_8295651c:
    uVar13 = 1;
  }
  else {
    uVar23 = **(uint **)(param_1 + 0x104);
    uVar13 = (ulonglong)uVar23 & 0xfffff;
    uVar34 = fn_8294AC48(param_1,*(uint **)(param_1 + 0x104),0xffffffff82035d30,apuStack_150,
                         auStack_180,aiStack_110,aiStack_170,uVar13);
    bVar1 = (int)uVar34 != 1;
    if (!bVar1) {
      uVar34 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),0xffffffff82035e90,apuStack_150,
                           auStack_180,aiStack_110,aiStack_170,uVar13);
    }
    if ((int)uVar34 == 0) {
      uVar34 = 0;
      if ((uVar23 & 0xfffff) != 0) {
        iVar14 = *(int *)(param_1 + 0x14);
        puVar29 = &uStack_174;
        puVar18 = auStack_100;
        do {
          iVar30 = *(int *)(puVar18 + 2);
          iVar10 = *(int *)(*(int *)(puVar18 + -2) * 4 + iVar14);
          iVar4 = *(int *)(*(int *)puVar18 * 4 + iVar14);
          if ((((iVar30 != *(int *)(puVar18 + 8)) ||
               (*(int *)(puVar18 + 4) != *(int *)(puVar18 + 10))) ||
              (*(int *)(puVar18 + 6) != *(int *)(puVar18 + 0xc))) ||
             (iVar30 != *(int *)(puVar18 + 4))) goto LAB_8295651c;
          iVar2 = *(int *)(param_1 + 0x10);
          iVar5 = *(int *)(*(int *)(puVar18 + 6) * 4 + *(int *)(param_1 + 0x14));
          if (((((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + iVar2) + 4) & 0x100) == 0) ||
               ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) * 4 + iVar2) + 4) & 0x100) == 0)) ||
              (((*(uint *)(*(int *)(*(int *)(iVar5 + 4) * 4 + iVar2) + 4) & 0x100) == 0 ||
               ((*(double *)(iVar10 + 0x20) != 1.0 ||
                (uStack_160 = (ulonglong)(int)((-(uint)bVar1 & 0xfffffffe) + 1),
                *(double *)(iVar4 + 0x20) != (double)(longlong)uStack_160)))))) ||
             (*(double *)(iVar5 + 0x20) != 0.0)) goto LAB_8295651c;
          iVar30 = *(int *)(iVar30 * 4 + *(int *)(param_1 + 0x14));
          if (*(int *)(iVar30 + 4) != *(int *)(param_1 + 0x88)) {
            bVar12 = true;
          }
          uVar28 = 0;
          if ((uVar31 & 0xffffffff) != 0) {
            piVar19 = aiStack_170;
            do {
              if (*(int *)(iVar30 + 0x48) == *piVar19) break;
              uVar28 = uVar28 + 1;
              piVar19 = piVar19 + 1;
            } while ((uVar28 & 0xffffffff) < (uVar31 & 0xffffffff));
          }
          if (((uVar28 & 0xffffffff) == (uVar31 & 0xffffffff)) && (!bVar12)) {
            uVar31 = uVar31 + 1;
            puVar29 = puVar29 + 1;
            *puVar29 = *(undefined4 *)(iVar30 + 0x48);
          }
          uVar34 = uVar34 + 1;
          puVar18 = (ulonglong *)((int)puVar18 + 4);
        } while ((uVar34 & 0xffffffff) < uVar13);
      }
      puVar18 = auStack_f0;
      goto LAB_8295659c;
    }
    if ((int)uVar34 == 1) {
      uVar34 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),0xffffffff82035dd0,apuStack_150,
                           auStack_180,aiStack_110,aiStack_170,uVar13);
      if (uVar34 == 0) {
        uVar34 = 0;
        if ((uVar23 & 0xfffff) != 0) {
          puVar29 = &uStack_174;
          iVar14 = 0;
          do {
            bVar1 = false;
            iVar30 = *(int *)((int)auStack_100 + iVar14);
            if ((((iVar30 != *(int *)((int)aiStack_e0 + iVar14)) ||
                 (iVar10 = *(int *)((int)auStack_f0 + iVar14),
                 iVar10 != *(int *)((int)aiStack_d0 + iVar14))) ||
                (iVar4 = *(int *)((int)aiStack_c0 + iVar14),
                iVar4 != *(int *)((int)aiStack_a0 + iVar14))) ||
               (iVar2 = *(int *)((int)aiStack_b0 + iVar14),
               iVar2 != *(int *)((int)aiStack_90 + iVar14))) goto LAB_8295651c;
            bVar11 = false;
            iVar5 = *(int *)(iVar4 * 4 + *(int *)(param_1 + 0x14));
            iVar6 = *(int *)(iVar2 * 4 + *(int *)(param_1 + 0x14));
            iVar7 = *(int *)(*(int *)(iVar5 + 4) * 4 + *(int *)(param_1 + 0x10));
            iVar8 = *(int *)(*(int *)(iVar6 + 4) * 4 + *(int *)(param_1 + 0x10));
            if ((((iVar4 == iVar10) && ((*(uint *)(iVar8 + 4) & 0x100) != 0)) &&
                (*(double *)(iVar6 + 0x20) == -1.0)) ||
               (((iVar2 == iVar10 && ((*(uint *)(iVar7 + 4) & 0x100) != 0)) &&
                (*(double *)(iVar5 + 0x20) == -1.0)))) {
              bVar11 = true;
            }
            puVar18 = auStack_f0;
            if (!bVar11) {
              iVar4 = *(int *)(iVar5 + 0x38);
              iVar2 = *(int *)(iVar30 * 4 + *(int *)(param_1 + 0x14));
              if ((((iVar4 == iVar30) || ((iVar4 != -1 && (*(int *)(iVar2 + 0x38) == iVar4)))) &&
                  (*(uint *)(iVar5 + 0x3c) == (*(uint *)(iVar2 + 0x3c) ^ 0x80000))) &&
                 (((*(uint *)(iVar8 + 4) & 0x100) != 0 && (*(double *)(iVar6 + 0x20) == 1.0)))) {
                bVar11 = true;
              }
              iVar4 = *(int *)(iVar6 + 0x38);
              if (((iVar4 == iVar30) || ((iVar4 != -1 && (*(int *)(iVar2 + 0x38) == iVar4)))) &&
                 ((*(uint *)(iVar6 + 0x3c) == (*(uint *)(iVar2 + 0x3c) ^ 0x80000) &&
                  (((*(uint *)(iVar7 + 4) & 0x100) != 0 && (*(double *)(iVar5 + 0x20) == 1.0)))))) {
                bVar11 = true;
              }
              bVar1 = true;
              if (!bVar11) goto LAB_8295651c;
              puVar18 = auStack_100;
            }
            iVar4 = *(int *)(param_1 + 0x14);
            iVar2 = *(int *)(*(int *)((int)aiStack_110 + iVar14) * 4 + iVar4);
            if (!bVar1) {
              iVar10 = iVar30;
            }
            iVar30 = *(int *)(iVar10 * 4 + iVar4);
            if (((((*(uint *)(*(int *)(*(int *)(iVar2 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                   0x100) == 0) || (*(double *)(iVar2 + 0x20) != 0.0)) ||
                ((*(uint *)(*(int *)(*(int *)(iVar30 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                 0x100) == 0)) || (*(double *)(iVar30 + 0x20) != 1.0)) goto LAB_8295651c;
            iVar30 = *(int *)(*(int *)((int)puVar18 + iVar14) * 4 + iVar4);
            if (*(int *)(iVar30 + 4) != *(int *)(param_1 + 0x88)) {
              bVar12 = true;
            }
            uVar28 = 0;
            if ((uVar31 & 0xffffffff) != 0) {
              piVar19 = aiStack_170;
              do {
                if (*(int *)(iVar30 + 0x48) == *piVar19) break;
                uVar28 = uVar28 + 1;
                piVar19 = piVar19 + 1;
              } while ((uVar28 & 0xffffffff) < (uVar31 & 0xffffffff));
            }
            if (((uVar28 & 0xffffffff) == (uVar31 & 0xffffffff)) && (!bVar12)) {
              uVar31 = uVar31 + 1;
              puVar29 = puVar29 + 1;
              *puVar29 = *(undefined4 *)(iVar30 + 0x48);
            }
            uVar34 = uVar34 + 1;
            iVar14 = iVar14 + 4;
          } while ((uVar34 & 0xffffffff) < uVar13);
        }
        goto LAB_8295659c;
      }
      puVar32 = (uint *)0x0;
      uStack_160 = uStack_160 & 0xffffffff;
      if (((*(uint *)(param_1 + 0x6c) & 0x100) == 0) ||
         ((iVar14 = fn_8294C890(param_1,&uStack_160,apuStack_150,auStack_180), iVar14 != 0 &&
          (iVar14 = fn_8294CF28(param_1,&uStack_160,apuStack_150,auStack_180), iVar14 != 0)))) {
        puVar22 = *(uint **)(param_1 + 0x104);
        uVar28 = 1;
        apuStack_150[0] = puVar22;
      }
      else {
        uVar28 = (ulonglong)auStack_180[0];
        puVar22 = (*((unsigned int *)(&(uStack_160)) + 0));
        puVar32 = (*((unsigned int *)(&(uStack_160)) + 0));
      }
      if ((puVar22 != (uint *)0x0) && (uVar23 = *puVar22, (uVar23 & 0xfff00000) == 0x70b00000)) {
        uVar13 = (ulonglong)uVar23 & 0xfffff;
        uVar33 = 0;
        lVar17 = 0;
        uVar34 = uVar13;
        do {
          uVar16 = 0;
          if ((uVar23 & 0xfffff) != 0) {
            iVar14 = *(int *)(param_1 + 0x14);
            puVar18 = &uStack_160;
            do {
              iVar10 = (int)((lVar17 + uVar16 & 0xffffffff) << 2);
              puVar9 = *(uint **)(*(int *)(puVar22[2] + iVar10) * 4 + iVar14);
              iVar30 = *(int *)(*(int *)((int)((uVar34 + uVar16 & 0xffffffff) << 2) + puVar22[2]) *
                                4 + iVar14);
              if ((puVar9[0xf] & 0x80000) == 0) {
                uVar21 = *puVar9 & 4;
              }
              else {
                uVar21 = *puVar9 & 8;
              }
              if ((((uVar21 == 0) ||
                   ((*(uint *)(*(int *)(*(int *)(iVar30 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                    0x100) == 0)) || (*(double *)(iVar30 + 0x20) != 1.0)) ||
                 (*(int *)(iVar30 + 8) != -1)) break;
              uVar21 = puVar9[1];
              uVar3 = *(uint *)(param_1 + 0x88);
              *(undefined4 *)puVar18 = *(undefined4 *)(iVar10 + puVar22[2]);
              if (uVar21 != uVar3) {
                bVar12 = true;
              }
              uVar16 = uVar16 + 1;
              puVar18 = (ulonglong *)((int)puVar18 + 4);
            } while ((uVar16 & 0xffffffff) < uVar13);
          }
          if ((uVar16 & 0xffffffff) == uVar13) {
            if ((uVar23 & 0xfffff) != 0) {
              iVar14 = *(int *)(param_1 + 0x14);
              puVar29 = &uStack_174;
              piVar19 = (int *)(uVar33 * (int)uVar13 * 4 + puVar22[2]);
              uVar34 = uVar13;
              do {
                iVar30 = *(int *)(*piVar19 * 4 + iVar14);
                if (*(int *)(iVar30 + 0x38) == -1) {
                  uVar16 = 0;
                  if ((uVar31 & 0xffffffff) != 0) {
                    piVar25 = aiStack_170;
                    do {
                      if (*(int *)(iVar30 + 0x48) == *piVar25) break;
                      uVar16 = uVar16 + 1;
                      piVar25 = piVar25 + 1;
                    } while ((uVar16 & 0xffffffff) < (uVar31 & 0xffffffff));
                  }
                  if (((uVar16 & 0xffffffff) == (uVar31 & 0xffffffff)) && (!bVar12)) {
                    uVar31 = uVar31 + 1;
                    puVar29 = puVar29 + 1;
                    *puVar29 = *(undefined4 *)(iVar30 + 0x48);
                  }
                }
                else {
                  bVar12 = true;
                }
                piVar19 = piVar19 + 1;
                uVar34 = uVar34 - 1;
              } while (uVar34 != 0);
            }
            break;
          }
          uVar33 = uVar33 + 1;
          uVar34 = uVar34 - uVar13;
          lVar17 = lVar17 + uVar13;
        } while (uVar33 < 2);
        if (uVar33 == 2) goto LAB_8295651c;
        puVar18 = &uStack_160;
        uVar34 = 0;
      }
      if (puVar32 != (uint *)0x0) {
        fn_82BA02A8();
        fn_829639F0((uint)puVar32);
      }
    }
    else {
      uVar28 = (ulonglong)auStack_180[0];
    }
    if ((int)uVar34 != 0) {
      return uVar34;
    }
LAB_829565a0:
    uVar34 = 0;
    if ((uVar31 & 0xffffffff) != 0) {
      piVar19 = aiStack_170;
      do {
        if ((*piVar19 == -1) ||
           (puVar32 = *(uint **)(*piVar19 * 4 + *(int *)(param_1 + 0x18)),
           (*puVar32 & 0xf0000000) == 0x60000000)) goto LAB_82956ecc;
        uVar26 = (ulonglong)puVar32[3];
        uVar16 = 0;
        puVar24 = puVar18;
        for (uVar20 = uVar13; uVar20 != 0; uVar20 = uVar20 - 1) {
          if (uVar26 != 0) {
            iVar14 = 0;
            uVar35 = uVar26;
            do {
              if (*(int *)(iVar14 + puVar32[4]) == *(int *)puVar24) {
                uVar16 = uVar16 + 1;
              }
              iVar14 = iVar14 + 4;
              uVar35 = uVar35 - 1;
            } while (uVar35 != 0);
          }
          puVar24 = (ulonglong *)((int)puVar24 + 4);
        }
        if ((uVar16 & 0xffffffff) != uVar26) {
          bVar12 = true;
          break;
        }
        uVar34 = uVar34 + 1;
        piVar19 = piVar19 + 1;
      } while ((uVar34 & 0xffffffff) < (uVar31 & 0xffffffff));
    }
    if (bVar12) {
LAB_82956ecc:
      iVar14 = fn_82963998(0x74);
      if (iVar14 == 0) {
        pvVar15 = (void *)0x0;
      }
      else {
        pvVar15 = (void *)fn_829632A0();
      }
      if (pvVar15 == (void *)0x0) goto LAB_8295651c;
      uVar23 = (uint)uVar13;
      iVar14 = fn_82963A30(pvVar15,uVar23 | 0x10000000,uVar23,uVar23,0);
      uVar31 = (ulonglong)iVar14;
      if (((longlong)uVar31 < 0) ||
         (uVar31 = fn_829632F0((int)pvVar15,*(uint *)(param_1 + 0x104)), (longlong)uVar31 < 0)) {
        fn_82BA02A8();
        fn_829639F0((uint)pvVar15);
        return uVar31;
      }
      memcpy(*(undefined4 *)((int)pvVar15 + 8),puVar18,uVar13 << 2);
      memcpy(*(undefined4 *)((int)pvVar15 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10),
             uVar13 << 2);
      if (uVar13 != 0) {
        iVar14 = 0;
        do {
          piVar19 = (int *)(iVar14 + *(int *)((int)pvVar15 + 0x10));
          iVar14 = iVar14 + 4;
          iVar30 = *(int *)(*piVar19 * 4 + *(int *)(param_1 + 0x14));
          *(uint *)(iVar30 + 0x3c) = *(uint *)(iVar30 + 0x3c) | 0x200;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      if (uVar28 != 0) {
        puVar29 = &uStack_154;
        do {
          puVar29 = puVar29 + 1;
          *(undefined4 *)*puVar29 = 0;
          uVar28 = uVar28 - 1;
        } while (uVar28 != 0);
      }
      uVar23 = *(uint *)(*(int *)(param_1 + 0x100) * 4 + *(int *)(param_1 + 0x18));
      if (uVar23 != 0) {
        fn_82BA02A8();
        fn_829639F0(uVar23);
      }
      *(void **)(*(int *)(param_1 + 0x100) * 4 + *(int *)(param_1 + 0x18)) = pvVar15;
    }
    else {
      uVar23 = 0;
      uVar33 = 0xffffffff;
      if (uVar13 != 0) {
        uVar34 = uVar13;
        puVar24 = puVar18;
        do {
          iVar14 = *(int *)(*(int *)puVar24 * 4 + *(int *)(param_1 + 0x14));
          uVar21 = *(uint *)(iVar14 + 0x58);
          if (uVar23 < uVar21) {
            uVar23 = uVar21;
          }
          uVar21 = *(uint *)(iVar14 + 0x54);
          if (uVar21 < uVar33) {
            uVar33 = uVar21;
          }
          puVar24 = (ulonglong *)((int)puVar24 + 4);
          uVar34 = uVar34 - 1;
        } while (uVar34 != 0);
      }
      uVar34 = (ulonglong)*(uint *)(param_1 + 0xc);
      if (uVar34 != 0) {
        piVar19 = *(int **)(param_1 + 0x18);
        do {
          puVar32 = (uint *)*piVar19;
          if (*puVar32 != 0) {
            uVar16 = 0;
            if (uVar28 != 0) {
              ppuVar27 = apuStack_150;
              do {
                if (puVar32 == *ppuVar27) break;
                uVar16 = uVar16 + 1;
                ppuVar27 = ppuVar27 + 1;
              } while ((uVar16 & 0xffffffff) < uVar28);
            }
            if (((uVar16 & 0xffffffff) == uVar28) && (uVar16 = (ulonglong)puVar32[1], uVar16 != 0))
            {
              piVar25 = (int *)puVar32[2];
              do {
                puVar24 = puVar18;
                for (uVar20 = uVar13; uVar20 != 0; uVar20 = uVar20 - 1) {
                  if ((*(int *)puVar24 == *piVar25) ||
                     (*(int *)(*(int *)(*piVar25 * 4 + *(int *)(param_1 + 0x14)) + 0x38) ==
                      *(int *)puVar24)) {
                    bVar12 = true;
                  }
                  puVar24 = (ulonglong *)((int)puVar24 + 4);
                }
                uVar16 = uVar16 - 1;
                piVar25 = piVar25 + 1;
              } while (uVar16 != 0);
            }
          }
          uVar34 = uVar34 - 1;
          piVar19 = piVar19 + 1;
        } while (uVar34 != 0);
        if (bVar12) goto LAB_82956ecc;
      }
      if ((uVar31 & 0xffffffff) != 0) {
        piVar19 = aiStack_170;
        do {
          iVar14 = *piVar19;
          uVar33 = 0;
          uVar23 = *(uint *)(*(int *)(param_1 + 0x104) + 0xc);
          puVar32 = *(uint **)(iVar14 * 4 + *(int *)(param_1 + 0x18));
          if (uVar23 != 0) {
            do {
              uVar21 = 0;
              if (puVar32[3] != 0) {
                iVar30 = 0;
                do {
                  if (*(int *)(iVar30 + puVar32[4]) == *(int *)((int)puVar18 + uVar33 * 4)) {
                    *(undefined4 *)(iVar30 + puVar32[4]) =
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + uVar33 * 4);
                    iVar10 = *(int *)(*(int *)(iVar30 + puVar32[4]) * 4 + *(int *)(param_1 + 0x14));
                    *(uint *)(iVar10 + 0x3c) = *(uint *)(iVar10 + 0x3c) | 0x200;
                    *(int *)(*(int *)(*(int *)(iVar30 + puVar32[4]) * 4 + *(int *)(param_1 + 0x14))
                            + 0x48) = iVar14;
                  }
                  uVar21 = uVar21 + 1;
                  iVar30 = iVar30 + 4;
                } while (uVar21 < puVar32[3]);
              }
              uVar33 = uVar33 + 1;
            } while (uVar33 < uVar23);
          }
          if (uVar28 != 0) {
            ppuVar27 = apuStack_150;
            uVar13 = uVar28;
            do {
              if (puVar32 == *ppuVar27) {
                *ppuVar27 = (uint *)0x0;
              }
              ppuVar27 = ppuVar27 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
          uVar31 = uVar31 - 1;
          piVar19 = piVar19 + 1;
        } while (uVar31 != 0);
      }
      if (uVar28 != 0) {
        ppuVar27 = apuStack_150;
        do {
          if (*ppuVar27 != (uint *)0x0) {
            **ppuVar27 = 0;
          }
          ppuVar27 = ppuVar27 + 1;
          uVar28 = uVar28 - 1;
        } while (uVar28 != 0);
      }
    }
    uVar13 = 0;
  }
  return uVar13;
}
