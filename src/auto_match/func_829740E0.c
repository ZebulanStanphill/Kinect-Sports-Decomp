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

extern int _blkmov();
extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82963318();
extern int fn_82967708();
extern int fn_829678C0();
extern int fn_8296D7F0();
extern int fn_8296EB38();
extern int memset();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Type propagation algorithm not settling */

undefined8 fn_829740E0(void *param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  ulonglong uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar23;
  uint *puVar24;
  longlong lVar22;
  longlong lVar25;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  uint auStack_a0 [4];
  undefined1 auStack_90 [24];
  
  uVar20 = 0;
  uVar17 = 0;
  if (*(int *)((int)param_1 + 4) != 0) {
    iVar16 = 0;
    do {
      iVar23 = *(int *)(*(int *)((int)param_1 + 0x10) + iVar16);
      uVar8 = *(uint *)(iVar23 + 4);
      if (((uVar8 & 0x100) != 0) && (((uVar8 & 0x400) != 0 || ((uVar8 & 0x800) != 0)))) {
        uVar20 = *(uint *)(iVar23 + 8) + uVar20;
      }
      uVar17 = uVar17 + 1;
      iVar16 = iVar16 + 4;
    } while (uVar17 < *(uint *)((int)param_1 + 4));
  }
  lVar25 = (((ulonglong)*(uint *)((int)param_1 + 0xc) & 0x7fffffff) * 2 + uVar20 & 0xfffffff) << 4;
  lVar5 = lVar25;
  fn_8265C940((int)lVar25,0x24810000);
  if (lVar5 == 0) {
    uVar6 = 0xffffffff8007000e;
  }
  else {
    memset(lVar5,0xff,lVar25);
    bVar4 = false;
    uVar17 = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar16 = 0;
      do {
        piVar11 = (int *)(iVar16 + *(int *)((int)param_1 + 0x14));
        iVar16 = iVar16 + 4;
        *(uint *)(*piVar11 + 0x30) = uVar17;
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(uint *)((int)param_1 + 8));
    }
    uVar17 = 0;
    iVar16 = (int)lVar5;
    if (*(int *)((int)param_1 + 4) != 0) {
      iVar23 = 0;
      do {
        uVar8 = *(uint *)(*(int *)(iVar23 + *(int *)((int)param_1 + 0x10)) + 4);
        if (((uVar8 & 0x100) != 0) && (((uVar8 & 0x400) != 0 || ((uVar8 & 0x800) != 0)))) {
          uVar7 = 0;
          if ((uVar20 & 0xffffffff) != 0) {
            do {
              uVar21 = 0;
              if (*(uint *)((int)param_1 + 8) != 0) {
                iVar9 = 0;
                do {
                  iVar10 = *(int *)(iVar9 + *(int *)((int)param_1 + 0x14));
                  if ((((*(uint *)(iVar10 + 4) == uVar17) && (*(int *)(iVar10 + 8) == -1)) &&
                      (iVar2 = *(int *)((int)(((*(uint *)(iVar10 + 0xc) + uVar7 & 0x3fffffff) * 4 +
                                               (ulonglong)*(uint *)(iVar10 + 0x10) & 0xffffffff) <<
                                             2) + iVar16), iVar2 != -1)) &&
                     (((uVar8 & 0x800) != 0 ||
                      (*(double *)(iVar10 + 0x20) !=
                       *(double *)(*(int *)(iVar2 * 4 + *(int *)((int)param_1 + 0x14)) + 0x20)))))
                  break;
                  uVar21 = uVar21 + 1;
                  iVar9 = iVar9 + 4;
                } while (uVar21 < *(uint *)((int)param_1 + 8));
              }
            } while ((uVar21 != *(uint *)((int)param_1 + 8)) &&
                    (uVar7 = uVar7 + 1, (uVar7 & 0xffffffff) < (uVar20 & 0xffffffff)));
          }
          bVar1 = *(int *)((int)param_1 + 8) != 0;
          if ((uVar8 & 0x800) == 0) {
            uVar8 = 0;
            if (bVar1) {
              iVar9 = 0;
              do {
                iVar10 = *(int *)(iVar9 + *(int *)((int)param_1 + 0x14));
                if (*(uint *)(iVar10 + 4) == uVar17) {
                  uVar14 = *(uint *)(iVar10 + 0xc) + uVar7;
                  *(int *)(iVar10 + 0xc) = (int)uVar14;
                  if (*(int *)(iVar10 + 8) == -1) {
                    iVar2 = (int)(((uVar14 & 0x3fffffff) * 4 + (ulonglong)*(uint *)(iVar10 + 0x10) &
                                  0x3fffffff) << 2);
                    if (*(int *)(iVar2 + iVar16) == -1) {
                      *(uint *)(iVar2 + iVar16) = uVar8;
                    }
                    else {
                      bVar4 = true;
                      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)((int)param_1 + 0x74);
                      *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(iVar2 + iVar16);
                    }
                  }
                }
                uVar8 = uVar8 + 1;
                iVar9 = iVar9 + 4;
              } while (uVar8 < *(uint *)((int)param_1 + 8));
            }
          }
          else {
            uVar8 = 0;
            if (bVar1) {
              iVar9 = 0;
              do {
                iVar10 = *(int *)(iVar9 + *(int *)((int)param_1 + 0x14));
                if (*(uint *)(iVar10 + 4) == uVar17) {
                  *(uint *)((int)(((*(uint *)(iVar10 + 0xc) + uVar7 & 0x3fffffff) * 4 +
                                   (ulonglong)*(uint *)(iVar10 + 0x10) & 0xffffffff) << 2) + iVar16)
                       = uVar8;
                }
                uVar8 = uVar8 + 1;
                iVar9 = iVar9 + 4;
              } while (uVar8 < *(uint *)((int)param_1 + 8));
            }
          }
        }
        uVar17 = uVar17 + 1;
        iVar23 = iVar23 + 4;
      } while (uVar17 < *(uint *)((int)param_1 + 4));
      if (bVar4) {
        fn_8296D7F0(param_1);
      }
    }
    uVar17 = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar23 = 0;
      do {
        iVar9 = *(int *)(iVar23 + *(int *)((int)param_1 + 0x14));
        uVar8 = *(uint *)(*(int *)(*(int *)(iVar9 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4);
        if ((((uVar8 & 0x100) != 0) && ((uVar8 & 0x400) == 0)) && ((uVar8 & 0x800) == 0)) {
          *(undefined4 *)(iVar9 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar9 + 4) = *(undefined4 *)((int)param_1 + 0x78);
        }
        uVar17 = uVar17 + 1;
        iVar23 = iVar23 + 4;
      } while (uVar17 < *(uint *)((int)param_1 + 8));
    }
    uVar17 = 0;
    if (*(int *)((int)param_1 + 0xc) != 0) {
      iVar23 = 0;
      do {
        puVar3 = *(uint **)(iVar23 + *(int *)((int)param_1 + 0x18));
        if ((*puVar3 & 0xfff00000) != 0) {
          uVar21 = 0;
          bVar1 = false;
          uStack_a8 = 0xffffffffffffffff;
          auStack_a0[2] = 0;
          auStack_a0[3] = 0;
          iVar9 = 0;
          uVar8 = fn_82963318(puVar3,0,&piStack_bc);
          if (uVar8 == 0) {
LAB_82974604:
            iVar9 = fn_829678C0(param_1,lVar5,auStack_b0,auStack_a0);
            if (-1 < iVar9) {
              iVar9 = 0;
              while (iVar10 = fn_82963318(puVar3,iVar9,&piStack_b8), iVar10 != 0) {
                iVar2 = *(int *)(*piStack_b8 * 4 + *(int *)((int)param_1 + 0x14));
                if ((*(int *)((int)param_1 + 0x78) == *(int *)(iVar2 + 4)) &&
                   (*(int *)(iVar2 + 8) == -1)) {
                  fn_82967708(param_1,auStack_b0,piStack_b8,iVar10);
                }
                iVar9 = iVar9 + 1;
              }
              bVar4 = true;
              goto LAB_829747a8;
            }
          }
          else {
            puVar24 = (uint *)auStack_90;
            do {
              iVar10 = *(int *)((int)param_1 + 0x14);
              iVar2 = *(int *)(*piStack_bc * 4 + iVar10);
              if ((*(int *)((int)param_1 + 0x78) == *(int *)(iVar2 + 4)) &&
                 (*(int *)(iVar2 + 8) == -1)) {
                uVar12 = 1;
                *puVar24 = ~*(uint *)((int)param_1 + 0x6c) >> 0x1c & 1;
                piVar11 = piStack_bc;
                if (1 < uVar8) {
                  do {
                    if (*puVar24 == 0) break;
                    if (*(double *)(iVar2 + 0x20) !=
                        *(double *)(*(int *)(piVar11[1] * 4 + iVar10) + 0x20)) {
                      *puVar24 = 0;
                    }
                    uVar12 = uVar12 + 1;
                    piVar11 = piVar11 + 1;
                  } while (uVar12 < uVar8);
                }
                uVar12 = 0;
                if (uVar8 != 0) {
                  piVar11 = &iStack_b4 + uVar21;
                  piVar13 = piStack_bc;
                  do {
                    uVar18 = 0;
                    if (uVar21 != 0) {
                      piVar15 = (int *)auStack_b0;
                      do {
                        if (*(double *)(*(int *)(*piVar15 * 4 + iVar10) + 0x20) ==
                            *(double *)(*(int *)(*piVar13 * 4 + iVar10) + 0x20)) break;
                        uVar18 = uVar18 + 1;
                        piVar15 = piVar15 + 1;
                      } while (uVar18 < uVar21);
                      if (uVar18 == 4) {
                        bVar1 = true;
                        break;
                      }
                    }
                    if (uVar18 == uVar21) {
                      piVar11 = piVar11 + 1;
                      *piVar11 = *piVar13;
                      uVar21 = uVar21 + 1;
                    }
                    if (*puVar24 == 0) {
                      auStack_a0[uVar18] = 1 << (uVar12 & 0x3f) | auStack_a0[uVar18];
                    }
                    uVar12 = uVar12 + 1;
                    piVar13 = piVar13 + 1;
                  } while (uVar12 < uVar8);
                }
                if (bVar1) goto LAB_82974690;
              }
              iVar9 = iVar9 + 1;
              puVar24 = puVar24 + 1;
              uVar8 = fn_82963318(puVar3,iVar9,&piStack_bc);
            } while (uVar8 != 0);
            if (!bVar1) goto LAB_82974604;
          }
LAB_82974690:
          iVar9 = 0;
          while( true ) {
            uVar8 = fn_82963318(puVar3,iVar9,&piStack_c0);
            lVar25 = (longlong)(int)uVar8;
            if (lVar25 == 0) break;
            iVar10 = *(int *)(*piStack_c0 * 4 + *(int *)((int)param_1 + 0x14));
            if ((*(int *)((int)param_1 + 0x78) == *(int *)(iVar10 + 4)) &&
               (*(int *)(iVar10 + 8) == -1)) {
              uVar21 = 0;
              if (uVar8 != 0) {
                _blkmov(auStack_b0,piStack_c0,uVar8 << 2);
                iVar10 = 0;
                lVar22 = lVar25;
                do {
                  *(int *)((int)auStack_a0 + iVar10) = 1 << (uVar21 & 0x3f);
                  lVar22 = lVar22 + -1;
                  uVar21 = uVar21 + 1;
                  iVar10 = iVar10 + 4;
                } while (lVar22 != 0);
              }
              if (uVar8 < 4) {
                puVar19 = auStack_a0 + (uVar8 - 1);
                for (uVar20 = 4U - lVar25 & 0x3fffffff; uVar20 != 0; uVar20 = uVar20 - 1) {
                  puVar19 = puVar19 + 1;
                  *puVar19 = 0;
                }
                piVar11 = &iStack_b4 + uVar8;
                for (uVar20 = 4U - lVar25 & 0x3fffffff; uVar20 != 0; uVar20 = uVar20 - 1) {
                  piVar11 = piVar11 + 1;
                  *piVar11 = -1;
                }
              }
              fn_829678C0(param_1,lVar5,auStack_b0,auStack_a0);
              fn_82967708(param_1,auStack_b0,piStack_c0,lVar25);
            }
            iVar9 = iVar9 + 1;
          }
        }
LAB_829747a8:
        uVar17 = uVar17 + 1;
        iVar23 = iVar23 + 4;
      } while (uVar17 < *(uint *)((int)param_1 + 0xc));
    }
    bVar1 = false;
    uVar17 = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar23 = 0;
      bVar1 = false;
      do {
        iVar9 = *(int *)(iVar23 + *(int *)((int)param_1 + 0x14));
        if ((*(int *)((int)param_1 + 0x78) == *(int *)(iVar9 + 4)) && (*(int *)(iVar9 + 0xc) == -1))
        {
          *(undefined4 *)(iVar9 + 4) = *(undefined4 *)((int)param_1 + 0x74);
        }
        else {
          uVar8 = *(uint *)(*(int *)(*(int *)(iVar9 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4);
          if (((uVar8 & 0x100) != 0) &&
             ((((uVar8 & 0x40) != 0 && ((uVar8 & 0x800) == 0)) &&
              (*(int *)(iVar9 + 4) = *(int *)((int)param_1 + 0x78), *(int *)(iVar9 + 8) != -1)))) {
            bVar1 = true;
          }
        }
        uVar17 = uVar17 + 1;
        iVar23 = iVar23 + 4;
      } while (uVar17 < *(uint *)((int)param_1 + 8));
    }
    iVar23 = *(int *)(*(int *)((int)param_1 + 0x78) * 4 + *(int *)((int)param_1 + 0x10));
    *(uint *)(iVar23 + 4) = *(uint *)(iVar23 + 4) | 0x40;
    if (bVar1) {
      iVar23 = *(int *)(*(int *)((int)param_1 + 0x78) * 4 + *(int *)((int)param_1 + 0x10));
      *(uint *)(iVar23 + 4) = *(uint *)(iVar23 + 4) | 0x400;
    }
    uVar17 = 0;
    *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x78) * 4 + *(int *)((int)param_1 + 0x10)) + 8)
         = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar23 = 0;
      do {
        iVar9 = *(int *)(iVar23 + *(int *)((int)param_1 + 0x14));
        if ((*(int *)((int)param_1 + 0x78) == *(int *)(iVar9 + 4)) && (*(int *)(iVar9 + 8) == -1)) {
          iVar10 = *(int *)(*(int *)((int)param_1 + 0x78) * 4 + *(int *)((int)param_1 + 0x10));
          if (*(uint *)(iVar10 + 8) <= *(uint *)(iVar9 + 0xc)) {
            *(uint *)(iVar10 + 8) = *(uint *)(iVar9 + 0xc) + 1;
          }
        }
        uVar17 = uVar17 + 1;
        iVar23 = iVar23 + 4;
      } while (uVar17 < *(uint *)((int)param_1 + 8));
    }
    if (bVar4) {
      fn_8296EB38(param_1);
    }
    *(undefined4 *)((int)param_1 + 0xdc) = 1;
    fn_8265C990(iVar16,0x24810000);
    uVar6 = 0;
  }
  return uVar6;
}
