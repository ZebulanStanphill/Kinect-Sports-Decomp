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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E57620();
extern void fn_82E576A8();
extern long fn_82E57738();
extern long fn_82E577A0();
extern int fn_82E57820();
extern long fn_82E59158();
extern void fn_82E59EC8();
extern int fn_82E5A508();
extern int fn_82E5A570();
extern int fn_82EE5E28();
extern int memset();

/* WARNING: Inlined function: __savegprlr_17 */

longlong fn_82E5A838(longlong param_1,uint *param_2)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  ulonglong *puVar7;
  int iVar8;
  ulonglong uVar5;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  ulonglong uVar6;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  
  uVar6 = ZEXT48(&stack0x00000000);
  piVar2 = (int *)param_1;
  if (piVar2[3] == 0) {
    return -0x3ff2c94a;
  }
  if (param_2 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  uVar1 = piVar2[0x10];
  lVar15 = -0x3ff2c94f;
  if (uVar1 < 0x58) {
    *param_2 = 0x58;
  }
  else {
    lVar16 = param_1 + 0x28;
    fn_82E57620(param_1 + 0x10,lVar16);
    puVar7 = (ulonglong *)(piVar2 + 8);
    piVar12 = (int *)lVar16;
    fn_82E576A8(puVar7,piVar12);
    lVar15 = param_1 + 0x48;
    fn_82E576A8((void *)lVar15,piVar12);
    if (-1 < lVar15) {
      lVar15 = param_1 + 0x50;
      fn_82E576A8((void *)lVar15,piVar12);
      if (-1 < lVar15) {
        lVar15 = param_1 + 0x58;
        fn_82E59EC8((void *)lVar15,piVar12);
        if (-1 < lVar15) {
          lVar15 = param_1 + 0x5c;
          fn_82E59EC8((void *)lVar15,piVar12);
          if (-1 < lVar15) {
            lVar15 = param_1 + 0x60;
            fn_82E59EC8((void *)lVar15,piVar12);
            if (-1 < lVar15) {
              lVar15 = param_1 + 100;
              fn_82E59EC8((void *)lVar15,piVar12);
              if (-1 < lVar15) {
                lVar15 = param_1 + 0x68;
                fn_82E59EC8((void *)lVar15,piVar12);
                if (-1 < lVar15) {
                  lVar15 = param_1 + 0x6c;
                  fn_82E59EC8((void *)lVar15,piVar12);
                  if (-1 < lVar15) {
                    lVar15 = param_1 + 0x70;
                    fn_82E59EC8((void *)lVar15,piVar12);
                    if (-1 < lVar15) {
                      lVar15 = param_1 + 0x74;
                      fn_82E59EC8((void *)lVar15,piVar12);
                      if (-1 < lVar15) {
                        iVar8 = fn_82E57738(piVar2 + 0x1e,piVar12);
                        lVar15 = (longlong)iVar8;
                        if (-1 < lVar15) {
                          iVar8 = fn_82E57738((void *)((int)piVar2 + 0x7a),piVar12);
                          lVar15 = (longlong)iVar8;
                          if (-1 < lVar15) {
                            lVar15 = param_1 + 0x80;
                            fn_82E576A8((void *)lVar15,piVar12);
                            if (-1 < lVar15) {
                              piStack_8c = (int *)((uint)piStack_8c & 0xffff);
                              iVar8 = fn_82E57738(&piStack_8c,piVar12);
                              lVar15 = (longlong)iVar8;
                              if (-1 < lVar15) {
                                uStack_90 = uStack_90 & 0xffff;
                                iVar8 = fn_82E57738(&uStack_90,piVar12);
                                lVar15 = (longlong)iVar8;
                                if (-1 < lVar15) {
                                  uVar14 = (uint)piStack_8c >> 0x10;
                                  uVar4 = uStack_90 >> 0x10;
                                  uVar13 = uVar4 * 0x16 + uVar14 * 4 + 0x58;
                                  if (uVar1 < uVar13) {
                                    *param_2 = uVar13;
                                    lVar15 = -0x3ff2c94f;
                                  }
                                  else {
                                    uVar17 = 0;
                                    uVar13 = 0;
                                    if (uVar14 != 0) {
                                      do {
                                        if ((uint)piVar2[0x10] < 4) {
                                          uVar14 = (uVar1 - piVar2[0x10]) + 4;
LAB_82e5ab48:
                                          lVar15 = -0x3ff2c94f;
                                          *param_2 = uVar14;
                                          goto LAB_82e5ab90;
                                        }
                                        uVar17 = 8;
                                        fn_82E50BE8(8,0);
                                        if (uVar17 == 0) {
                                          lVar15 = -0x7ff8fff2;
                                          goto LAB_82e5ae54;
                                        }
                                        piVar11 = (int *)uVar17;
                                        iVar8 = fn_82E57738(piVar11 + 1,piVar12);
                                        lVar15 = (longlong)iVar8;
                                        if (lVar15 < 0) goto LAB_82e5ab90;
                                        piStack_8c = (int *)((uint)piStack_8c & 0xffff);
                                        iVar8 = fn_82E57738(&piStack_8c,piVar12);
                                        lVar15 = (longlong)iVar8;
                                        if (lVar15 < 0) goto LAB_82e5ab90;
                                        if (((uint)piStack_8c & 0x10000) != 0) {
                                          lVar15 = -0x3ff2c566;
                                          goto LAB_82e5ab90;
                                        }
                                        *(ushort *)((int)piVar11 + 6) = (*((unsigned short *)(&(piStack_8c)) + 0));
                                        if ((uint)piVar2[0x10] < (uint)(*((unsigned short *)(&(piStack_8c)) + 0))) {
                                          uVar14 = ((uint)(*((unsigned short *)(&(piStack_8c)) + 0)) - piVar2[0x10]) + uVar1;
                                          goto LAB_82e5ab48;
                                        }
                                        uVar3 = (*((unsigned short *)(&(piStack_8c)) + 0)) >> 1;
                                        uVar5 = (ulonglong)uVar3 << 1;
                                        iVar8 = (int)uVar5;
                                        fn_82E50BE8(iVar8,0);
                                        *piVar11 = (int)(void *)uVar5;
                                        if ((uVar5 & 0xffffffff) == 0) {
                                          lVar15 = -0x7ff8fff2;
                                          goto LAB_82e5ab90;
                                        }
                                        iVar9 = fn_82E577A0((void *)uVar5,piVar12,(uint)uVar3);
                                        lVar15 = (longlong)iVar9;
                                        if (lVar15 < 0) goto LAB_82e5ab90;
                                        if ((ulonglong)uVar3 != 0) {
                                          *(undefined2 *)(iVar8 + *piVar11 + -2) = 0;
                                        }
                                        iVar8 = fn_82E5A570(piVar2 + 0x3e,(int)piVar11,(void *)0x0);
                                        if (iVar8 == 0) {
                                          lVar15 = -0x7ff8fff2;
                                          break;
                                        }
                                        uVar13 = uVar13 + 1 & 0xffff;
                                      } while (uVar13 < uVar14);
                                    }
                                    if ((int)lVar15 < 0) {
LAB_82e5ab90:
                                      if ((uVar17 & 0xffffffff) != 0) {
                                        pvVar10 = (void *)uVar17;
LAB_82e5ab9c:
                                        fn_82E4FE40(pvVar10);
                                      }
                                    }
                                    else {
                                      uVar17 = 0;
                                      uVar14 = 0;
                                      if (uVar4 != 0) {
                                        do {
                                          uVar17 = 0x1c;
                                          fn_82E50BE8(0x1c,0);
                                          if (uVar17 == 0) {
                                            lVar15 = -0x7ff8fff2;
                                            goto LAB_82e5ae54;
                                          }
                                          memset(uVar17,0,0x1c);
                                          if ((uint)piVar2[0x10] < 0x16) {
                                            uVar14 = (uVar1 - piVar2[0x10]) + 0x16;
LAB_82e5acbc:
                                            lVar15 = -0x3ff2c94f;
                                            *param_2 = uVar14;
                                            goto LAB_82e5ace8;
                                          }
                                          lVar15 = fn_82E57620(uVar17,lVar16);
                                          if (lVar15 < 0) goto LAB_82e5ace8;
                                          iVar8 = (int)uVar17;
                                          iVar9 = fn_82E57738((void *)(iVar8 + 0x10),piVar12);
                                          lVar15 = (longlong)iVar9;
                                          if (lVar15 < 0) goto LAB_82e5ace8;
                                          piStack_8c = (int *)0x0;
                                          lVar15 = uVar6 - 0x8c;
                                          fn_82E59EC8((void *)lVar15,piVar12);
                                          if (lVar15 < 0) goto LAB_82e5ace8;
                                          *(int **)(iVar8 + 0x14) = piStack_8c;
                                          if ((int *)piVar2[0x10] < piStack_8c) {
                                            uVar14 = (int)piStack_8c + (uVar1 - piVar2[0x10]);
                                            goto LAB_82e5acbc;
                                          }
                                          piVar11 = piStack_8c;
                                          fn_82E50BE8((int)piStack_8c,0);
                                          *(int **)(iVar8 + 0x18) = piVar11;
                                          if (piVar11 == (int *)0x0) {
                                            lVar15 = -0x7ff8fff2;
                                            goto LAB_82e5ace8;
                                          }
                                          iVar9 = fn_82E57820((int)piVar11,(int)piVar12,
                                                              *(uint *)(iVar8 + 0x14));
                                          lVar15 = (longlong)iVar9;
                                          if (lVar15 < 0) goto LAB_82e5ace8;
                                          iVar8 = fn_82E5A508(piVar2 + 0x23,iVar8,(void *)0x0);
                                          if (iVar8 == 0) {
                                            lVar15 = -0x7ff8fff2;
                                            break;
                                          }
                                          uVar17 = 0;
                                          uVar14 = uVar14 + 1 & 0xffff;
                                        } while (uVar14 < uVar4);
                                      }
                                      if ((int)lVar15 < 0) {
LAB_82e5ace8:
                                        if ((uVar17 & 0xffffffff) != 0) {
                                          pvVar10 = (void *)uVar17;
                                          if (*(void **)((int)pvVar10 + 0x18) != (void *)0x0) {
                                            fn_82E4FE40(*(void **)((int)pvVar10 + 0x18));
                                          }
                                          *(undefined4 *)((int)pvVar10 + 0x18) = 0;
                                          goto LAB_82e5ab9c;
                                        }
                                      }
                                      else if ((ulonglong)(uVar1 - piVar2[0x10]) < *puVar7) {
                                        uStack_90 = 0;
                                        lVar15 = (**(code **)(*(int *)piVar2[3] + 0x1c))
                                                           ((int *)piVar2[3],0xffffffff82154b18,
                                                            uVar6 - 0x90);
                                        if (lVar15 < 0) goto LAB_82e5ae54;
                                        piStack_8c = (int *)0x0;
                                        piVar2[0x22] = uStack_90;
                                        if ((ulonglong)(uVar1 - piVar2[0x10]) < *puVar7) {
                                          do {
                                            if (*piVar12 == 0) {
                                              piVar11 = (int *)0x0;
                                              uVar14 = 0;
                                            }
                                            else {
                                              piVar11 = *(int **)(piVar2[0xb] + 8);
                                              uVar14 = *(uint *)(piVar2[0xb] + 0xc);
                                            }
                                            if (uVar14 == 0) {
                                              piStack_8c = piVar11;
                                              (**(code **)(*piVar11 + 4))();
                                            }
                                            else {
                                              iVar8 = fn_82E59158(piVar11,uVar14,&piStack_8c);
                                              lVar15 = (longlong)iVar8;
                                              if (lVar15 < 0) goto LAB_82e5ae54;
                                            }
                                            uStack_88 = 0;
                                            lVar15 = (**(code **)(*(int *)piVar2[0x22] + 0x18))
                                                               ((int *)piVar2[0x22],piStack_8c,
                                                                uVar6 - 0x88);
                                            if ((lVar15 < 0) ||
                                               (lVar15 = fn_82EE5E28(lVar16,uStack_88), lVar15 < 0))
                                            goto LAB_82e5ae54;
                                            if (piStack_8c != (int *)0x0) {
                                              (**(code **)(*piStack_8c + 8))();
                                              piStack_8c = (int *)0x0;
                                            }
                                          } while ((ulonglong)(uVar1 - piVar2[0x10]) < *puVar7);
                                        }
                                      }
                                    }
                                    if (-1 < (int)lVar15) goto LAB_82e5ae74;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_82e5ae54:
  if ((int *)piVar2[0x22] != (int *)0x0) {
    (**(code **)(*(int *)piVar2[0x22] + 8))();
    piVar2[0x22] = 0;
  }
LAB_82e5ae74:
  if ((((int)lVar15 != -0x3ff2c94f) && (*param_2 = uVar1 - piVar2[0x10], -1 < (int)lVar15)) &&
     (uVar6 = (**(code **)(*piVar2 + 0x2c))(param_1), uVar6 != *param_2)) {
    lVar15 = -0x3ff2c566;
  }
  return lVar15;
}
