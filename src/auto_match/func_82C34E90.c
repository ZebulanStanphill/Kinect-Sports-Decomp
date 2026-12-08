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

extern int fn_82A75588();
extern int fn_82C1AC88();
extern int fn_82C2CAC0();
extern int fn_82C30370();
extern void fn_82C3DB38();
extern int fn_82C40FB0();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82C34E90(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  int *piVar12;
  short *psVar13;
  longlong lVar11;
  int iVar14;
  uint uVar15;
  uint auStack_a0 [2];
  
  pvVar3 = (void *)*param_1;
  iVar6 = 0;
  if (*(int *)((int)pvVar3 + 0x3c) < 3) {
    return -0x7ffbfffe;
  }
  iVar5 = param_1[10];
  do {
    if (iVar5 == 10) {
      if (*(int *)((int)pvVar3 + 0xc0) == 1) {
        param_1[5] = 1;
      }
      return iVar6;
    }
    switch(param_1[10]) {
    case 0:
      uVar1 = *(ushort *)((int)pvVar3 + 0x22);
      sVar7 = (short)*(int *)((int)pvVar3 + 0x100);
      iVar6 = *(int *)((int)pvVar3 + 0x100) * (uint)uVar1;
      sVar10 = sVar7;
      if (uVar1 != 0) {
        sVar9 = 0;
        piVar12 = (int *)(*(int *)((int)pvVar3 + 0x140) + 0x1a8);
        do {
          sVar2 = **(short **)(*piVar12 + 0xc);
          if (sVar2 < sVar10) {
            sVar7 = *(short *)(*(short *)((int)piVar12 + -0x136) * 2 + *(int *)(*piVar12 + 8));
            sVar10 = sVar2;
          }
          sVar9 = sVar9 + 1;
          piVar12 = piVar12 + 0x1bc;
        } while ((int)sVar9 < (int)(uint)uVar1);
      }
      sVar9 = 0;
      *(undefined2 *)((int)pvVar3 + 0x244) = 0;
      if (uVar1 != 0) {
        psVar13 = (short *)(*(int *)((int)pvVar3 + 0x140) + 0x72);
        do {
          iVar5 = *(int *)(*(int *)(psVar13 + 0x9b) + 8);
          sVar2 = **(short **)(*(int *)(psVar13 + 0x9b) + 0xc);
          iVar6 = iVar6 - sVar2;
          if ((sVar10 == sVar2) && (sVar7 == *(short *)(*psVar13 * 2 + iVar5))) {
            *(short *)(*(short *)((int)pvVar3 + 0x244) * 2 + *(int *)((int)pvVar3 + 0x248)) = sVar9;
            *(short *)((int)pvVar3 + 0x244) = *(short *)((int)pvVar3 + 0x244) + 1;
            psVar13[6] = *(short *)((*psVar13 + 1) * 2 + iVar5);
            psVar13[5] = *(short *)(*psVar13 * 2 + iVar5);
            psVar13[4] = *(short *)(*psVar13 * 2 + iVar5 + -2);
            iVar6 = iVar6 - *(short *)(*psVar13 * 2 + iVar5);
          }
          sVar9 = sVar9 + 1;
          psVar13 = psVar13 + 0x378;
        } while ((int)sVar9 < (int)(uint)*(ushort *)((int)pvVar3 + 0x22));
      }
      if ((int)(uint)*(ushort *)((int)pvVar3 + 0x22) < (int)*(short *)((int)pvVar3 + 0x244)) {
        return -0x7ffbfffe;
      }
      if (*(short *)((int)pvVar3 + 0x244) < 1) {
        return -0x7ffbfffe;
      }
      if (iVar6 < 0) {
        return -0x7ffbfffe;
      }
      param_1[0x36] = (uint)(iVar6 == 0);
      iVar6 = fn_82C2CAC0(pvVar3);
      if (iVar6 < 0) {
        return iVar6;
      }
      iVar6 = fn_82C1AC88(pvVar3);
      if (iVar6 < 0) {
        return iVar6;
      }
      param_1[10] = 2;
      break;
    case 1:
      goto switchD_82c34f1c_caseD_1;
    case 2:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(uint *)((int)pvVar3 + 0xc0) = auStack_a0[0];
      if ((int)*(short *)((int)pvVar3 + 0x244) != (uint)*(ushort *)((int)pvVar3 + 0x22)) {
        return -0x7ffbfffe;
      }
      if (auStack_a0[0] == 1) {
        param_1[10] = 0x12;
      }
      else {
        param_1[10] = 1;
      }
      break;
    case 3:
      goto switchD_82c34f1c_caseD_3;
    case 0x12:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(uint *)((int)pvVar3 + 0xbc) = auStack_a0[0];
      if (auStack_a0[0] == 1) {
        return -0x7ffbfffe;
      }
      param_1[10] = 0x11;
    case 0x11:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(uint *)((int)pvVar3 + 0xb4) = auStack_a0[0];
      param_1[10] = 3;
switchD_82c34f1c_caseD_3:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(uint *)((int)pvVar3 + 0xb8) = auStack_a0[0];
      param_1[10] = 0x13;
switchD_82c34f1c_caseD_13:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(uint *)((int)pvVar3 + 0x290) = auStack_a0[0];
      param_1[10] = 0x14;
      break;
    case 0x13:
      goto switchD_82c34f1c_caseD_13;
    case 0x14:
      if (*(int *)((int)pvVar3 + 0xb4) == 1) {
        iVar6 = fn_82C30370(param_1 + 0x38,4,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar15 = auStack_a0[0] + 1;
        if (4 < uVar15) {
          return -0x7ffbfffe;
        }
        if (uVar15 == 0) {
          return -0x7ffbfffe;
        }
        *(int *)((int)pvVar3 + 0x288) = (int)(short)uVar15;
      }
      param_1[10] = 0x15;
    case 0x15:
      if (*(int *)((int)pvVar3 + 0xb4) == 1) {
        iVar6 = fn_82C30370(param_1 + 0x38,4,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        sVar7 = (short)auStack_a0[0];
        if (0xc < sVar7) {
          return -0x7ffbfffe;
        }
        if (sVar7 < 0) {
          return -0x7ffbfffe;
        }
        *(short *)((int)pvVar3 + 0x246) = sVar7;
      }
      *(undefined4 *)((int)pvVar3 + 0x28c) = 0;
      param_1[10] = 0x16;
switchD_82c34f1c_caseD_16:
      if ((*(int *)((int)pvVar3 + 0xb4) == 1) &&
         (*(int *)((int)pvVar3 + 0x28c) < *(int *)((int)pvVar3 + 0x288))) {
        do {
          if (*(int *)((int)pvVar3 + 0xc0) == 1) {
            iVar6 = fn_82C30370(param_1 + 0x38,(int)*(short *)((int)pvVar3 + 0x246),auStack_a0);
            if (iVar6 < 0) {
              return iVar6;
            }
            lVar11 = (ulonglong)auStack_a0[0] + 1;
            if (lVar11 == 0) {
              return -0x7ffbfffe;
            }
            if (1 << ((int)*(short *)((int)pvVar3 + 0x246) & 0x3fU) < (int)lVar11) {
              return -0x7ffbfffe;
            }
            *(int *)((*(int *)((int)pvVar3 + 0x28c) + 0x9e) * 4 + (int)pvVar3) = (int)(short)lVar11;
          }
          iVar6 = *(int *)((int)pvVar3 + 0x28c);
          *(int *)((int)pvVar3 + 0x28c) = iVar6 + 1;
        } while (iVar6 + 1 < *(int *)((int)pvVar3 + 0x288));
      }
      param_1[10] = 0x17;
switchD_82c34f1c_caseD_17:
      if (*(int *)((int)pvVar3 + 0x290) == 1) {
        iVar6 = fn_82C30370(param_1 + 0x38,4,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar15 = (auStack_a0[0] + 1) * 2;
        if (8 < uVar15) {
          return -0x7ffbfffe;
        }
        if (uVar15 < 2) {
          return -0x7ffbfffe;
        }
        *(uint *)((int)pvVar3 + 0x298) = uVar15;
      }
      param_1[10] = 0x18;
switchD_82c34f1c_caseD_18:
      if (*(int *)((int)pvVar3 + 0x290) == 1) {
        iVar6 = fn_82C30370(param_1 + 0x38,4,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        if (0xc < (int)auStack_a0[0]) {
          return -0x7ffbfffe;
        }
        if ((int)auStack_a0[0] < 0) {
          return -0x7ffbfffe;
        }
        *(uint *)((int)pvVar3 + 0x2a0) = auStack_a0[0];
        fn_82C3DB38(pvVar3,(void *)((int)pvVar3 + 0x298));
      }
      param_1[10] = 0x19;
switchD_82c34f1c_caseD_19:
      if (*(int *)((int)pvVar3 + 0x290) == 1) {
        iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        *(uint *)((int)pvVar3 + 0x294) = auStack_a0[0];
      }
      *(undefined2 *)((int)param_1 + 0x92) = 0;
      param_1[10] = 0x1a;
switchD_82c34f1c_caseD_1a:
      if ((*(int *)((int)pvVar3 + 0x290) == 1) && (*(int *)((int)pvVar3 + 0x294) == 1)) {
        uVar15 = 0;
        uVar8 = *(int *)((int)pvVar3 + 0x2a0) + 1;
        if (1 < uVar8) {
          do {
            uVar15 = uVar15 + 1;
          } while (1 < *(int *)((int)pvVar3 + 0x2a0) + 1U >> (uVar15 & 0x3f));
        }
        if (1 << (uVar15 & 0x3f) < (int)uVar8) {
          uVar15 = uVar15 + 1;
        }
        iVar6 = fn_82C30370(param_1 + 0x38,uVar15,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        if (*(int *)((int)pvVar3 + 0x2a0) + 2 < (int)(auStack_a0[0] + 2)) {
          return -0x7ffbfffe;
        }
        *(int *)((int)pvVar3 + 0x2a8) = (short)auStack_a0[0] + 2;
      }
      *(undefined2 *)((int)param_1 + 0x92) = 0;
      param_1[10] = 0x1b;
switchD_82c34f1c_caseD_1b:
      if ((*(int *)((int)pvVar3 + 0x290) == 1) && (*(int *)((int)pvVar3 + 0x294) == 1)) {
        iVar6 = *(int *)((int)pvVar3 + 0x2a8);
        iVar5 = *(int *)((int)pvVar3 + 0x2a0);
        if ((int)*(short *)((int)param_1 + 0x92) <
            (int)((uint)*(ushort *)((int)pvVar3 + 0x22) * (uint)*(ushort *)((int)pvVar3 + 0x22) *
                 *(int *)((int)pvVar3 + 0x298))) {
          do {
            iVar14 = fn_82C30370(param_1 + 0x38,*(uint *)((int)pvVar3 + 0x2a8),auStack_a0);
            if (iVar14 < 0) {
              return iVar14;
            }
            auStack_a0[0] = (int)(auStack_a0[0] << (0x20U - iVar6 & 0x3f)) >> (0x1eU - iVar5 & 0x3f)
            ;
            *(short *)(*(short *)((int)param_1 + 0x92) * 2 + *(int *)((int)pvVar3 + 0x2b8)) =
                 (short)auStack_a0[0];
            sVar7 = *(short *)((int)param_1 + 0x92) + 1;
            *(short *)((int)param_1 + 0x92) = sVar7;
          } while ((int)sVar7 <
                   (int)((uint)*(ushort *)((int)pvVar3 + 0x22) *
                         (uint)*(ushort *)((int)pvVar3 + 0x22) * *(int *)((int)pvVar3 + 0x298)));
        }
      }
      *(undefined2 *)((int)param_1 + 0x96) = 0;
      *(undefined2 *)((int)param_1 + 0x92) = 0;
      param_1[10] = 0x1c;
switchD_82c34f1c_caseD_1c:
      if ((*(int *)((int)pvVar3 + 0x290) == 1) && (*(int *)((int)pvVar3 + 0x294) == 1)) {
        iVar6 = *(int *)((int)pvVar3 + 0x2a8);
        iVar5 = *(int *)((int)pvVar3 + 0x2a0);
        if ((int)*(short *)((int)param_1 + 0x96) < (int)(uint)*(ushort *)((int)pvVar3 + 0x22)) {
          do {
            if (*(short *)((int)param_1 + 0x92) < *(short *)((int)param_1 + 0x96)) {
              do {
                iVar14 = fn_82C30370(param_1 + 0x38,*(uint *)((int)pvVar3 + 0x2a8),auStack_a0);
                if (iVar14 < 0) {
                  return iVar14;
                }
                auStack_a0[0] =
                     (int)(auStack_a0[0] << (0x20U - iVar6 & 0x3f)) >> (0x1eU - iVar5 & 0x3f);
                *(short *)(((uint)*(ushort *)((int)pvVar3 + 0x22) *
                            (int)*(short *)((int)param_1 + 0x96) +
                           (int)*(short *)((int)param_1 + 0x92)) * 2 + *(int *)((int)pvVar3 + 0x2c0)
                          ) = (short)auStack_a0[0];
                sVar7 = *(short *)((int)param_1 + 0x92) + 1;
                *(short *)((int)param_1 + 0x92) = sVar7;
              } while (sVar7 < *(short *)((int)param_1 + 0x96));
            }
            *(undefined2 *)((int)param_1 + 0x92) = 0;
            sVar7 = *(short *)((int)param_1 + 0x96) + 1;
            *(short *)((int)param_1 + 0x96) = sVar7;
          } while ((int)sVar7 < (int)(uint)*(ushort *)((int)pvVar3 + 0x22));
        }
      }
      param_1[10] = 0x1d;
switchD_82c34f1c_caseD_1d:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(uint *)((int)pvVar3 + 0x2cc) = auStack_a0[0];
      *(undefined2 *)((int)param_1 + 0x96) = 0;
      param_1[10] = 0x21;
      param_1[0xb] = 0;
switchD_82c34f1c_caseD_21:
      if (*(short *)((int)param_1 + 0x96) < *(short *)((int)pvVar3 + 0x244)) {
        do {
          uVar15 = param_1[0xb];
          iVar6 = *(short *)(*(short *)((int)param_1 + 0x96) * 2 + *(int *)((int)pvVar3 + 0x248)) *
                  0x6f0 + *(int *)((int)pvVar3 + 0x140);
          if (uVar15 < 4) {
            if (uVar15 == 1) {
LAB_82c357dc:
              if (*(short *)(iVar6 + 0xb8) < *(short *)(iVar6 + 0xb6)) {
                do {
                  iVar5 = fn_82C30370(param_1 + 0x38,7,auStack_a0);
                  if (iVar5 < 0) {
                    return iVar5;
                  }
                  uVar15 = (auStack_a0[0] + 1) * 8;
                  if (0x100 < uVar15) {
                    return -0x7ffbfffe;
                  }
                  if (uVar15 < 8) {
                    return -0x7ffbfffe;
                  }
                  *(uint *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 200) = uVar15;
                  sVar7 = *(short *)(iVar6 + 0xb8) + 1;
                  *(short *)(iVar6 + 0xb8) = sVar7;
                } while (sVar7 < *(short *)(iVar6 + 0xb6));
              }
              *(undefined2 *)(iVar6 + 0xb8) = 0;
              param_1[0xb] = 2;
LAB_82c3586c:
              if (*(short *)(iVar6 + 0xb8) < *(short *)(iVar6 + 0xb6)) {
                do {
                  iVar5 = fn_82C30370(param_1 + 0x38,4,auStack_a0);
                  if (iVar5 < 0) {
                    return iVar5;
                  }
                  if (0xc < (int)auStack_a0[0]) {
                    return -0x7ffbfffe;
                  }
                  if ((int)auStack_a0[0] < 0) {
                    return -0x7ffbfffe;
                  }
                  *(uint *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 0xdc) = auStack_a0[0];
                  sVar7 = *(short *)(iVar6 + 0xb8) + 1;
                  *(short *)(iVar6 + 0xb8) = sVar7;
                } while (sVar7 < *(short *)(iVar6 + 0xb6));
              }
              *(undefined2 *)(iVar6 + 0xb8) = 0;
              param_1[0xb] = 3;
              param_1[0xc] = 0;
            }
            else {
              if (uVar15 == 2) goto LAB_82c3586c;
              if (uVar15 == 0) {
                iVar5 = fn_82C30370(param_1 + 0x38,3,auStack_a0);
                if (iVar5 < 0) {
                  return iVar5;
                }
                uVar15 = auStack_a0[0] + 1;
                if (4 < uVar15) {
                  return -0x7ffbfffe;
                }
                if (uVar15 == 0) {
                  return -0x7ffbfffe;
                }
                *(undefined2 *)(iVar6 + 0xb8) = 0;
                *(short *)(iVar6 + 0xb6) = (short)uVar15;
                param_1[0xb] = 1;
                goto LAB_82c357dc;
              }
            }
            if ((*(int *)((int)pvVar3 + 0x2cc) == 1) &&
               (*(short *)(iVar6 + 0xb8) < *(short *)(iVar6 + 0xb6))) {
              do {
                uVar15 = param_1[0xc];
                if (uVar15 == 0) {
                  uVar8 = 0;
                  uVar15 = *(uint *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 200);
                  if (1 < uVar15) {
                    do {
                      uVar8 = uVar8 + 1;
                    } while (1 < *(uint *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 200) >>
                                 (uVar8 & 0x3f));
                  }
                  if (1 << (uVar8 & 0x3f) < (int)uVar15) {
                    uVar8 = uVar8 + 1;
                  }
                  iVar5 = fn_82C30370(param_1 + 0x38,uVar8,auStack_a0);
                  if (iVar5 < 0) {
                    return iVar5;
                  }
                  *(int *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 0xd4) =
                       (short)auStack_a0[0] + 1;
                  param_1[0xc] = 1;
LAB_82c359c8:
                  uVar15 = 0;
                  uVar8 = *(int *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 0xdc) + 1;
                  if (1 < uVar8) {
                    do {
                      uVar15 = uVar15 + 1;
                    } while (1 < *(int *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 0xdc) + 1U >>
                                 (uVar15 & 0x3f));
                  }
                  if (1 << (uVar15 & 0x3f) < (int)uVar8) {
                    uVar15 = uVar15 + 1;
                  }
                  iVar5 = fn_82C30370(param_1 + 0x38,uVar15,auStack_a0);
                  if (iVar5 < 0) {
                    return iVar5;
                  }
                  *(int *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 0xd8) =
                       (short)auStack_a0[0] + 2;
                  *(undefined2 *)((int)param_1 + 0x92) = 0;
                  param_1[0xc] = 2;
LAB_82c35a64:
                  iVar14 = *(short *)(iVar6 + 0xb8) * 0x38 + iVar6;
                  uVar15 = *(uint *)(iVar14 + 0xd8);
                  iVar5 = *(int *)(iVar14 + 0xdc);
                  if ((int)*(short *)((int)param_1 + 0x92) < *(int *)(iVar14 + 0xd4)) {
                    do {
                      iVar14 = fn_82C30370(param_1 + 0x38,uVar15,auStack_a0);
                      if (iVar14 < 0) {
                        return iVar14;
                      }
                      auStack_a0[0] =
                           (int)(auStack_a0[0] << (0x20 - uVar15 & 0x3f)) >> (0x1eU - iVar5 & 0x3f);
                      *(short *)(*(int *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 0xfc) +
                                *(short *)((int)param_1 + 0x92) * 2) = (short)auStack_a0[0];
                      sVar7 = *(short *)((int)param_1 + 0x92) + 1;
                      *(short *)((int)param_1 + 0x92) = sVar7;
                    } while ((int)sVar7 < *(int *)(*(short *)(iVar6 + 0xb8) * 0x38 + iVar6 + 0xd4));
                  }
                  param_1[0xc] = 0;
                }
                else {
                  if (uVar15 == 1) goto LAB_82c359c8;
                  if (uVar15 < 3) goto LAB_82c35a64;
                }
                param_1[0xc] = 0;
                sVar7 = *(short *)(iVar6 + 0xb8) + 1;
                *(short *)(iVar6 + 0xb8) = sVar7;
              } while (sVar7 < *(short *)(iVar6 + 0xb6));
            }
            *(undefined2 *)(iVar6 + 0xb8) = 0;
            param_1[0xb] = 0;
          }
          sVar7 = *(short *)((int)param_1 + 0x96) + 1;
          *(short *)((int)param_1 + 0x96) = sVar7;
        } while (sVar7 < *(short *)((int)pvVar3 + 0x244));
      }
      param_1[10] = 0x22;
switchD_82c34f1c_caseD_22:
      iVar6 = fn_82C30370(param_1 + 0x38,3,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(short *)((int)pvVar3 + 0x2d8) = (short)auStack_a0[0];
      param_1[10] = 0x23;
switchD_82c34f1c_caseD_23:
      iVar6 = fn_82C30370(param_1 + 0x38,8,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      uVar15 = auStack_a0[0] + 1;
      if (uVar15 == 0) {
        return -0x7ffbfffe;
      }
      if (0x80 < uVar15) {
        return -0x7ffbfffe;
      }
      *(short *)((int)pvVar3 + 0xd0) = (short)uVar15;
      if (*(int *)((int)pvVar3 + 0xc0) == 1) {
        fn_82C40FB0(pvVar3,*(void **)((int)pvVar3 + 0x140));
      }
      param_1[10] = 1;
switchD_82c34f1c_caseD_1:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      *(uint *)((int)pvVar3 + 0xcc) = auStack_a0[0];
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar14 = 0;
        iVar5 = 0;
        do {
          sVar7 = (short)iVar14 + 1;
          iVar14 = (int)sVar7;
          psVar13 = (short *)(iVar5 + *(int *)((int)pvVar3 + 0x248));
          iVar5 = iVar14 << 1;
          *(undefined4 *)(*psVar13 * 0x6f0 + *(int *)((int)pvVar3 + 0x140) + 0x28) = 1;
        } while (sVar7 < *(short *)((int)pvVar3 + 0x244));
      }
      if (*(int *)((int)pvVar3 + 0xcc) == 1) {
        param_1[10] = 0x32;
      }
      else {
        param_1[10] = 0x20;
      }
      break;
    case 0x16:
      goto switchD_82c34f1c_caseD_16;
    case 0x17:
      goto switchD_82c34f1c_caseD_17;
    case 0x18:
      goto switchD_82c34f1c_caseD_18;
    case 0x19:
      goto switchD_82c34f1c_caseD_19;
    case 0x1a:
      goto switchD_82c34f1c_caseD_1a;
    case 0x1b:
      goto switchD_82c34f1c_caseD_1b;
    case 0x1c:
      goto switchD_82c34f1c_caseD_1c;
    case 0x1d:
      goto switchD_82c34f1c_caseD_1d;
    case 0x20:
      iVar6 = fn_82A75588(param_1 + 0x38,(int)*(short *)((int)pvVar3 + 0x244));
      if (iVar6 < 0) {
        return iVar6;
      }
      if (0 < *(short *)((int)pvVar3 + 0x244)) {
        iVar14 = 0;
        iVar5 = 0;
        do {
          iVar4 = *(int *)((int)pvVar3 + 0x140);
          sVar7 = *(short *)(iVar5 + *(int *)((int)pvVar3 + 0x248));
          iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
          if (iVar6 < 0) {
            return iVar6;
          }
          sVar10 = (short)iVar14 + 1;
          iVar14 = (int)sVar10;
          *(uint *)(sVar7 * 0x6f0 + iVar4 + 0x28) = auStack_a0[0];
          iVar5 = iVar14 << 1;
        } while (sVar10 < *(short *)((int)pvVar3 + 0x244));
      }
      *(undefined2 *)((int)pvVar3 + 0x2f8) = 0;
      param_1[10] = 0x31;
    case 0x31:
      if (*(int *)((int)pvVar3 + 0x78) == 1) {
        param_1[10] = 0x26;
      }
      else {
LAB_82c35f50:
        param_1[10] = 0x32;
      }
      break;
    case 0x21:
      goto switchD_82c34f1c_caseD_21;
    case 0x22:
      goto switchD_82c34f1c_caseD_22;
    case 0x23:
      goto switchD_82c34f1c_caseD_23;
    case 0x25:
      goto switchD_82c34f1c_caseD_25;
    case 0x26:
      if (*(int *)((int)pvVar3 + 0x78) == 1) {
        iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        *(uint *)((int)pvVar3 + 0xa4) = auStack_a0[0];
      }
      param_1[10] = 0x25;
switchD_82c34f1c_caseD_25:
      if ((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) {
        iVar6 = fn_82C30370(param_1 + 0x38,5,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        *(short *)((int)pvVar3 + 0xa8) = (short)auStack_a0[0] + 1;
      }
      param_1[10] = 0x2c;
switchD_82c34f1c_caseD_2c:
      if ((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) {
        iVar6 = fn_82C30370(param_1 + 0x38,4,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        if (0xc < (int)auStack_a0[0]) {
          return -0x7ffbfffe;
        }
        if ((int)auStack_a0[0] < 0) {
          return -0x7ffbfffe;
        }
        *(short *)((int)pvVar3 + 0xaa) = (short)auStack_a0[0];
      }
      param_1[10] = 0x2e;
switchD_82c34f1c_caseD_2e:
      if ((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) {
        iVar6 = fn_82C30370(param_1 + 0x38,3,auStack_a0);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar15 = auStack_a0[0] + 1;
        if (uVar15 == 0) {
          return -0x7ffbfffe;
        }
        if (8 < uVar15) {
          return -0x7ffbfffe;
        }
        *(short *)((int)pvVar3 + 0xac) = (short)uVar15;
      }
      *(undefined2 *)((int)param_1 + 0x96) = 0;
      *(undefined2 *)(param_1 + 0x25) = 0;
      param_1[10] = 0x2f;
switchD_82c34f1c_caseD_2f:
      if (((*(int *)((int)pvVar3 + 0x78) == 1) && (*(int *)((int)pvVar3 + 0xa4) == 1)) &&
         (*(short *)((int)param_1 + 0x96) < *(short *)((int)pvVar3 + 0x244))) {
        do {
          iVar5 = *(int *)((int)pvVar3 + 0x140);
          sVar7 = *(short *)(*(short *)((int)param_1 + 0x96) * 2 + *(int *)((int)pvVar3 + 0x248));
          if (*(short *)(param_1 + 0x25) < *(short *)((int)pvVar3 + 0xa8)) {
            do {
              sVar10 = *(short *)((int)pvVar3 + 0xac) + *(short *)((int)pvVar3 + 0xaa);
              iVar6 = fn_82C30370(param_1 + 0x38,(int)sVar10,auStack_a0);
              if (iVar6 < 0) {
                return iVar6;
              }
              uVar15 = 0x20 - (int)sVar10;
              *(int *)(*(short *)(param_1 + 0x25) * 4 + sVar7 * 0x6f0 + iVar5 + 0x5b0) =
                   (int)(auStack_a0[0] << (uVar15 & 0x3f)) >> (uVar15 & 0x3f);
              sVar10 = *(short *)(param_1 + 0x25);
              *(short *)(param_1 + 0x25) = sVar10 + 1;
            } while ((short)(sVar10 + 1) < *(short *)((int)pvVar3 + 0xa8));
          }
          *(undefined2 *)(param_1 + 0x25) = 0;
          sVar7 = *(short *)((int)param_1 + 0x96) + 1;
          *(short *)((int)param_1 + 0x96) = sVar7;
        } while (sVar7 < *(short *)((int)pvVar3 + 0x244));
      }
      goto LAB_82c35f50;
    case 0x2c:
      goto switchD_82c34f1c_caseD_2c;
    case 0x2e:
      goto switchD_82c34f1c_caseD_2e;
    case 0x2f:
      goto switchD_82c34f1c_caseD_2f;
    case 0x32:
      iVar6 = fn_82C30370(param_1 + 0x38,1,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      if (auStack_a0[0] == 0) {
        *(undefined1 *)((int)pvVar3 + 200) = 0;
        goto LAB_82c35fbc;
      }
      param_1[10] = 0x33;
      break;
    case 0x33:
      iVar6 = fn_82C30370(param_1 + 0x38,5,auStack_a0);
      if (iVar6 < 0) {
        return iVar6;
      }
      if (*(ushort *)((int)pvVar3 + 0x6e) <= auStack_a0[0]) {
        return -0x7ffbfffe;
      }
      *(char *)((int)pvVar3 + 200) = (char)auStack_a0[0];
LAB_82c35fbc:
      param_1[10] = 10;
    }
    iVar5 = param_1[10];
  } while( true );
}
