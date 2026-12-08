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
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963D50();
extern int fn_82964588();
extern int fn_82964628();
extern void fn_82BA02A8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_8294EA10(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  double dVar23;
  double dVar24;
  undefined4 uStack_2a0;
  uint uStack_29c;
  char *pcStack_298;
  uint uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int aiStack_270 [4];
  int iStack_260;
  int iStack_250;
  undefined1 auStack_1d0 [64];
  undefined1 auStack_190 [64];
  int aiStack_150 [4];
  int iStack_140;
  
  uStack_28c = 0xffffffff;
  uStack_290 = 0;
  uStack_288 = 0xffffffff;
  uStack_284 = 0xffffffff;
  uStack_280 = 0;
  uVar22 = **(uint **)(param_1 + 0x104) & 0xfffff;
  uStack_27c = 0xffffffff;
  uStack_278 = 0xffffffff;
  uStack_274 = 0xffffffff;
  if ((**(uint **)(param_1 + 0x104) & 0xfff00000) == 0x20900000) {
    uStack_294 = uVar22;
    iVar7 = fn_82963998(0x74);
    if (iVar7 == 0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)fn_829632A0();
    }
    if (puVar8 == (undefined4 *)0x0) {
LAB_8294eaa0:
      uVar6 = 0xffffffff8007000e;
    }
    else {
      iVar7 = fn_82963D50(puVar8,*(void **)(param_1 + 0x104));
      uVar6 = (ulonglong)iVar7;
      if ((longlong)uVar6 < 0) {
        fn_82BA02A8();
        fn_829639F0((uint)puVar8);
      }
      else {
        uStack_29c = 0;
        puVar8[3] = 1;
        puVar8[1] = 2;
        *puVar8 = 0x20900001;
        if (uVar22 != 0) {
          dVar24 = 0.0;
          iVar19 = 0;
          dVar23 = 1.0;
          iVar7 = uVar22 << 2;
          pcStack_298 = "al";
          do {
            *(undefined4 *)puVar8[4] =
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + iVar19);
            *(undefined4 *)puVar8[2] =
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar19);
            *(undefined4 *)(puVar8[2] + 4) =
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar7);
            memset(aiStack_270,0xff,0xa0);
            uStack_2a0 = 0;
            iVar9 = fn_8294AC48(param_1,puVar8,0xffffffff820373d0,auStack_190,&uStack_2a0,
                                aiStack_270,&uStack_290,1);
            if (((iVar9 == 0) ||
                (iVar9 = fn_8294AC48(param_1,puVar8,0xffffffff82037490,auStack_190,&uStack_2a0,
                                     aiStack_270,&uStack_290,1), iVar9 == 0)) &&
               (iVar9 = iStack_260, iStack_260 == iStack_250)) {
              uStack_2a0 = 0;
              iVar10 = fn_8294AC48(param_1,puVar8,0xffffffff82037570,auStack_1d0,&uStack_2a0,
                                   aiStack_150,&uStack_280,1);
              if (iVar10 != 0) {
                fn_8294AC48(param_1,puVar8,0xffffffff820375d0,auStack_1d0,&uStack_2a0,aiStack_150,
                            &uStack_280,1);
              }
              iVar10 = iStack_140;
              if (aiStack_150[0] != aiStack_270[0]) {
                iVar10 = aiStack_270[0];
              }
              if (iVar10 != -1) {
                iVar20 = *(int *)(param_1 + 0x14);
                if ((*(int *)(*(int *)(iVar20 + *(int *)puVar8[4] * 4) + 0x14) != -1) &&
                   (iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(iVar20 + *(int *)puVar8[4] * 4) +
                                                       0x14) * 4 + iVar20) + 0x48), iVar11 != -1)) {
                  piVar2 = *(int **)(iVar11 * 4 + *(int *)(param_1 + 0x18));
                  if (*piVar2 == 0x11100001) {
                    iVar11 = *(int *)(aiStack_270[0] * 4 + iVar20);
                    iVar3 = *(int *)(iVar9 * 4 + iVar20);
                    while ((*(int *)(iVar3 + 0x48) != -1 && (*(int *)(iVar3 + 8) == -1))) {
                      puVar5 = *(uint **)(*(int *)(iVar3 + 0x48) * 4 + *(int *)(param_1 + 0x18));
                      uVar21 = *puVar5;
                      if ((uVar21 & 0xfff00000) != 0x10000000) break;
                      uVar15 = 0;
                      if ((uVar21 & 0xfffff) == 0) break;
                      iVar17 = 0;
                      while (*(int *)(puVar5[4] + iVar17) != iVar9) {
                        uVar15 = uVar15 + 1;
                        iVar17 = iVar17 + 4;
                        if ((uVar21 & 0xfffff) <= uVar15) goto LAB_8294ed60;
                      }
                      iVar9 = *(int *)(uVar15 * 4 + puVar5[2]);
                      iVar3 = *(int *)(iVar9 * 4 + iVar20);
                    }
LAB_8294ed60:
                    if (((((*(uint *)(*(int *)(*(int *)(iVar11 + 4) * 4 + *(int *)(param_1 + 0x10))
                                     + 4) & 0x100) != 0) &&
                         ((*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + *(int *)(param_1 + 0x10)) +
                                    4) & 0x100) != 0)) && (*(double *)(iVar11 + 0x20) == dVar23)) &&
                       (*(double *)(iVar3 + 0x20) == dVar24)) {
                      iVar11 = -1;
                      iVar9 = *(int *)(iVar10 * 4 + iVar20);
                      uVar21 = *(uint *)(iVar9 + 0x54);
                      if (uVar21 <= *(uint *)(iVar9 + 0x58)) {
                        iVar20 = uVar21 << 2;
                        do {
                          iVar3 = *(int *)(*(int *)(param_1 + 0x18) + iVar20);
                          if ((*(int *)(iVar3 + 0xc) != 0) && (uVar15 = 0, *(int *)(iVar3 + 4) != 0)
                             ) {
                            iVar17 = 0;
                            do {
                              iVar13 = -1;
                              iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 8) + iVar17) * 4 +
                                              *(int *)(param_1 + 0x14));
                              iVar1 = *(int *)(iVar4 + 8);
                              iVar14 = iVar13;
                              if (iVar1 == -1) {
LAB_8294ee90:
                                if (iVar14 == iVar10) {
                                  if (iVar11 == -1) {
                                    iVar11 = fn_82964588(param_1,(int)pcStack_298,0x15,-1,4);
                                    iVar11 = fn_82964628(param_1,iVar11,0,0,dVar24);
                                    *(int *)(iVar4 + 8) = iVar11;
                                  }
                                  *(int *)(iVar4 + 8) = iVar11;
                                  if (*(int *)(iVar4 + 0x38) != -1) {
                                    *(int *)(*(int *)(*(int *)(iVar4 + 0x38) * 4 +
                                                     *(int *)(param_1 + 0x14)) + 8) = iVar11;
                                  }
                                }
                              }
                              else {
                                iVar14 = *(int *)(*(int *)(iVar1 * 4 + *(int *)(param_1 + 0x14)) +
                                                 0x48);
                                if (iVar14 != -1) {
                                  puVar5 = *(uint **)(iVar14 * 4 + *(int *)(param_1 + 0x18));
                                  uVar22 = *puVar5;
                                  iVar14 = iVar1;
                                  if ((uVar22 & 0xfff00000) == 0x10000000) {
                                    uVar16 = 0;
                                    iVar14 = iVar13;
                                    if ((uVar22 & 0xfffff) != 0) {
                                      iVar18 = 0;
                                      do {
                                        if (*(int *)(puVar5[4] + iVar18) == iVar1) {
                                          iVar14 = *(int *)(uVar16 * 4 + puVar5[2]);
                                          break;
                                        }
                                        uVar16 = uVar16 + 1;
                                        iVar18 = iVar18 + 4;
                                      } while (uVar16 < (uVar22 & 0xfffff));
                                    }
                                  }
                                  goto LAB_8294ee90;
                                }
                              }
                              uVar15 = uVar15 + 1;
                              iVar17 = iVar17 + 4;
                              uVar22 = uStack_294;
                            } while (uVar15 < *(uint *)(iVar3 + 4));
                          }
                          uVar21 = uVar21 + 1;
                          iVar20 = iVar20 + 4;
                        } while (uVar21 <= *(uint *)(iVar9 + 0x58));
                        if (iVar11 != -1) {
                          iVar9 = fn_82963998(0x74);
                          if (iVar9 == 0) {
                            pvVar12 = (void *)0x0;
                          }
                          else {
                            pvVar12 = (void *)fn_829632A0();
                          }
                          if (pvVar12 == (void *)0x0) goto LAB_8294eaa0;
                          iVar9 = fn_82963A30(pvVar12,0x74100001,3,1,0);
                          uVar6 = (ulonglong)iVar9;
                          if (((longlong)uVar6 < 0) ||
                             (uVar6 = fn_829632F0((int)pvVar12,(uint)piVar2), (longlong)uVar6 < 0))
                          {
                            fn_82BA02A8();
                            fn_829639F0((uint)pvVar12);
                            return uVar6;
                          }
                          **(undefined4 **)((int)pvVar12 + 0x10) = *(undefined4 *)piVar2[4];
                          **(undefined4 **)((int)pvVar12 + 8) = *(undefined4 *)piVar2[2];
                          iVar9 = *(int *)(*(int *)piVar2[2] * 4 + *(int *)(param_1 + 0x14));
                          iVar10 = fn_82964628(param_1,*(int *)(iVar9 + 4),*(int *)(iVar9 + 0xc),2,
                                               dVar24);
                          *(int *)(*(int *)((int)pvVar12 + 8) + 4) = iVar10;
                          iVar9 = fn_82964628(param_1,*(int *)(iVar9 + 4),*(int *)(iVar9 + 0xc),2,
                                              dVar23);
                          *(int *)(*(int *)((int)pvVar12 + 8) + 8) = iVar9;
                          iVar9 = fn_82963D50(piVar2,pvVar12);
                          fn_82BA02A8();
                          fn_829639F0((uint)pvVar12);
                          if (iVar9 < 0) {
                            return (longlong)iVar9;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar19 = iVar19 + 4;
            iVar7 = iVar7 + 4;
            uStack_29c = uStack_29c + 1;
          } while (uStack_29c < uVar22);
        }
        uVar6 = 0;
      }
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
