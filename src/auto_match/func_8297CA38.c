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

extern void fn_8265C940();
extern void fn_8265C990();
extern unsigned __int64 fn_829632F0();
extern int fn_82963318();
extern unsigned __int64 fn_82963370();
extern int fn_82964628();
extern int fn_829646C8();
extern int fn_82969030();
extern int fn_8296B540();
extern int fn_8296CF68();
extern int fn_8296E438();
extern int fn_8296EB38();
extern int fn_82979498();
extern int memcpy();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Type propagation algorithm not settling */

int fn_8297CA38(void *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iVar9;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  int iVar20;
  ulonglong uVar21;
  longlong lVar22;
  int iVar23;
  int *piVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  int iStack_f0;
  int iStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  int aiStack_d4 [15];
  int iVar19;
  
  iStack_ec = -1;
  fn_8296CF68();
  uVar16 = 0;
  iStack_f0 = 0;
  uVar27 = 0;
  if (*(uint *)((int)param_1 + 8) != 0) {
    iVar14 = 0;
    do {
      iVar9 = *(int *)(iVar14 + *(int *)((int)param_1 + 0x14));
      if ((*(int *)((int)param_1 + 0x88) == *(int *)(iVar9 + 4)) &&
         (uVar21 = (ulonglong)*(uint *)(iVar9 + 0xc), (uVar16 & 0xffffffff) <= uVar21)) {
        uVar16 = uVar21 + 1;
      }
      uVar27 = uVar27 + 1;
      iVar14 = iVar14 + 4;
    } while (uVar27 < *(uint *)((int)param_1 + 8));
    iStack_f0 = (int)uVar16;
  }
  uVar21 = (((ulonglong)*(uint *)((int)param_1 + 0xc) & 0x1fffffff) * 8 + uVar16 & 0x3fffffff) << 2;
  uVar16 = uVar21;
  fn_8265C940((int)uVar21,0x24810000);
  uVar27 = (uint)uVar16;
  if (uVar16 == 0) {
LAB_8297cae0:
    iVar14 = -0x7ff8fff2;
  }
  else {
    uStack_e8 = uVar27;
    memset(uVar16,0,uVar21);
    uVar10 = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar14 = 0;
      do {
        iVar9 = *(int *)(iVar14 + *(int *)((int)param_1 + 0x14));
        if (*(int *)((int)param_1 + 0x88) == *(int *)(iVar9 + 4)) {
          iVar13 = *(int *)(iVar9 + 0xc) * 4;
          if (*(uint *)(iVar13 + uVar27) <= *(uint *)(iVar9 + 0x10)) {
            *(uint *)(iVar13 + uVar27) = *(uint *)(iVar9 + 0x10) + 1;
          }
        }
        uVar10 = uVar10 + 1;
        iVar14 = iVar14 + 4;
      } while (uVar10 < *(uint *)((int)param_1 + 8));
    }
    uVar21 = (ulonglong)*(uint *)((int)param_1 + 0xc);
    uStack_e0 = 0;
    if (uVar21 != 0) {
      iVar14 = 0;
      dVar28 = 1.0;
      dVar29 = 0.0;
      do {
        puVar4 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar14);
        if ((*puVar4 & 0xfff00000) != 0) {
          bVar6 = true;
          iVar13 = 0;
          iVar9 = fn_82963318(puVar4,0,&uStack_e4);
          if (iVar9 == 0) {
LAB_8297d22c:
            iVar9 = fn_829646C8((int)param_1,*puVar4,puVar4[1],puVar4[3]);
            if (iVar9 != -1) {
              iVar13 = *(int *)(iVar9 * 4 + *(int *)((int)param_1 + 0x18));
              fn_829632F0(iVar13,(uint)puVar4);
              memcpy(*(undefined4 *)(iVar13 + 8),puVar4[2],puVar4[1] << 2);
              memcpy(*(undefined4 *)(iVar13 + 0x10),puVar4[4],puVar4[3] << 2);
              uVar27 = 0;
              if (puVar4[3] != 0) {
                iVar11 = 0;
                do {
                  uVar27 = uVar27 + 1;
                  piVar24 = (int *)(*(int *)(iVar13 + 0x10) + iVar11);
                  iVar11 = iVar11 + 4;
                  *(int *)(*(int *)(*piVar24 * 4 + *(int *)((int)param_1 + 0x14)) + 0x48) = iVar9;
                } while (uVar27 < puVar4[3]);
              }
              goto LAB_8297d178;
            }
          }
          else {
            do {
              lVar7 = fn_82979498(param_1,uStack_e4,iVar9,uVar16,&iStack_f0,puVar4,uVar21,
                                  0xffffffffffffffff);
              iVar13 = iVar13 + 1;
              bVar6 = (bool)(lVar7 != 0 & bVar6);
              iVar9 = fn_82963318(puVar4,iVar13,&uStack_e4);
            } while (iVar9 != 0);
            if ((bVar6) || (uVar8 = fn_82963370(puVar4), (int)uVar8 != 0)) goto LAB_8297d22c;
            uVar27 = 0;
            uVar10 = fn_82963318(puVar4,0,(void *)0x0);
            iVar9 = iStack_f0;
            lVar7 = (longlong)(int)uVar10;
            if (lVar7 == 0) {
              uVar8 = 0;
            }
            else {
              trapWord(6,lVar7,0);
              uVar8 = (ulonglong)puVar4[1] / (ulonglong)uVar10;
            }
            uVar25 = 0;
            aiStack_d4[3] = 0;
            aiStack_d4[4] = 0;
            if (uVar10 == 0) goto LAB_8297d178;
            iVar13 = 0;
            piVar24 = aiStack_d4 + 5;
            do {
              if (*(int *)((int)aiStack_d4 + iVar13 + 4) == 0) {
                uVar26 = 1;
                if ((uVar25 + 1 & 0xffffffff) < (ulonglong)uVar10) {
                  lVar22 = lVar7 - (uVar25 + 1);
                  iVar11 = iVar13;
                  do {
                    if (*(int *)((int)aiStack_d4 + iVar11 + 8) == 0) {
                      uVar16 = 0;
                      if (uVar8 != 0) {
                        iVar17 = 0;
                        do {
                          iVar12 = *(int *)(iVar13 + iVar17 + puVar4[2]) * 4;
                          iVar15 = *(int *)(iVar11 + 4 + iVar17 + puVar4[2]) * 4;
                          if (((*(int *)(*(int *)(iVar12 + *(int *)((int)param_1 + 0x14)) + 4) !=
                                *(int *)(*(int *)(iVar15 + *(int *)((int)param_1 + 0x14)) + 4)) ||
                              (*(int *)(*(int *)(iVar12 + *(int *)((int)param_1 + 0x14)) + 8) !=
                               *(int *)(*(int *)(iVar15 + *(int *)((int)param_1 + 0x14)) + 8))) ||
                             (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar12) + 0xc) !=
                              *(int *)(*(int *)(iVar15 + *(int *)((int)param_1 + 0x14)) + 0xc)))
                          break;
                          uVar16 = uVar16 + 1;
                          iVar17 = uVar10 * 4 + iVar17;
                        } while ((uVar16 & 0xffffffff) < uVar8);
                      }
                      if ((uVar16 & 0xffffffff) == uVar8) {
                        uVar26 = uVar26 + 1;
                      }
                    }
                    lVar22 = lVar22 + -1;
                    iVar11 = iVar11 + 4;
                  } while (lVar22 != 0);
                }
                iVar11 = fn_829646C8((int)param_1,uVar26 & 0xfffff | *puVar4 & 0xfff00000,-1,-1);
                if (iVar11 == -1) goto LAB_8297d2d0;
                iVar17 = *(int *)(iVar11 * 4 + *(int *)((int)param_1 + 0x18));
                fn_829632F0(iVar17,(uint)puVar4);
                if ((uVar25 & 0xffffffff) < (ulonglong)uVar10) {
                  iVar12 = uVar10 * 4;
                  iVar15 = (uVar26 - 1) * 4;
                  lVar22 = lVar7 - uVar25;
                  iVar19 = iVar12;
                  do {
                    iVar18 = iVar19 + -4;
                    if (*(int *)((int)aiStack_d4 + iVar19) == 0) {
                      uVar16 = 0;
                      if (uVar8 != 0) {
                        iVar23 = 0;
                        do {
                          iVar20 = *(int *)(iVar13 + iVar23 + puVar4[2]) * 4;
                          iVar2 = *(int *)(iVar18 + iVar23 + puVar4[2]) * 4;
                          if (((*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar20) + 4) !=
                                *(int *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 4)) ||
                              (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar20) + 8) !=
                               *(int *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 8))) ||
                             (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar20) + 0xc) !=
                              *(int *)(*(int *)(iVar2 + *(int *)((int)param_1 + 0x14)) + 0xc)))
                          break;
                          uVar16 = uVar16 + 1;
                          iVar23 = iVar23 + iVar12;
                        } while ((uVar16 & 0xffffffff) < uVar8);
                        if ((uVar16 & 0xffffffff) < uVar8) goto LAB_8297cedc;
                        uVar16 = uVar8;
                        iVar23 = iVar18;
                        iVar20 = iVar15;
                        do {
                          uVar1 = puVar4[2];
                          iVar2 = *(int *)(iVar17 + 8);
                          *(undefined4 *)((int)aiStack_d4 + iVar19) = 1;
                          puVar5 = (undefined4 *)(iVar23 + uVar1);
                          iVar23 = iVar23 + iVar12;
                          *(undefined4 *)(iVar20 + iVar2) = *puVar5;
                          iVar20 = uVar26 * 4 + iVar20;
                          uVar16 = uVar16 - 1;
                        } while (uVar16 != 0);
                      }
                      if ((*puVar4 & 0xfff00000) != 0x50000000) {
                        *(undefined4 *)(iVar15 + *(int *)(iVar17 + 0x10)) =
                             *(undefined4 *)(puVar4[4] + iVar18);
                        *(int *)(*(int *)(*(int *)(iVar15 + *(int *)(iVar17 + 0x10)) * 4 +
                                         *(int *)((int)param_1 + 0x14)) + 0x48) = iVar11;
                      }
                      iVar15 = iVar15 + -4;
                    }
LAB_8297cedc:
                    lVar22 = lVar22 + -1;
                    iVar19 = iVar18;
                  } while (lVar22 != 0);
                }
                if ((*puVar4 & 0xfff00000) == 0x50000000) {
                  if (uVar26 == uVar10) {
                    **(undefined4 **)(iVar17 + 0x10) = *(undefined4 *)puVar4[4];
                  }
                  else {
                    iVar12 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),iVar9,uVar27,
                                         dVar29);
                    piVar3 = *(int **)(iVar17 + 0x10);
                    *piVar24 = iVar12;
                    *piVar3 = iVar12;
                    if (**(int **)(iVar17 + 0x10) == -1) goto LAB_8297d2d0;
                    *(undefined4 *)
                     (*(int *)(**(int **)(iVar17 + 0x10) * 4 + *(int *)((int)param_1 + 0x14)) + 0x14
                     ) = *(undefined4 *)
                          (*(int *)(*(int *)puVar4[4] * 4 + *(int *)((int)param_1 + 0x14)) + 0x14);
                    *(undefined4 *)
                     (*(int *)(**(int **)(iVar17 + 0x10) * 4 + *(int *)((int)param_1 + 0x14)) + 0x18
                     ) = *(undefined4 *)
                          (*(int *)(*(int *)puVar4[4] * 4 + *(int *)((int)param_1 + 0x14)) + 0x18);
                    iVar12 = fn_8296B540(param_1,iVar17,0);
                    if (iVar12 < 0) {
                      return iVar12;
                    }
                    uVar27 = uVar27 + 1;
                    piVar24 = piVar24 + 1;
                  }
                  *(int *)(*(int *)(**(int **)(iVar17 + 0x10) * 4 + *(int *)((int)param_1 + 0x14)) +
                          0x48) = iVar11;
                }
              }
              uVar25 = uVar25 + 1;
              iVar13 = iVar13 + 4;
            } while ((uVar25 & 0xffffffff) < (ulonglong)uVar10);
            if (uVar27 == 0) {
LAB_8297d174:
              uVar16 = (ulonglong)uStack_e8;
              goto LAB_8297d178;
            }
            if (uVar27 == 2) {
              iVar13 = fn_829646C8((int)param_1,0x20400001,-1,-1);
              piVar24 = aiStack_d4 + 5;
              lVar7 = 2;
              do {
                iVar11 = *piVar24 * 4;
                if ((**(uint **)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar11) + 0x48) *
                                 4 + *(int *)((int)param_1 + 0x18)) & 0xfff00000) == 0x10000000) {
                  **(undefined4 **)
                    (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar11) + 0x48) * 4 +
                    *(int *)((int)param_1 + 0x18)) = 0;
                  *piVar24 = **(int **)(*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) +
                                                                  iVar11) + 0x48) * 4 +
                                                *(int *)((int)param_1 + 0x18)) + 8);
                }
                piVar24 = piVar24 + 1;
                lVar7 = lVar7 + -1;
              } while (lVar7 != 0);
            }
            else {
              iVar13 = fn_829646C8((int)param_1,uVar27 & 0xfffff | 0x50000000,-1,-1);
            }
            if (iVar13 == -1) goto LAB_8297cae0;
            iVar11 = *(int *)(iVar13 * 4 + *(int *)((int)param_1 + 0x18));
            fn_829632F0(iVar11,(uint)puVar4);
            iVar17 = uVar27 << 2;
            **(undefined4 **)(iVar11 + 0x10) = *(undefined4 *)puVar4[4];
            *(int *)(*(int *)(**(int **)(iVar11 + 0x10) * 4 + *(int *)((int)param_1 + 0x14)) + 0x48)
                 = iVar13;
            memcpy(*(undefined4 *)(iVar11 + 8),aiStack_d4 + 5,iVar17);
            if (uVar27 == 2) {
LAB_8297d16c:
              iStack_f0 = iVar9 + 1;
              goto LAB_8297d174;
            }
            if ((iStack_ec != -1) ||
               (iStack_ec = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x78),0,0,dVar28),
               iStack_ec != -1)) {
              for (; uVar27 != 0; uVar27 = uVar27 - 1) {
                *(int *)(*(int *)(iVar11 + 8) + iVar17) = iStack_ec;
                iVar17 = iVar17 + 4;
              }
              goto LAB_8297d16c;
            }
          }
LAB_8297d2d0:
          iVar14 = -0x7ff8fff2;
          uVar27 = uStack_e8;
          goto LAB_8297d20c;
        }
LAB_8297d178:
        iVar14 = iVar14 + 4;
        uStack_e0 = uStack_e0 + 1;
      } while (uStack_e0 < uVar21);
      if (uVar21 != 0) {
        iVar14 = 0;
        do {
          puVar5 = (undefined4 *)(*(int *)((int)param_1 + 0x18) + iVar14);
          iVar14 = iVar14 + 4;
          *(undefined4 *)*puVar5 = 0;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
    }
    uVar27 = (uint)uVar16;
    iVar14 = fn_8296E438(param_1);
    if (((iVar14 == 0) || (-1 < iVar14)) &&
       (((iVar14 = fn_82969030(param_1), iVar14 == 0 || (-1 < iVar14)) &&
        ((iVar14 = fn_8296EB38(param_1), iVar14 == 0 || (-1 < iVar14)))))) {
      iVar14 = 0;
    }
LAB_8297d20c:
    fn_8265C990(uVar27,0x24810000);
  }
  return iVar14;
}
