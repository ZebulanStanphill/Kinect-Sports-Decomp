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

extern int fn_82E5CF30();
extern int fn_82E5E1F0();
extern int fn_82E5E628();
extern unsigned int lbl_821537A8;
extern unsigned int lbl_821537B8;
extern unsigned int lbl_821537C8;
extern unsigned int lbl_821537D8;
extern unsigned int lbl_821537E8;
extern unsigned int lbl_821537F8;

/* WARNING: Inlined function: __savegprlr_15 */
/* WARNING: Type propagation algorithm not settling */

int fn_82E5F3C0(int *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ushort uVar7;
  int iVar6;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  int **ppiVar18;
  ulonglong uVar17;
  ushort auStack_d0 [2];
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  byte abStack_b0 [16];
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  
  if (param_1 == (int *)0x0) {
    iVar5 = -0x7ff8ffa9;
  }
  else {
    piStack_cc = (int *)0x0;
    piStack_c4 = (int *)0x0;
    piVar12 = (int *)0x0;
    piStack_c8 = (int *)0x0;
    piVar13 = (int *)0x0;
    uStack_bc = 0;
    piVar11 = (int *)0x0;
    piVar10 = (int *)0x0;
    iVar5 = (**(code **)(*param_1 + 0x84))(param_1,&uStack_bc);
    if (-1 < iVar5) {
      uVar14 = 0;
      uVar15 = 0xffffffff;
      uVar16 = 0xffffffff;
      if (uStack_bc != 0) {
        do {
          auStack_d0[1] = 0;
          iVar5 = (**(code **)(*param_1 + 0x88))(param_1,uVar14,auStack_d0 + 1,&piStack_cc);
          if (((iVar5 < 0) || (iVar5 = fn_82E5E628(piStack_cc,1), iVar5 < 0)) ||
             (iVar5 = (**(code **)(*piStack_cc + 0x90))(piStack_cc,&piStack_c4), iVar5 < 0))
          goto LAB_82e5f9b8;
          if (piStack_c4 == (int *)0x0) {
            iVar5 = -0x3ff2c945;
            break;
          }
          abStack_b0[0] = 0;
          abStack_b0[1] = 0;
          abStack_b0[2] = 0;
          abStack_b0[3] = 0;
          abStack_b0[4] = 0;
          abStack_b0[5] = 0;
          abStack_b0[6] = 0;
          abStack_b0[7] = 0;
          abStack_b0[8] = 0;
          abStack_b0[9] = 0;
          abStack_b0[10] = 0;
          abStack_b0[0xb] = 0;
          abStack_b0[0xc] = 0;
          abStack_b0[0xd] = 0;
          abStack_b0[0xe] = 0;
          abStack_b0[0xf] = 0;
          iVar5 = (**(code **)(*piStack_c4 + 0x84))(piStack_c4,abStack_b0);
          if (iVar5 < 0) goto LAB_82e5f9b8;
          if (piStack_c4 != (int *)0x0) {
            (**(code **)(*piStack_c4 + 8))();
            piStack_c4 = (int *)0x0;
          }
          uStack_c0 = 0;
          iVar5 = fn_82E5E1F0(piStack_cc,-0x7deb3d60,&uStack_c0,(void *)0x0);
          uVar4 = uStack_c0;
          if (iVar5 < 0) goto LAB_82e5f9b8;
          pbVar8 = abStack_b0;
          pbVar9 = &lbl_821537A8;
          do {
            bVar1 = *pbVar9;
            bVar2 = *pbVar8;
            if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
            pbVar9 = pbVar9 + 1;
            pbVar8 = pbVar8 + 1;
          } while (pbVar9 != &lbl_821537B8);
          if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
            if (uStack_c0 < uVar15) {
              if (piVar12 != (int *)0x0) {
                (**(code **)(*piVar12 + 8))(piVar12);
              }
              iVar6 = *piStack_cc;
              uVar15 = uVar4;
              piVar12 = piStack_cc;
LAB_82e5f6d8:
              (**(code **)(iVar6 + 4))();
            }
          }
          else {
            pbVar8 = abStack_b0;
            pbVar9 = &lbl_821537B8;
            do {
              bVar1 = *pbVar9;
              bVar2 = *pbVar8;
              if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
              pbVar9 = pbVar9 + 1;
              pbVar8 = pbVar8 + 1;
            } while (pbVar9 != &lbl_821537C8);
            if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
              if (uStack_c0 < uVar16) {
                if (piVar13 != (int *)0x0) {
                  (**(code **)(*piVar13 + 8))(piVar13);
                }
                iVar6 = *piStack_cc;
                uVar16 = uVar4;
                piVar13 = piStack_cc;
                goto LAB_82e5f6d8;
              }
            }
            else {
              if (piVar11 == (int *)0x0) {
                pbVar8 = abStack_b0;
                pbVar9 = &lbl_821537D8;
                do {
                  bVar1 = *pbVar9;
                  bVar2 = *pbVar8;
                  if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
                  pbVar9 = pbVar9 + 1;
                  pbVar8 = pbVar8 + 1;
                } while (pbVar9 != &lbl_821537E8);
                if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
                  iVar6 = *piStack_cc;
                  piVar11 = piStack_cc;
                  goto LAB_82e5f6d8;
                }
              }
              if (piVar10 == (int *)0x0) {
                pbVar8 = abStack_b0;
                pbVar9 = &lbl_821537E8;
                do {
                  bVar1 = *pbVar9;
                  bVar2 = *pbVar8;
                  if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
                  pbVar9 = pbVar9 + 1;
                  pbVar8 = pbVar8 + 1;
                } while (pbVar9 != &lbl_821537F8);
                if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
                  iVar6 = *piStack_cc;
                  piVar10 = piStack_cc;
                  goto LAB_82e5f6d8;
                }
              }
            }
          }
          if (piStack_cc != (int *)0x0) {
            (**(code **)(*piStack_cc + 8))();
            piStack_cc = (int *)0x0;
          }
          uVar14 = uVar14 + 1;
        } while ((uVar14 & 0xffffffff) < (ulonglong)uStack_bc);
      }
      if (-1 < iVar5) {
        uVar15 = 0;
        ppiVar18 = &piStack_a0;
        piStack_a0 = piVar12;
        piStack_9c = piVar13;
        piStack_98 = piVar11;
        piStack_94 = piVar10;
        do {
          if (*ppiVar18 != (int *)0x0) {
            iVar5 = fn_82E5E628(*ppiVar18,0);
            if (iVar5 < 0) goto LAB_82e5f9b8;
          }
          uVar15 = uVar15 + 1;
          ppiVar18 = ppiVar18 + 1;
        } while (uVar15 < 4);
        if (-1 < iVar5) {
          uStack_b8 = 0;
          iVar5 = (**(code **)(*param_1 + 0x9c))(param_1,&uStack_b8);
          if ((-1 < iVar5) && (uVar14 = 0, uStack_b8 != 0)) {
            while (piVar13 != (int *)0x0) {
              uVar7 = (**(code **)(*piVar13 + 0x88))(piVar13);
              iVar6 = fn_82E5CF30(param_1,uVar14);
              if (iVar6 != 0) {
                iVar5 = (**(code **)(*param_1 + 0xa0))(param_1,uVar14,&piStack_c8);
                if (iVar5 < 0) break;
                uStack_c0 = 0;
                iVar5 = (**(code **)(*piStack_c8 + 0x14))(piStack_c8,&uStack_c0);
                if (iVar5 < 0) break;
                bVar3 = false;
                uVar17 = 0;
                if (uStack_c0 != 0) {
                  do {
                    if (bVar3) break;
                    auStack_d0[0] = 0;
                    iStack_b4 = 1;
                    iVar5 = (**(code **)(*piStack_c8 + 0x18))
                                      (piStack_c8,uVar17,auStack_d0,&iStack_b4);
                    if (iVar5 < 0) goto LAB_82e5f9b8;
                    if (iStack_b4 != 1) {
                      iVar5 = -0x7fff0001;
                      break;
                    }
                    if (uVar7 == auStack_d0[0]) {
                      bVar3 = true;
                    }
                    uVar17 = uVar17 + 1;
                  } while ((uVar17 & 0xffffffff) < (ulonglong)uStack_c0);
                }
                if (iVar5 < 0) break;
                if (bVar3) {
                  uVar17 = 0;
                  if (uStack_c0 != 0) {
                    do {
                      auStack_d0[0] = 0;
                      iStack_b4 = 1;
                      iVar5 = (**(code **)(*piStack_c8 + 0x18))
                                        (piStack_c8,uVar17,auStack_d0,&iStack_b4);
                      if (iVar5 < 0) goto LAB_82e5f9b8;
                      if (iStack_b4 != 1) {
                        iVar5 = -0x7fff0001;
                        break;
                      }
                      iVar5 = (**(code **)(*param_1 + 0x8c))(param_1,auStack_d0[0],&piStack_cc);
                      if (iVar5 < 0) goto LAB_82e5f9b8;
                      iVar5 = fn_82E5E628(piStack_cc,0);
                      if (iVar5 < 0) goto LAB_82e5f9b8;
                      if (piStack_cc != (int *)0x0) {
                        (**(code **)(*piStack_cc + 8))();
                        piStack_cc = (int *)0x0;
                      }
                      uVar17 = uVar17 + 1;
                    } while ((uVar17 & 0xffffffff) < (ulonglong)uStack_c0);
                  }
                  if (iVar5 < 0) break;
                }
                if (piStack_c8 != (int *)0x0) {
                  (**(code **)(*piStack_c8 + 8))();
                  piStack_c8 = (int *)0x0;
                }
              }
              uVar14 = uVar14 + 1;
              if ((ulonglong)uStack_b8 <= (uVar14 & 0xffffffff)) break;
            }
          }
        }
      }
    }
LAB_82e5f9b8:
    if (piStack_cc != (int *)0x0) {
      (**(code **)(*piStack_cc + 8))();
      piStack_cc = (int *)0x0;
    }
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 8))(piVar12);
    }
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 8))(piVar13);
    }
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 8))(piVar11);
    }
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 8))(piVar10);
    }
    if (piStack_c4 != (int *)0x0) {
      (**(code **)(*piStack_c4 + 8))();
      piStack_c4 = (int *)0x0;
    }
    if (piStack_c8 != (int *)0x0) {
      (**(code **)(*piStack_c8 + 8))();
    }
  }
  return iVar5;
}
