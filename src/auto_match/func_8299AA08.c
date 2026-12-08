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
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963FA8();
extern int fn_829644B8();
extern int fn_82964628();
extern int fn_82975B00();
extern int fn_8299A410();
extern int fn_8299A5E0();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_8299AA08(void *param_1,int *param_2,uint *param_3,int *param_4,uint param_5,void *param_6,
               uint param_7)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  double dVar21;
  uint *puStack00000024;
  int aiStack_e0 [4];
  int aiStack_d0 [4];
  uint auStack_c0 [10];
  
  auStack_c0[0] = 0;
  auStack_c0[1] = 0;
  auStack_c0[2] = 0;
  auStack_c0[3] = 0;
  auStack_c0[4] = 0;
  auStack_c0[5] = 0;
  uVar18 = 0;
  if (param_5 + param_7 != 0) {
    piVar16 = (int *)((int)param_6 + (param_5 & 0x3fffffff) * -4);
    piVar20 = param_4;
    do {
      if (uVar18 < param_5) {
        puVar17 = (uint *)*piVar20;
      }
      else {
        puVar17 = (uint *)*piVar16;
      }
      if ((((puVar17 != (uint *)0x0) &&
           (uVar11 = *puVar17 & 0xfff00000, (*puVar17 & 0xfff00000) != 0)) && (puVar17[9] != 1)) &&
         ((((((uVar11 != 0x60000000 && (uVar11 != 0x60500000)) &&
             ((uVar11 != 0x60a00000 && ((uVar11 != 0x60f00000 && (uVar11 != 0x11000000)))))) &&
            (uVar11 != 0x72c00000)) && (uVar11 != 0x72d00000)) || (param_5 <= uVar18)))) {
        uVar11 = puVar17[1];
        uVar19 = 0;
        if (uVar11 != 0) {
          uVar15 = puVar17[2];
          iVar10 = 0;
          iVar5 = *(int *)((int)param_1 + 0x14);
          iVar7 = *(int *)((int)param_1 + 0x80);
          do {
            iVar3 = *(int *)(*(int *)(iVar10 + uVar15) * 4 + iVar5);
            if (*(int *)(iVar3 + 4) == iVar7) {
              bVar1 = *(byte *)(iVar3 + 0x6e);
              if (5 < bVar1) break;
              if (*(char *)(iVar3 + 0x6f) == '\x03') {
                if (uVar18 < param_5) {
                  uVar13 = *(int *)(iVar3 + 0x10) + 1;
                  if (auStack_c0[bVar1] < uVar13) {
                    auStack_c0[bVar1] = uVar13;
                  }
                }
                else {
                  uVar13 = *(int *)(iVar3 + 0x10) + 1;
                  if ((auStack_c0[bVar1] < uVar13) && (*(int *)(iVar3 + 0x3c) != 0)) {
                    auStack_c0[bVar1] = uVar13;
                  }
                }
              }
            }
            uVar19 = uVar19 + 1;
            iVar10 = iVar10 + 4;
          } while (uVar19 < uVar11);
        }
      }
      uVar18 = uVar18 + 1;
      piVar20 = piVar20 + 1;
      piVar16 = piVar16 + 1;
    } while (uVar18 < param_5 + param_7);
  }
  uVar18 = 0;
  puStack00000024 = param_3;
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    puVar17 = auStack_c0;
    dVar21 = 0.0;
    do {
      uVar11 = *puVar17;
      if (uVar11 != 0) {
        iVar5 = fn_82963998(0x74);
        if (iVar5 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)fn_829632A0();
        }
        if (pvVar6 == (void *)0x0) {
          return -0x7ff8fff2;
        }
        iVar5 = fn_82963A30(pvVar6,uVar11 & 0xfffff | 0x72100000,uVar11,uVar11,0);
        if (iVar5 < 0) goto LAB_8299adf8;
        uVar19 = 0;
        if (uVar11 != 0) {
          iVar5 = 0;
          do {
            iVar7 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),uVar18,uVar19,dVar21);
            *(int *)((int)aiStack_e0 + iVar5) = iVar7;
            if (iVar7 == -1) goto LAB_8299ae10;
            uVar15 = *puVar17;
            uVar19 = uVar19 + 1;
            *(int *)(*(int *)((int)pvVar6 + 0x10) + iVar5) = iVar7;
            iVar5 = iVar5 + 4;
            iVar7 = *(int *)(iVar7 * 4 + *(int *)((int)param_1 + 0x14));
            *(uint *)(iVar7 + 0x6c) = uVar18 << 8 | 3;
            *(undefined4 *)(iVar7 + 0x3c) = 0;
            *(undefined4 *)(iVar7 + 0x38) = 0xffffffff;
          } while (uVar19 < uVar15);
        }
        iVar5 = fn_8299A410(param_1,param_4,param_5,3,uVar18,uVar11,aiStack_e0);
        if ((iVar5 < 0) ||
           (iVar5 = fn_8299A5E0(param_1,param_6,param_7,3,uVar18,uVar11,aiStack_e0), iVar5 < 0))
        goto LAB_8299adf8;
        uVar19 = 0;
        if (uVar11 != 0) {
          iVar5 = 0;
          do {
            iVar7 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x80),uVar18,uVar19,dVar21);
            *(int *)((int)aiStack_d0 + iVar5) = iVar7;
            if (iVar7 == -1) goto LAB_8299ae10;
            uVar11 = *puVar17;
            uVar19 = uVar19 + 1;
            iVar10 = *(int *)(iVar7 * 4 + *(int *)((int)param_1 + 0x14));
            *(uint *)(iVar10 + 0x6c) = uVar18 << 8 | 3;
            *(undefined4 *)(iVar10 + 0x3c) = 0;
            *(int *)(*(int *)((int)pvVar6 + 8) + iVar5) = iVar7;
            iVar5 = iVar5 + 4;
          } while (uVar19 < uVar11);
        }
        if (*(int *)(((int)param_2 - (int)auStack_c0) + (int)puVar17) != 0) {
          fn_82975B00(param_1,0,0x11a4,0xffffffff82051270,*(undefined1 *)((int)param_1 + 0xcb));
          iVar5 = -0x7fffbffb;
          goto LAB_8299adf8;
        }
        iVar5 = fn_829644B8(param_1,pvVar6);
        if (iVar5 < 0) {
          return iVar5;
        }
        *(void **)(((int)param_2 - (int)auStack_c0) + (int)puVar17) = pvVar6;
      }
      uVar18 = uVar18 + 1;
      puVar17 = puVar17 + 1;
    } while (uVar18 < *(uint *)((int)param_1 + 0x3c));
  }
  uVar18 = 1;
  do {
    uVar11 = 0;
    if (param_5 != 0) {
      piVar16 = param_4 + -(param_5 & 0x3fffffff);
      piVar20 = param_4;
      do {
        if (0x1ff < uVar11) {
          uVar8 = 0x11a2;
          uVar9 = 0xffffffff82051180;
          goto LAB_8299b29c;
        }
        if (uVar11 < param_5) {
          puVar17 = (uint *)*piVar20;
        }
        else {
          puVar17 = (uint *)*piVar16;
        }
        if ((puVar17 != (uint *)0x0) && (puVar17[9] != 1)) {
          uVar19 = *puVar17 & 0xfff00000;
          if ((((uVar19 == 0x60000000) ||
               (((uVar19 == 0x60500000 || (uVar19 == 0x60a00000)) || (uVar19 == 0x60f00000)))) ||
              (((uVar19 == 0x72e00000 || (uVar19 == 0x60700000)) || (uVar19 == 0x11000000)))) ||
             ((uVar19 == 0x72c00000 || (uVar19 == 0x72d00000)))) {
            piVar2 = (int *)puVar17[2];
            uVar19 = -(uint)(uVar19 != 0x11000000) & *puVar17 & 0xfffff;
            iVar5 = *(int *)(piVar2[uVar19] * 4 + *(int *)((int)param_1 + 0x14));
            if (uVar19 == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = *(void **)(*piVar2 * 4 + *(int *)((int)param_1 + 0x14));
            }
            iVar7 = *(int *)(iVar5 + 4);
            if (((iVar7 == *(int *)((int)param_1 + 0x80)) &&
                ((*(uint *)((int)param_1 + 200) & 0xffff) != 0x104)) && (uVar18 == 1)) {
              bVar1 = *(byte *)(iVar5 + 0x6e);
              if (5 < bVar1) break;
              if (pvVar6 != (void *)0x0) {
                uVar19 = *(uint *)(*(int *)(*(int *)((int)pvVar6 + 4) * 4 +
                                           *(int *)((int)param_1 + 0x10)) + 4);
                if ((uVar19 & 0x840) == 0) {
                  *(uint *)((int)pvVar6 + 0xc) = (uint)bVar1;
                }
                else if ((uint)bVar1 != *(uint *)((int)pvVar6 + 0xc)) {
                  uVar18 = puVar17[0xf];
                  uVar11 = *(uint *)((int)param_1 + 200) & 0xff;
                  uVar8 = 0x11a3;
                  if ((uVar19 & 0x800) == 0) {
                    uVar9 = 0xffffffff82051110;
                  }
                  else {
                    uVar9 = 0xffffffff820511f8;
                  }
                  goto LAB_8299b2b4;
                }
              }
              iVar5 = (bVar1 + 0x10a) * 4;
              if ((*(int *)(iVar5 + (int)param_1) != -1) || (param_2[bVar1] != 0)) {
                uVar18 = puVar17[0xf];
                uVar8 = 0x11a4;
                uVar9 = 0xffffffff820510b8;
LAB_8299b2cc:
                uVar11 = (uint)*(byte *)((int)param_1 + 0xcb);
LAB_8299b2b4:
                fn_82975B00(param_1,uVar18,uVar8,uVar9,uVar11);
                return -0x7fffbffb;
              }
              if (pvVar6 != (void *)0x0) {
                *(undefined4 *)((bVar1 + 0x104) * 4 + (int)param_1) =
                     *(undefined4 *)((int)pvVar6 + 4);
                *(undefined4 *)(iVar5 + (int)param_1) = *(undefined4 *)puVar17[2];
                iVar5 = fn_82964628((int)param_1,*(int *)((int)pvVar6 + 4),
                                    *(int *)((int)pvVar6 + 0xc),*(int *)((int)pvVar6 + 0x10),
                                    *(double *)((int)pvVar6 + 0x20));
                uVar19 = 0;
                if ((*puVar17 & 0xfffff) != 0) {
                  iVar7 = 0;
                  do {
                    uVar19 = uVar19 + 1;
                    *(int *)(iVar7 + puVar17[2]) = iVar5;
                    iVar7 = iVar7 + 4;
                  } while (uVar19 < (*puVar17 & 0xfffff));
                }
                pvVar4 = *(void **)(iVar5 * 4 + *(int *)((int)param_1 + 0x14));
                fn_82963FA8(pvVar4,pvVar6);
                *(uint *)((int)pvVar4 + 0xc) = (uint)bVar1;
                *(undefined4 *)((int)pvVar6 + 0x40) = 1;
                *(undefined4 *)((int)pvVar4 + 0x40) = 0;
                param_3 = puStack00000024;
              }
              param_2[bVar1] = (int)puVar17;
            }
            else {
              if (uVar18 != 2) goto LAB_8299b230;
              if (pvVar6 == (void *)0x0) {
LAB_8299b114:
                uVar15 = *(uint *)((int)param_1 + 0x4c);
                uVar19 = 0;
                if (uVar15 != 0) {
                  piVar14 = (int *)((int)param_1 + 0x428);
                  piVar12 = param_2;
                  do {
                    if ((*piVar12 == 0) && ((*piVar14 == *piVar2 || (*piVar14 == -1)))) break;
                    uVar19 = uVar19 + 1;
                    piVar12 = piVar12 + 1;
                    piVar14 = piVar14 + 1;
                  } while (uVar19 < uVar15);
                }
                if (uVar19 == uVar15) {
                  uVar8 = 0x11a7;
                  uVar9 = 0xffffffff82050fd8;
LAB_8299b29c:
                  fn_82975B00(param_1,0,uVar8,uVar9);
                  return -0x7fffbffb;
                }
                if (pvVar6 != (void *)0x0) {
                  if ((*(short *)((int)param_1 + 0xca) == 0x104) ||
                     (iVar7 == *(int *)((int)param_1 + 0x80))) {
                    *(undefined4 *)((uVar19 + 0x104) * 4 + (int)param_1) =
                         *(undefined4 *)((int)pvVar6 + 4);
                    *(undefined4 *)((uVar19 + 0x10a) * 4 + (int)param_1) = *(undefined4 *)puVar17[2]
                    ;
                  }
                  iVar5 = fn_82964628((int)param_1,*(int *)((int)pvVar6 + 4),
                                      *(int *)((int)pvVar6 + 0xc),*(int *)((int)pvVar6 + 0x10),
                                      *(double *)((int)pvVar6 + 0x20));
                  uVar15 = 0;
                  if ((*puVar17 & 0xfffff) != 0) {
                    iVar7 = 0;
                    do {
                      uVar15 = uVar15 + 1;
                      *(int *)(iVar7 + puVar17[2]) = iVar5;
                      iVar7 = iVar7 + 4;
                    } while (uVar15 < (*puVar17 & 0xfffff));
                  }
                  pvVar4 = *(void **)(iVar5 * 4 + *(int *)((int)param_1 + 0x14));
                  fn_82963FA8(pvVar4,pvVar6);
                  *(uint *)((int)pvVar4 + 0xc) = uVar19;
                  *(undefined4 *)((int)pvVar6 + 0x40) = 1;
                  *(undefined4 *)((int)pvVar4 + 0x40) = 0;
                }
              }
              else {
                uVar19 = *(uint *)((int)pvVar6 + 0xc);
                if (5 < uVar19) break;
                uVar15 = *(uint *)(*(int *)(*(int *)((int)pvVar6 + 4) * 4 +
                                           *(int *)((int)param_1 + 0x10)) + 4);
                if ((uVar15 & 0x840) == 0) goto LAB_8299b114;
                iVar7 = (uVar19 + 0x10a) * 4;
                iVar5 = *(int *)(iVar7 + (int)param_1);
                if ((iVar5 == -1) && (param_2[uVar19] == 0)) {
                  *(int *)((uVar19 + 0x104) * 4 + (int)param_1) = *(int *)((int)pvVar6 + 4);
                  *(undefined4 *)(iVar7 + (int)param_1) = *(undefined4 *)puVar17[2];
                }
                else {
                  if (iVar5 != *piVar2) {
                    uVar8 = 0x11a5;
                    if ((uVar15 & 0x800) == 0) {
                      uVar9 = 0xffffffff82051008;
                    }
                    else {
                      uVar9 = 0xffffffff82051030;
                    }
                    goto LAB_8299b29c;
                  }
                  if (param_2[uVar19] != 0) {
                    uVar8 = 0x11a6;
                    uVar9 = 0xffffffff82051190;
                    uVar18 = 0;
                    goto LAB_8299b2cc;
                  }
                }
              }
              param_2[uVar19] = (int)puVar17;
            }
            *(undefined4 *)(*piVar20 + 0x24) = 1;
          }
        }
LAB_8299b230:
        uVar11 = uVar11 + 1;
        piVar16 = piVar16 + 1;
        piVar20 = piVar20 + 1;
      } while (uVar11 < param_5);
    }
    uVar18 = uVar18 + 1;
    if (2 < uVar18) {
      uVar11 = 0;
      uVar18 = 0;
      piVar20 = param_2;
      if (*(int *)((int)param_1 + 0x3c) != 0) {
        do {
          if (*piVar20 == 0) {
            iVar5 = fn_82963998(0x74);
            if (iVar5 == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = (void *)fn_829632A0();
            }
            *piVar20 = (int)pvVar6;
            if (pvVar6 == (void *)0x0) {
              return -0x7ff8fff2;
            }
            fn_82963A30(pvVar6,0,0,0,0);
            fn_829644B8(param_1,(void *)*piVar20);
          }
          uVar18 = *(uint *)((int)param_1 + 0x3c);
          uVar11 = uVar11 + 1;
          piVar20 = piVar20 + 1;
        } while (uVar11 < uVar18);
      }
      *param_3 = uVar18;
      for (; param_5 != 0; param_5 = param_5 - 1) {
        piVar20 = (int *)*param_4;
        if (((piVar20 != (int *)0x0) && (piVar20[9] != 1)) && (*piVar20 != 0)) {
          param_2[*param_3] = *param_4;
          *param_3 = *param_3 + 1;
          *(undefined4 *)(*param_4 + 0x24) = 1;
        }
        param_4 = param_4 + 1;
      }
      return 0;
    }
  } while( true );
LAB_8299ae10:
  iVar5 = -0x7ff8fff2;
LAB_8299adf8:
  fn_82BA02A8();
  fn_829639F0((uint)pvVar6);
  return iVar5;
}
