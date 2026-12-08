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

extern void fn_82AA65B0();
extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82ABE250();
extern int fn_82ABE9F0();
extern void fn_82AC6808();
extern int fn_82AE60E8();
extern int fn_82B45B10();
extern void fn_82B45B98();
extern unsigned int fn_82B463F8();
extern int fn_82B503A8();
extern int fn_82B50498();
extern int fn_82B50558();
extern int fn_82B541B8();
extern void fn_82B5E170();
extern int fn_82F65FE0();

/* WARNING: Inlined function: __savegprlr_19 */

int * fn_82B61D78(void *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  void *pvVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  longlong lVar5;
  uint *puVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  char *pcVar20;
  longlong lVar19;
  char *pcVar22;
  int iVar23;
  uint uVar24;
  longlong lVar21;
  int iVar25;
  int *piVar26;
  uint uVar27;
  uint uVar28;
  void *pvVar29;
  int iVar30;
  ulonglong uVar31;
  longlong lVar32;
  uint uStack_80;
  undefined4 *puStack_7c;
  uint uStack_78;
  undefined4 *puStack_74;
  
  piVar6 = (int *)0x0;
  if ((param_2 == 0) || (*(int *)(param_2 + 4) != 4)) {
    piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
    return piVar6;
  }
  *(int *)((int)param_1 + 8) = param_2;
  if (*(int *)((int)param_1 + 0xc) == 0) {
    uVar31 = (ulonglong)*(uint *)(param_2 + 0x1c);
    if (uVar31 == 0) {
      iVar25 = *(int *)(param_2 + 0x28);
      if ((iVar25 != 0) && (*(int *)(iVar25 + 4) != 1)) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      if (iVar25 == 0) goto LAB_82b61eb0;
      do {
        iVar23 = *(int *)(iVar25 + 8);
        if (*(int *)(iVar23 + 4) == 6) {
          if (iVar23 == 0) {
            piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
            return piVar6;
          }
          if (*(int *)(iVar23 + 0x10) == 2) {
            uVar18 = (ulonglong)*(uint *)(*(int *)(iVar23 + 0x18) + 0x10);
            if ((uVar31 & 0xffffffff) < uVar18) {
              uVar31 = *(uint *)(*(int *)(iVar23 + 0x18) + 0x14) + uVar18;
            }
          }
        }
        iVar25 = *(int *)(iVar25 + 0xc);
        if ((iVar25 != 0) && (*(int *)(iVar25 + 4) != 1)) {
          piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
          return piVar6;
        }
      } while (iVar25 != 0);
    }
    if (0x7fff < (uVar31 & 0xffffffff)) {
      piVar6 = (int *)fn_82AA66A8(param_1,0xdbf);
      return piVar6;
    }
    if ((uVar31 & 0xffffffff) != 0) {
      *(int *)((int)param_1 + 0x14) = (int)(uVar31 + 1);
      uVar7 = fn_82AE60E8(param_1,(uVar31 + 1) * 0x28,0);
      *(undefined4 *)((int)param_1 + 0xc) = uVar7;
      *(int *)((int)param_1 + 0x10) = (int)uVar31;
    }
  }
LAB_82b61eb0:
  iVar25 = *(int *)(param_2 + 0x28);
  if ((iVar25 != 0) && (*(int *)(iVar25 + 4) != 1)) {
    piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
    return piVar6;
  }
  while (iVar25 != 0) {
    iVar23 = *(int *)(iVar25 + 8);
    if (*(int *)(iVar23 + 4) == 6) {
      if (iVar23 == 0) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      if ((*(int *)(iVar23 + 0x10) == 2) && (param_3 == *(int *)(iVar23 + 0x18))) {
        pvVar11 = *(void **)(*(int *)(iVar23 + 0x18) + 0x44);
        do {
          if (pvVar11 == (void *)0x0) goto LAB_82b6201c;
          if (*(int *)((int)pvVar11 + 4) == 0x13) {
            pvVar29 = pvVar11;
            pvVar11 = (void *)0x0;
          }
          else {
            if (*(int *)((int)pvVar11 + 4) != 1) {
              piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
              return piVar6;
            }
            pvVar29 = *(void **)((int)pvVar11 + 8);
            if ((pvVar29 == (void *)0x0) || (*(int *)((int)pvVar29 + 4) != 0x13)) {
              piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
              return piVar6;
            }
            pvVar11 = *(void **)((int)pvVar11 + 0xc);
          }
          uVar12 = fn_82B463F8(param_1,pvVar29);
        } while (uVar12 != 0xf);
        fn_82B45B98(param_1,*(void **)((int)pvVar29 + 0x14),(void *)((int)param_1 + 800),&uStack_80)
        ;
        uVar12 = *(uint *)((int)param_1 + 800);
        if ((uStack_80 < uVar12) || (0x1f < uStack_80)) {
          piVar6 = (int *)fn_82AA66A8(param_1,0xe06,0x1f);
          return piVar6;
        }
        iVar23 = *(int *)((int)param_1 + 0x38);
        iVar13 = (uStack_80 - uVar12) + 1;
        *(int *)((int)param_1 + 0x324) = iVar13;
        if ((iVar23 != 0) &&
           ((iVar30 = *(int *)(iVar23 + 0x24), iVar30 != 0 || (*(int *)(iVar23 + 0x2c) != 0)))) {
          if ((*(uint *)((int)param_1 + 0x30) & 0xffff0000) == 0xffff0000) {
            if (uVar12 == *(uint *)(iVar23 + 0x20)) {
LAB_82b6200c:
              if (iVar13 == iVar30) goto LAB_82b6201c;
            }
          }
          else if (uVar12 == *(uint *)(iVar23 + 0x28)) {
            iVar30 = *(int *)(iVar23 + 0x2c);
            goto LAB_82b6200c;
          }
          fn_82AA65B0(param_1,0xdfe);
        }
      }
    }
LAB_82b6201c:
    iVar25 = *(int *)(iVar25 + 0xc);
    if ((iVar25 != 0) && (*(int *)(iVar25 + 4) != 1)) {
      piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
      return piVar6;
    }
  }
  puVar8 = (uint *)fn_82ABE250(param_1,8,3);
  *(uint **)((int)param_1 + 0x240) = puVar8;
  puVar8[1] = (uint)puVar8 | 1;
  *puVar8 = (uint)(puVar8 + 1) | 1;
  puVar8 = (uint *)fn_82ABE250(param_1,8,4);
  *(uint **)((int)param_1 + 0x244) = puVar8;
  puVar8[1] = (uint)puVar8 | 1;
  *puVar8 = (uint)(puVar8 + 1) | 1;
  piVar26 = (int *)0x0;
  bVar4 = false;
  puVar9 = (uint *)fn_82ABE250(param_1,8,0);
  puVar8 = puVar9 + 1;
  puVar9[1] = (uint)puVar9 | 1;
  *puVar9 = (uint)puVar8 | 1;
  iVar25 = *(int *)(param_2 + 0x28);
  if ((iVar25 != 0) && (*(int *)(iVar25 + 4) != 1)) {
    piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
    return piVar6;
  }
joined_r0x82b6212c:
  if (iVar25 != 0) {
LAB_82b62130:
    iVar23 = *(int *)(*(int *)(iVar25 + 8) + 4);
    while (iVar23 == 6) {
      iVar23 = *(int *)(iVar25 + 8);
      if ((iVar23 == 0) || (*(int *)(iVar23 + 4) != 6)) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      iVar13 = *(int *)(iVar23 + 0x10);
      if (iVar13 == 0) goto LAB_82b62548;
      if (iVar13 == 1) {
        fn_82B541B8(param_1,iVar23);
        goto LAB_82b62548;
      }
      if (iVar13 == 2) {
        iVar13 = *(int *)(iVar23 + 0x18);
        if ((iVar13 == 0) || (*(int *)(iVar13 + 4) != 10)) {
          piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
          return piVar6;
        }
        piVar10 = *(int **)((int)param_1 + 0x238);
        if (piVar10 == (int *)0x0) goto LAB_82b62470;
        goto LAB_82b62454;
      }
      if (iVar13 < 3) {
LAB_82b62888:
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      if (iVar13 < 6) goto LAB_82b62548;
      if ((iVar13 < 7) || (8 < iVar13)) goto LAB_82b62888;
      iVar13 = *(int *)(iVar23 + 0x20);
      if ((iVar13 == 0) || (*(int *)(iVar13 + 4) != 0x15)) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      iVar30 = *(int *)(iVar13 + 0x14);
      if (iVar30 == 0) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      if (*(int *)(iVar30 + 4) != 3) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      for (piVar10 = piVar26; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[1]) {
        iVar17 = *piVar10;
        pcVar22 = *(char **)(iVar17 + 0x18);
        pcVar20 = *(char **)(iVar30 + 0x18);
        do {
          cVar1 = *pcVar22;
          cVar2 = *pcVar20;
          if (cVar1 == '\0') break;
          pcVar22 = pcVar22 + 1;
          pcVar20 = pcVar20 + 1;
        } while (cVar1 == cVar2);
        if (cVar1 == cVar2) {
          piVar6 = (int *)fn_82AA66A8(param_1,0xe1a,*(char **)(iVar30 + 0x18),
                                      *(undefined4 *)(iVar17 + 0x20),*(undefined4 *)(iVar17 + 0x24))
          ;
          return piVar6;
        }
      }
      piVar10 = (int *)fn_82ABE250(param_1,8,7);
      piVar10[1] = (int)piVar26;
      *piVar10 = iVar30;
      uVar31 = 0;
      if (*(int *)(iVar23 + 0x10) == 7) {
        fn_82B50498(&uStack_80,*(undefined4 *)(iVar13 + 0x24),param_1);
        pvVar11 = (void *)fn_82B50558(&uStack_80);
        if (pvVar11 != (void *)0x0) {
          do {
            if ((pvVar11 == (void *)0x0) || (*(int *)((int)pvVar11 + 4) != 0x13)) {
              piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
              return piVar6;
            }
            uVar12 = fn_82B463F8(param_1,pvVar11);
            if (uVar12 == 0x12) {
              if ((uVar31 & 0xffffffff) != 0) {
                fn_82AA65B0(param_1,0xdf9);
              }
              uVar12 = fn_82B45B10(param_1,*(void **)((int)pvVar11 + 0x14));
              uVar31 = (ulonglong)(int)uVar12;
              if ((uVar12 == 0) || (0xffff < uVar12)) {
                piVar6 = (int *)fn_82AA66A8(param_1,0xe1b,uVar31);
                return piVar6;
              }
            }
            else {
              iVar30 = *(int *)((int)pvVar11 + 0x10);
              if ((iVar30 == 0) || (*(int *)(iVar30 + 4) != 3)) {
                piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
                return piVar6;
              }
              if (*(int *)(iVar30 + 0x10) != 9) {
                piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
                return piVar6;
              }
              fn_82AA65B0(param_1,0xe16,*(undefined4 *)(iVar30 + 0x18));
            }
            pvVar11 = (void *)fn_82B50558(&uStack_80);
          } while (pvVar11 != (void *)0x0);
          puVar14 = puStack_7c;
          uVar12 = uStack_80;
          iVar30 = (int)uVar31;
          if ((uVar31 & 0xffffffff) != 0) goto LAB_82b6238c;
        }
        puVar14 = puStack_7c;
        uVar12 = uStack_80;
        iVar30 = iVar13;
      }
      else {
        fn_82B50498(&uStack_78,*(undefined4 *)(iVar13 + 0x24),param_1);
        while (iVar13 = fn_82B50558(&uStack_78), puVar14 = puStack_74, uVar12 = uStack_78,
              iVar30 = iVar23, iVar13 != 0) {
          if ((iVar13 == 0) || (*(int *)(iVar13 + 4) != 0x13)) {
            piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
            return piVar6;
          }
          iVar13 = *(int *)(iVar13 + 0x10);
          if ((iVar13 == 0) || (*(int *)(iVar13 + 4) != 3)) {
            piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
            return piVar6;
          }
          if (*(int *)(iVar13 + 0x10) != 9) {
            piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
            return piVar6;
          }
          fn_82AA65B0(param_1,0xe16,*(undefined4 *)(iVar13 + 0x18));
        }
      }
LAB_82b6238c:
      *puVar14 = *(undefined4 *)(uVar12 + 0x3d0);
      *(undefined4 **)(uVar12 + 0x3d0) = puVar14;
      piVar26 = piVar10;
      if (*(int *)(iVar23 + 0x18) == 0) goto LAB_82b62548;
      puVar14 = (undefined4 *)fn_82B503A8(puVar9);
      *puVar14 = *(undefined4 *)(iVar25 + 0xc);
      puVar14[1] = *(undefined4 *)((int)param_1 + 0x254);
      puVar14[2] = *(undefined4 *)((int)param_1 + 0x2c);
      *(int *)((int)param_1 + 0x254) = iVar30;
      if (*(int *)(iVar23 + 0x10) == 8) {
        bVar4 = true;
        *(uint *)((int)param_1 + 0x2c) = *(uint *)((int)param_1 + 0x2c) | 0x800;
      }
      iVar25 = *(int *)(iVar23 + 0x18);
      if ((iVar25 == 0) || (*(int *)(iVar25 + 4) != 1)) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      iVar23 = *(int *)(*(int *)(iVar25 + 8) + 4);
    }
    if (iVar23 != 0xc) {
      piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
      return piVar6;
    }
    *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) | 0x40;
    goto LAB_82b62548;
  }
  fn_82B5E170(param_1,piVar6);
  if (!bVar4) {
    return piVar6;
  }
  uVar12 = 0;
  if (*(int *)((int)param_1 + 0x10) == 0) {
    return piVar6;
  }
  iVar25 = 0;
  do {
    iVar23 = iVar25 + *(int *)((int)param_1 + 0xc);
    if ((*(uint *)(iVar23 + 4) & 0x80000000) != 0) {
      uVar24 = 0;
      if (uVar12 != 0) {
        iVar13 = 0;
        do {
          if (*(int *)(iVar13 + *(int *)((int)param_1 + 0xc) + 0x24) == *(int *)(iVar23 + 0x24))
          break;
          uVar24 = uVar24 + 1;
          iVar13 = iVar13 + 0x28;
        } while (uVar24 < uVar12);
        if (uVar24 < uVar12) goto LAB_82b62988;
      }
      uVar24 = uVar12 + 1;
      uVar28 = 1;
      uVar27 = **(uint **)(iVar23 + 0x1c) >> 4 & 0x3fff;
      iVar13 = iVar25;
      if (uVar24 < *(uint *)((int)param_1 + 0x10)) {
        do {
          puVar8 = (uint *)(*(int *)((int)param_1 + 0xc) + iVar13 + 0x28);
          if (puVar8[9] == *(uint *)(iVar23 + 0x24)) {
            uVar3 = *puVar8;
            uVar31 = (ulonglong)(uVar3 >> 3) & 0x3fff;
            lVar5 = fn_82ABE9F0(param_1,uVar31 << 2,0);
            if ((uVar3 >> 3 & 0x3fff) != 0) {
              iVar30 = 0;
              lVar19 = lVar5 + -4;
              uVar18 = uVar31;
              do {
                iVar17 = iVar30 + puVar8[7];
                iVar30 = iVar30 + 8;
                lVar19 = lVar19 + 4;
                *(int *)lVar19 = iVar17;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
            fn_82F65FE0(lVar5,uVar31,4,0xffffffff82b464e8);
            uVar18 = 0;
            if ((*puVar8 & 0x1fff8) != 0) {
              do {
                lVar21 = (uVar18 & 0x3fffffff) * 4;
                lVar19 = lVar21 + lVar5;
                puVar9 = *(uint **)((int)lVar21 + (int)(void *)lVar5);
                uVar16 = uVar18;
                if ((uVar18 & 0xffffffff) < uVar31) {
                  lVar21 = lVar19;
                  do {
                    if ((*(uint *)*(undefined4 *)lVar21 >> 4 & 0x3fff) != (*puVar9 >> 4 & 0x3fff))
                    break;
                    uVar16 = uVar16 + 1;
                    lVar21 = lVar21 + 4;
                  } while ((uVar16 & 0xffffffff) < uVar31);
                }
                lVar21 = uVar16 - uVar18;
                if ((puVar9[1] & 1) == 0) {
                  if (0x10 < uVar28 << ((uint)lVar21 & 0x3f)) goto LAB_82b628e8;
                }
                else if (uVar28 != 1) {
LAB_82b628e8:
                  uVar28 = 1;
                  uVar27 = uVar27 + 1;
                }
                if ((uVar18 & 0xffffffff) < (uVar16 & 0xffffffff)) {
                  lVar19 = lVar19 + -4;
                  lVar32 = lVar21;
                  do {
                    puVar9 = *(uint **)((int)lVar19 + 4);
                    *puVar9 = *puVar9 & 0xfffc000f | (uVar27 & 0x3fff) << 4;
                    lVar19 = lVar19 + 4;
                    uVar3 = uVar28 & 0xf;
                    uVar28 = uVar28 << 1;
                    *(uint *)*(undefined4 *)lVar19 =
                         uVar3 | *(uint *)*(undefined4 *)lVar19 & 0xfffffff0;
                    lVar32 = lVar32 + -1;
                  } while (lVar32 != 0);
                }
                if (0xf < uVar28) {
                  uVar27 = uVar27 + 1;
                  uVar28 = 1;
                }
                uVar18 = lVar21 + uVar18;
              } while ((uVar18 & 0xffffffff) < ((ulonglong)(*puVar8 >> 3) & 0x3fff));
            }
            fn_82AC6808(param_1,(void *)lVar5,(uint)(uVar31 << 2));
            *puVar8 = *puVar8 | 0x40000000;
          }
          uVar24 = uVar24 + 1;
          iVar13 = iVar13 + 0x28;
        } while (uVar24 < *(uint *)((int)param_1 + 0x10));
      }
    }
LAB_82b62988:
    uVar12 = uVar12 + 1;
    iVar25 = iVar25 + 0x28;
    if (*(uint *)((int)param_1 + 0x10) <= uVar12) {
      return piVar6;
    }
  } while( true );
  while (piVar10 = (int *)piVar10[2], piVar10 != (int *)0x0) {
LAB_82b62454:
    if (*(int *)(*piVar10 + 0x28) == *(int *)(iVar23 + 0x28)) goto LAB_82b62474;
  }
LAB_82b62470:
  piVar10 = (int *)0x0;
LAB_82b62474:
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)fn_82AE60E8(param_1,0x1c,0);
    piVar10[2] = *(int *)((int)param_1 + 0x238);
    *(int **)((int)param_1 + 0x238) = piVar10;
  }
  if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0x30) == 0)) {
    *piVar10 = iVar23;
    piVar10[1] = iVar13;
  }
  if (param_3 == iVar13) {
    piVar6 = piVar10;
  }
  pvVar11 = *(void **)(iVar13 + 0x44);
  while (pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 4) == 0x13) {
      pvVar29 = pvVar11;
      pvVar11 = (void *)0x0;
    }
    else {
      if (*(int *)((int)pvVar11 + 4) != 1) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      pvVar29 = *(void **)((int)pvVar11 + 8);
      if ((pvVar29 == (void *)0x0) || (*(int *)((int)pvVar29 + 4) != 0x13)) {
        piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
        return piVar6;
      }
      pvVar11 = *(void **)((int)pvVar11 + 0xc);
    }
    uVar12 = fn_82B463F8(param_1,pvVar29);
    if (uVar12 == 0xb) {
      piVar10[6] = piVar10[6] | 0x40000000;
    }
  }
LAB_82b62548:
  iVar25 = *(int *)(iVar25 + 0xc);
  if ((iVar25 != 0) && (*(int *)(iVar25 + 4) != 1)) {
    piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
    return piVar6;
  }
  while (iVar25 == 0) {
    if (((*puVar8 & 1) != 0) || (*puVar8 == 0)) {
      *(uint *)((int)param_1 + 0x2c) = *(uint *)((int)param_1 + 0x2c) & 0xfffff7ff;
      goto joined_r0x82b6212c;
    }
    iVar23 = *(int *)((*puVar9 & 0xfffffffe) + 4) * 0xc + ((*puVar9 & 0xfffffffe) - 4);
    *(undefined4 *)((int)param_1 + 0x254) = *(undefined4 *)(iVar23 + 8);
    iVar25 = *(int *)(iVar23 + 4);
    if ((iVar25 != 0) && (*(int *)(iVar25 + 4) != 1)) {
      piVar6 = (int *)fn_82AA66A8(param_1,0x12c1);
      return piVar6;
    }
    if ((*(uint *)(iVar23 + 0xc) & 0x800) == 0) {
      *(uint *)((int)param_1 + 0x2c) = *(uint *)((int)param_1 + 0x2c) & 0xfffff7ff;
    }
    if ((*puVar8 & 1) == 0) {
      puVar15 = (uint *)((*puVar9 & 0xfffffffe) - 4);
    }
    else {
      puVar15 = (uint *)0x0;
    }
    uVar12 = puVar15[2];
    puVar15[2] = (uint)((ulonglong)uVar12 - 1);
    if ((ulonglong)uVar12 - 1 == 0) {
      *(uint *)(puVar15[1] & 0xfffffffe) = *puVar15;
      *(uint *)(*puVar15 & 0xfffffffe) = puVar15[1];
      fn_82AA6648((uint)puVar9,puVar15,puVar15[3] * 0xc + 0x10);
    }
  }
  goto LAB_82b62130;
}
