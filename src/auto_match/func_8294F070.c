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
extern int fn_82963FA8();
extern int fn_82964588();
extern int fn_82964628();
extern int fn_82975B00();
extern void fn_82BA02A8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_8294F070(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  void *pvVar6;
  void *pvVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  int iVar13;
  undefined4 *puVar14;
  longlong lVar12;
  int iVar15;
  int iVar16;
  void *pvVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  double dVar29;
  double dVar30;
  undefined4 auStack_2b0 [4];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  ulonglong uStack_280;
  int aiStack_270 [16];
  undefined1 auStack_230 [64];
  int aiStack_1f0 [4];
  int iStack_1e0;
  int iStack_1d0;
  int aiStack_150 [4];
  int iStack_140;
  
  uStack_29c = 0xffffffff;
  uStack_2a0 = 0;
  uStack_298 = 0xffffffff;
  uStack_294 = 0xffffffff;
  uStack_290 = 0;
  uStack_28c = 0xffffffff;
  uVar27 = **(uint **)(param_1 + 0x104) & 0xfffff;
  uStack_288 = 0xffffffff;
  uStack_284 = 0xffffffff;
  if ((**(uint **)(param_1 + 0x104) & 0xfff00000) == 0x20900000) {
    iVar13 = fn_82963998(0x74);
    if (iVar13 == 0) {
      puVar14 = (undefined4 *)0x0;
    }
    else {
      puVar14 = (undefined4 *)fn_829632A0();
    }
    if (puVar14 == (undefined4 *)0x0) {
LAB_8294f0fc:
      uVar11 = 0xffffffff8007000e;
    }
    else {
      iVar13 = fn_82963D50(puVar14,*(void **)(param_1 + 0x104));
      uVar11 = (ulonglong)iVar13;
      if (-1 < (longlong)uVar11) {
        puVar14[3] = 1;
        uVar26 = 0;
        *puVar14 = 0x20900001;
        puVar14[1] = 2;
        if (uVar27 != 0) {
          iVar15 = 0;
          dVar30 = 0.0;
          iVar13 = uVar27 << 2;
          dVar29 = 1.0;
LAB_8294f174:
          *(undefined4 *)puVar14[4] =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + iVar15);
          *(undefined4 *)puVar14[2] =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar15);
          *(undefined4 *)(puVar14[2] + 4) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar13);
          memset(aiStack_1f0,0xff,0xa0);
          auStack_2b0[0] = 0;
          bVar10 = false;
          bVar9 = false;
          bVar8 = false;
          lVar12 = fn_8294AC48(param_1,puVar14,0xffffffff82036d50,aiStack_270,auStack_2b0,
                               aiStack_1f0,&uStack_2a0,1);
          uVar11 = 0;
          if (lVar12 != 0) {
            auStack_2b0[0] = 0;
            lVar12 = fn_8294AC48(param_1,puVar14,0xffffffff82036eb0,aiStack_270,auStack_2b0,
                                 aiStack_1f0,&uStack_2a0,1);
            if (lVar12 == 0) {
              bVar10 = true;
              uVar11 = 0;
            }
            else {
              auStack_2b0[0] = 0;
              lVar12 = fn_8294AC48(param_1,puVar14,0xffffffff82037050,aiStack_270,auStack_2b0,
                                   aiStack_1f0,&uStack_2a0,1);
              if (lVar12 == 0) {
                bVar9 = true;
                uVar11 = 0;
              }
              else {
                auStack_2b0[0] = 0;
                uVar11 = fn_8294AC48(param_1,puVar14,0xffffffff820371f0,aiStack_270,auStack_2b0,
                                     aiStack_1f0,&uStack_2a0,1);
                if (uVar11 == 0) {
                  bVar8 = true;
                }
              }
            }
          }
          iVar16 = iStack_1e0;
          if ((iStack_1e0 != iStack_1d0) || ((int)uVar11 != 0)) goto LAB_8294f608;
          iVar23 = *(int *)(param_1 + 0x14);
          iVar28 = *(int *)(*(int *)(**(int **)(aiStack_270[0] + 0x10) * 4 + iVar23) + 0x14);
          if (iVar28 == -1) goto LAB_8294f608;
          piVar25 = (int *)0x0;
          piVar2 = *(int **)(*(int *)(*(int *)(iVar28 * 4 + iVar23) + 0x48) * 4 +
                            *(int *)(param_1 + 0x18));
          if (*piVar2 != 0x11100001) goto LAB_8294f608;
          iVar28 = *(int *)piVar2[4];
          iVar20 = *(int *)(iVar28 * 4 + iVar23);
          uVar22 = *(uint *)(iVar20 + 0x54);
          uVar21 = *(uint *)(iVar20 + 0x58);
          if (uVar21 < uVar22) goto LAB_8294f608;
          iVar20 = uVar22 << 2;
          do {
            piVar2 = *(int **)(iVar20 + *(int *)(param_1 + 0x18));
            if (((*(int *)(*(int *)(*(int *)piVar2[4] * 4 + iVar23) + 0x14) == iVar28) &&
                (*piVar2 == 0x74700001)) && (bVar1 = piVar25 != (int *)0x0, piVar25 = piVar2, bVar1)
               ) {
              fn_82975B00(param_1,0,0x12e3,0xffffffff82037864);
              return 0xffffffff80004005;
            }
            uVar22 = uVar22 + 1;
            iVar20 = iVar20 + 4;
          } while (uVar22 <= uVar21);
          if (piVar25 == (int *)0x0) goto LAB_8294f608;
          auStack_2b0[0] = 0;
          if (bVar8) {
            uVar11 = fn_8294AC48(param_1,puVar14,0xffffffff82037310,auStack_230,auStack_2b0,
                                 aiStack_150,&uStack_2a0,1);
          }
          else if (bVar9) {
            uVar11 = fn_8294AC48(param_1,puVar14,0xffffffff82037150,auStack_230,auStack_2b0,
                                 aiStack_150,&uStack_2a0,1);
          }
          else if (bVar10) {
            uVar11 = fn_8294AC48(param_1,puVar14,0xffffffff82036fb0,auStack_230,auStack_2b0,
                                 aiStack_150,&uStack_2a0,1);
          }
          else {
            uVar11 = fn_8294AC48(param_1,puVar14,0xffffffff82036e30,auStack_230,auStack_2b0,
                                 aiStack_150,&uStack_290,1);
          }
          iVar23 = iStack_140;
          if (aiStack_150[0] != aiStack_1f0[0]) {
            iVar23 = aiStack_1f0[0];
          }
          if ((iVar23 == -1) || (*(int *)piVar25[2] != iVar23)) goto LAB_8294f608;
          iVar23 = *(int *)(param_1 + 0x14);
          iVar28 = *(int *)(*(int *)(*(int *)piVar25[4] * 4 + iVar23) + 0x14);
          if (iVar28 == -1) goto LAB_8294f608;
          piVar2 = *(int **)(*(int *)(*(int *)(iVar28 * 4 + iVar23) + 0x48) * 4 +
                            *(int *)(param_1 + 0x18));
          iVar28 = *(int *)(*(int *)piVar2[2] * 4 + iVar23);
          if (((*piVar2 != 0x11100001) ||
              ((*(uint *)(*(int *)(*(int *)(iVar28 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100
               ) == 0)) ||
             (uStack_280 = (ulonglong)*(uint *)(param_1 + 0x68),
             *(double *)(iVar28 + 0x20) != (double)uStack_280)) goto LAB_8294f608;
          iVar28 = ((int *)piVar25[2])[1];
          iVar20 = *(int *)(aiStack_1f0[0] * 4 + iVar23);
          puVar4 = *(uint **)(iVar28 * 4 + iVar23);
          iVar3 = *(int *)(iVar16 * 4 + iVar23);
          while ((*(int *)(iVar3 + 0x48) != -1 && (*(int *)(iVar3 + 8) == -1))) {
            puVar5 = *(uint **)(*(int *)(iVar3 + 0x48) * 4 + *(int *)(param_1 + 0x18));
            uVar22 = *puVar5;
            if ((uVar22 & 0xfff00000) != 0x10000000) break;
            uVar21 = 0;
            if ((uVar22 & 0xfffff) == 0) break;
            iVar19 = 0;
            while (*(int *)(iVar19 + puVar5[4]) != iVar16) {
              uVar21 = uVar21 + 1;
              iVar19 = iVar19 + 4;
              if ((uVar22 & 0xfffff) <= uVar21) goto LAB_8294f580;
            }
            iVar16 = *(int *)(uVar21 * 4 + puVar5[2]);
            iVar3 = *(int *)(iVar16 * 4 + iVar23);
          }
LAB_8294f580:
          iVar16 = *(int *)(param_1 + 0x10);
          if ((((((*(uint *)(*(int *)(*(int *)(iVar20 + 4) * 4 + iVar16) + 4) & 0x100) == 0) ||
                ((*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + iVar16) + 4) & 0x100) == 0)) ||
               (*(double *)(iVar20 + 0x20) != dVar29)) ||
              ((*(double *)(iVar3 + 0x20) != dVar30 ||
               ((*(uint *)(*(int *)(puVar4[1] * 4 + iVar16) + 4) & 0x200) == 0)))) ||
             (((*puVar4 & 2) == 0 || ((puVar4[4] != 0 || (puVar4[2] != 0xffffffff))))))
          goto LAB_8294f608;
          *(int *)piVar2[2] = iVar28;
          iVar15 = -1;
          *piVar25 = 0;
          iVar13 = *(int *)(*(int *)piVar2[4] * 4 + *(int *)(param_1 + 0x14));
          uVar27 = *(uint *)(iVar13 + 0x54);
          if (uVar27 <= *(uint *)(iVar13 + 0x58)) {
            iVar16 = uVar27 << 2;
            do {
              iVar23 = *(int *)(iVar16 + *(int *)(param_1 + 0x18));
              if (((*(int *)(iVar23 + 0xc) != 0) &&
                  (*(int *)(*(int *)(**(int **)(iVar23 + 0x10) * 4 + *(int *)(param_1 + 0x14)) +
                           0x14) == *(int *)piVar25[4])) && (uVar26 = 0, *(int *)(iVar23 + 4) != 0))
              {
                iVar28 = 0;
                do {
                  iVar18 = -1;
                  iVar3 = *(int *)(*(int *)(iVar28 + *(int *)(iVar23 + 8)) * 4 +
                                  *(int *)(param_1 + 0x14));
                  iVar20 = *(int *)(iVar3 + 8);
                  iVar19 = iVar18;
                  if (iVar20 == -1) {
LAB_8294f774:
                    if (iVar19 == *(int *)piVar25[2]) {
                      if (iVar15 == -1) {
                        iVar15 = fn_82964588(param_1,-0x7dfc87a0,0x15,-1,4);
                        iVar15 = fn_82964628(param_1,iVar15,0,0,dVar30);
                        *(int *)(iVar3 + 8) = iVar15;
                      }
                      *(int *)(iVar3 + 8) = iVar15;
                      if (*(int *)(iVar3 + 0x38) != -1) {
                        *(int *)(*(int *)(*(int *)(iVar3 + 0x38) * 4 + *(int *)(param_1 + 0x14)) + 8
                                ) = iVar15;
                      }
                    }
                  }
                  else {
                    iVar19 = *(int *)(*(int *)(iVar20 * 4 + *(int *)(param_1 + 0x14)) + 0x48);
                    if (iVar19 != -1) {
                      puVar4 = *(uint **)(iVar19 * 4 + *(int *)(param_1 + 0x18));
                      uVar22 = *puVar4;
                      iVar19 = iVar20;
                      if ((uVar22 & 0xfff00000) == 0x10000000) {
                        uVar21 = 0;
                        iVar19 = iVar18;
                        if ((uVar22 & 0xfffff) != 0) {
                          iVar24 = 0;
                          do {
                            if (*(int *)(iVar24 + puVar4[4]) == iVar20) {
                              iVar19 = *(int *)(uVar21 * 4 + puVar4[2]);
                              break;
                            }
                            uVar21 = uVar21 + 1;
                            iVar24 = iVar24 + 4;
                          } while (uVar21 < (uVar22 & 0xfffff));
                        }
                      }
                      goto LAB_8294f774;
                    }
                  }
                  uVar26 = uVar26 + 1;
                  iVar28 = iVar28 + 4;
                } while (uVar26 < *(uint *)(iVar23 + 4));
              }
              uVar27 = uVar27 + 1;
              iVar16 = iVar16 + 4;
            } while (uVar27 <= *(uint *)(iVar13 + 0x58));
            if (iVar15 != -1) {
              iVar15 = fn_82964628(param_1,0,0,0,dVar30);
              iVar16 = fn_82964628(param_1,0,0,0,dVar30);
              if ((iVar15 != -1) && (iVar16 != -1)) {
                iVar23 = *(int *)(param_1 + 0x14);
                pvVar17 = *(void **)(iVar15 * 4 + iVar23);
                pvVar6 = *(void **)(iVar16 * 4 + iVar23);
                pvVar7 = *(void **)(*(int *)piVar2[2] * 4 + iVar23);
                fn_82963FA8(pvVar17,pvVar7);
                fn_82963FA8(pvVar6,pvVar7);
                *(undefined4 *)((int)pvVar17 + 0x10) = 1;
                *(undefined4 *)((int)pvVar6 + 0x10) = 2;
                iVar15 = fn_82963998(0x74);
                if (iVar15 == 0) {
                  pvVar17 = (void *)0x0;
                }
                else {
                  pvVar17 = (void *)fn_829632A0();
                }
                if (pvVar17 != (void *)0x0) {
                  iVar15 = fn_82963A30(pvVar17,0x74100001,3,1,0);
                  uVar11 = (ulonglong)iVar15;
                  if (((longlong)uVar11 < 0) ||
                     (uVar11 = fn_829632F0((int)pvVar17,(uint)piVar2), (longlong)uVar11 < 0)) {
                    fn_82BA02A8();
                    fn_829639F0((uint)pvVar17);
                    return uVar11;
                  }
                  **(undefined4 **)((int)pvVar17 + 0x10) = *(undefined4 *)piVar2[4];
                  **(undefined4 **)((int)pvVar17 + 8) = *(undefined4 *)piVar2[2];
                  *(undefined4 *)(*(int *)((int)pvVar17 + 8) + 4) = *(undefined4 *)piVar2[2];
                  *(undefined4 *)(*(int *)((int)pvVar17 + 8) + 8) = *(undefined4 *)piVar2[2];
                  iVar15 = fn_82963D50(piVar2,pvVar17);
                  uVar11 = (ulonglong)iVar15;
                  fn_82BA02A8();
                  fn_829639F0((uint)pvVar17);
                  if (iVar15 < 0) {
                    return uVar11;
                  }
                  goto LAB_8294f980;
                }
              }
              goto LAB_8294f0fc;
            }
          }
LAB_8294f980:
          uVar27 = *(uint *)(iVar13 + 0x54);
          if (uVar27 <= *(uint *)(iVar13 + 0x58)) {
            iVar15 = uVar27 << 2;
            do {
              puVar4 = *(uint **)(iVar15 + *(int *)(param_1 + 0x18));
              if (((*puVar4 & 0xfff00000) == 0x20800000) &&
                 (*(int *)(*(int *)(*(int *)puVar4[2] * 4 + *(int *)(param_1 + 0x14)) + 0x14) ==
                  *(int *)piVar25[4])) {
                uVar26 = *puVar4 & 0xfffff;
                puVar4[3] = uVar26;
                puVar4[1] = uVar26;
                *puVar4 = uVar26 | 0x10000000;
              }
              uVar27 = uVar27 + 1;
              iVar15 = iVar15 + 4;
            } while (uVar27 <= *(uint *)(iVar13 + 0x58));
          }
          uVar27 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            iVar13 = 0;
            do {
              iVar15 = *(int *)(iVar13 + *(int *)(param_1 + 0x14));
              if (*(int *)(iVar15 + 0x14) == *(int *)piVar25[4]) {
                *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)piVar2[4];
              }
              uVar27 = uVar27 + 1;
              iVar13 = iVar13 + 4;
            } while (uVar27 < *(uint *)(param_1 + 8));
          }
        }
      }
LAB_8294fa50:
      fn_82BA02A8();
      fn_829639F0((uint)puVar14);
    }
  }
  else {
    uVar11 = 1;
  }
  return uVar11;
LAB_8294f608:
  uVar26 = uVar26 + 1;
  iVar15 = iVar15 + 4;
  iVar13 = iVar13 + 4;
  if (uVar27 <= uVar26) goto LAB_8294fa50;
  goto LAB_8294f174;
}
