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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int fn_82230110();
extern int fn_82230300();
extern int fn_822AA940();
extern int fn_822AAAC8();
extern int fn_822AAC50();
extern int fn_822AADD8();
extern int fn_822ABCE0();
extern int fn_822AC078();
extern int fn_822AC4E8();
extern int fn_822AC918();
extern int fn_822AE510();
extern void fn_822B7620();
extern int fn_8235A0D0();
extern unsigned char fn_8247E6E8();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern int fn_82520780();
extern int fn_8258E3A8();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern void fn_8265CAA0();
extern int fn_82A1DD38();
extern int fn_82F64988();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_822AB218(void *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  void *pvVar1;
  int iVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined4 uVar8;
  uchar uVar12;
  int iVar9;
  ulonglong uVar5;
  int iVar10;
  ulonglong uVar6;
  undefined8 uVar7;
  int *piVar11;
  bool bVar13;
  longlong lVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  void *pvVar21;
  longlong lVar22;
  double dVar23;
  undefined4 uStack00000034;
  undefined4 uStack0000003c;
  int iStack00000044;
  int iStack_56c;
  int iStack_568;
  undefined4 *puStack_564;
  undefined *puStack_560;
  undefined4 uStack_55c;
  undefined1 auStack_558 [8];
  undefined1 auStack_550 [32];
  undefined1 auStack_530 [8];
  undefined4 uStack_528;
  
  bVar3 = false;
  lVar22 = 7;
  piVar11 = (int *)(param_3 + 0x54);
  iVar17 = 0;
  lVar20 = 0;
  do {
    piVar11 = piVar11 + 2;
    iVar17 = *piVar11 + iVar17;
    lVar22 = lVar22 + -1;
  } while (lVar22 != 0);
  iStack_56c = 0;
  dVar23 = 0.5;
  puStack_564 = &lbl_83265A28;
  uStack00000034 = param_5;
  uStack0000003c = param_6;
  iStack00000044 = param_7;
  do {
    iVar19 = (iStack_56c + 0xb) * 8 + param_3;
    if (*(int *)(iVar19 + 4) != 0) {
      lVar22 = 0;
      uVar4 = fn_8251F720(iVar19,0);
      if (uVar4 != 0) {
        lVar22 = fn_8251FBA8(uVar4);
        fn_8265CA60((int)lVar22);
        fn_82A1DD38();
      }
      iVar18 = 0;
      iVar2 = (int)lVar22;
      *(undefined1 **)(iVar2 + 0x48) = auStack_530;
      uStack_528 = *(undefined4 *)((int)param_1 + 0x4c);
      *(int *)(*(int *)(iVar2 + 0x48) + 4) = param_2;
      *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0xc) = *(undefined4 *)((int)param_1 + 0x50);
      *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x46c) = 0;
      if (0 < *(int *)(iVar19 + 4)) {
        do {
          pvVar21 = (void *)lVar20;
          **(undefined4 **)(iVar2 + 0x48) = pvVar21;
          fn_822AC918(*(void **)((int)param_1 + 0x48),pvVar21,
                      (void *)(*(int *)(iVar2 + 0x48) + 0x10),
                      (void *)(*(int *)(iVar2 + 0x48) + 0x20));
          *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x34) = 0;
          *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x3c) = 0;
          *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x38) = 0;
          *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x468) =
               *(undefined4 *)(*(int *)(param_3 + 0x90) + 8);
          if ((int)pvVar21 < **(int **)(param_3 + 0x90)) {
            *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x34) = 1;
            uVar8 = fn_822AC078(param_1,lVar22,param_3);
            *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x3c) = uVar8;
          }
          pvVar1 = *(void **)(*(int *)(iVar2 + 0x48) + 0x3c);
          if (pvVar1 != (void *)0x0) {
            uVar12 = fn_8247E6E8(pvVar1);
            *(int *)(*(int *)(iVar2 + 0x48) + 0x38) = (int)(char)uVar12;
          }
          if (((int *)((int)param_1 + 0x54) != (int *)0x0) &&
             (iVar10 = *(int *)((int)param_1 + 0x54), iVar10 != 0)) {
            *(int *)(*(int *)(iVar2 + 0x48) + 0x46c) = iVar10;
            *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x470) = *(undefined4 *)((int)param_1 + 0x58);
            *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x474) = *(undefined4 *)((int)param_1 + 0x5c);
            *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x478) = 0;
            if (((int *)((int)param_1 + 0x60) != (int *)0x0) &&
               (iVar10 = *(int *)((int)param_1 + 0x60), iVar10 != 0)) {
              *(int *)(*(int *)(iVar2 + 0x48) + 0x478) = iVar10;
            }
          }
          if (iVar17 < 3) {
            lVar14 = (longlong)*(int *)((int)param_1 + 0x10) * (longlong)iVar17;
LAB_822ab448:
            lVar14 = lVar14 + lVar20;
          }
          else {
            if ((int)pvVar21 < 2) {
              lVar14 = ((ulonglong)*(uint *)((int)param_1 + 0x10) & 0x7fffffff) << 1;
              goto LAB_822ab448;
            }
            lVar14 = -1;
          }
          iVar10 = *(int *)(iVar2 + 0x48);
          iVar9 = fn_82520780(puStack_564,(float)dVar23);
          uVar5 = fn_822AE510(param_4,iVar10 + 0x428,*(undefined4 *)(iVar10 + 0x3c),iVar9,lVar14,
                              iVar10 + 0x40,iVar10 + 0x30);
          uVar6 = uVar5;
          if (*(int *)((int)param_1 + 100) != 0) {
            iVar10 = fn_82F64988((void *)(*(int *)(iVar2 + 0x48) + 0x428),0x20,
                                 (void *)((int)param_1 + 0x68));
            uVar6 = (ulonglong)iVar10;
          }
          iVar10 = (int)uVar5;
          if ((-1 < iVar10) && (*(int *)(*(int *)(iVar2 + 0x48) + 0x3c) != 0)) {
            *(undefined4 *)((int)((uVar5 + 0x22e1 & 0xffffffff) << 2) + param_4) = 1;
            *(uint *)((int)((uVar5 + 0x2304 & 0xffffffff) << 2) + param_4) =
                 (uint)*(byte *)(*(int *)(*(int *)(iVar2 + 0x48) + 0x3c) + 0xd8);
          }
          bVar13 = false;
          if (*(int *)(*(int *)(iVar2 + 0x48) + 0x38) != 0) {
            if ((int)lVar14 == 0) {
              piVar15 = (int *)(param_2 + 0x90);
              piVar11 = (int *)(param_2 + 0x94);
            }
            else {
              piVar15 = (int *)(param_2 + 0x98);
              piVar11 = (int *)(param_2 + 0x9c);
            }
            if ((*piVar15 != 0) && (*piVar11 != 0)) {
              *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x38) = 0;
              *(int *)(*(int *)(iVar2 + 0x48) + 0x47c) = *piVar15;
              *(int *)(*(int *)(iVar2 + 0x48) + 0x480) = *piVar11;
              *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484) = 0;
              if (-1 < iVar10) {
                *(undefined4 *)((int)((uVar5 + 0x2278 & 0xffffffff) << 2) + param_4) =
                     *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x47c);
                *(undefined4 *)((int)((uVar5 + 0x229b & 0xffffffff) << 2) + param_4) =
                     *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x480);
                puVar16 = (undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484);
                if (puVar16 == (undefined4 *)0x0) {
                  *(undefined4 *)((int)((uVar5 + 0x22be & 0xffffffff) << 2) + param_4) = 0;
                }
                else {
                  *(undefined4 *)((int)((uVar5 + 0x22be & 0xffffffff) << 2) + param_4) = *puVar16;
                }
              }
              bVar13 = true;
            }
          }
          if ((-1 < iVar10) && (*(int *)(*(int *)(iVar2 + 0x48) + 0x38) != 0)) {
            *(undefined4 *)((int)((uVar5 + 8999 & 0xffffffff) << 2) + param_4) = 1;
          }
          if ((!bVar3) && (*(int *)(*(int *)(iVar2 + 0x48) + 0x3c) != 0)) {
            bVar3 = true;
          }
          if (!bVar13) {
            if (iStack_56c == 0) {
              if (bVar3) {
                if (iStack00000044 == 1) {
                  piVar11 = (int *)(param_2 + 0x24);
                  if (*(int *)(param_2 + 0x24) == 0) {
                    piVar11 = (int *)(param_2 + 0x14);
                  }
                  iVar9 = *(int *)(param_2 + 0x28);
                  piVar15 = (int *)(param_2 + 0x28);
LAB_822ab6b0:
                  if (iVar9 == 0) goto LAB_822ab6b8;
                }
                else {
                  if (iStack00000044 == 2) {
                    piVar11 = (int *)(param_2 + 0x2c);
                    if (*(int *)(param_2 + 0x2c) == 0) {
                      piVar11 = (int *)(param_2 + 0x14);
                    }
                    iVar9 = *(int *)(param_2 + 0x30);
                    piVar15 = (int *)(param_2 + 0x30);
                    goto LAB_822ab6b0;
                  }
                  if (iStack00000044 == 3) {
                    piVar11 = (int *)(param_2 + 0x34);
                    if (*(int *)(param_2 + 0x34) == 0) {
                      piVar11 = (int *)(param_2 + 0x14);
                    }
                    iVar9 = *(int *)(param_2 + 0x38);
                    piVar15 = (int *)(param_2 + 0x38);
                    goto LAB_822ab6b0;
                  }
                  piVar11 = (int *)(param_2 + 0x14);
LAB_822ab6b8:
                  piVar15 = (int *)(param_2 + 0x18);
                }
                uVar6 = fn_822AA940(param_2);
              }
              else {
                piVar11 = (int *)(param_2 + 0x3c);
                piVar15 = (int *)(param_2 + 0x40);
                uVar6 = fn_822AAC50(param_2);
              }
              if ((uVar6 & 0xffffffff) == 0) {
                *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484) = 0;
              }
              else {
                *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484) = *(undefined4 *)uVar6;
              }
              if ((*piVar11 == 0) || (*piVar15 == 0)) {
LAB_822ab8a4:
                *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x47c) = 0;
                *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x480) = 0;
              }
              else {
                *(int *)(*(int *)(iVar2 + 0x48) + 0x47c) = *piVar11;
                *(int *)(*(int *)(iVar2 + 0x48) + 0x480) = *piVar15;
              }
            }
            else {
              if (bVar3) {
                piVar11 = (int *)(param_2 + 0x1c);
                piVar15 = (int *)(param_2 + 0x20);
                uVar6 = fn_822AAAC8();
              }
              else {
                piVar11 = (int *)(param_2 + 0x44);
                piVar15 = (int *)(param_2 + 0x48);
                uVar6 = fn_822AADD8(param_2);
              }
              if ((*piVar11 == 0) || (*piVar15 == 0)) {
                if (bVar3) {
                  if (iStack00000044 == 1) {
                    piVar11 = (int *)(param_2 + 0x24);
                    if (*(int *)(param_2 + 0x24) == 0) {
                      piVar11 = (int *)(param_2 + 0x14);
                    }
                    iVar9 = *(int *)(param_2 + 0x28);
                    piVar15 = (int *)(param_2 + 0x28);
LAB_822ab830:
                    if (iVar9 == 0) goto LAB_822ab838;
                  }
                  else {
                    if (iStack00000044 == 2) {
                      piVar11 = (int *)(param_2 + 0x2c);
                      if (*(int *)(param_2 + 0x2c) == 0) {
                        piVar11 = (int *)(param_2 + 0x14);
                      }
                      iVar9 = *(int *)(param_2 + 0x30);
                      piVar15 = (int *)(param_2 + 0x30);
                      goto LAB_822ab830;
                    }
                    if (iStack00000044 == 3) {
                      piVar11 = (int *)(param_2 + 0x34);
                      if (*(int *)(param_2 + 0x34) == 0) {
                        piVar11 = (int *)(param_2 + 0x14);
                      }
                      iVar9 = *(int *)(param_2 + 0x38);
                      piVar15 = (int *)(param_2 + 0x38);
                      goto LAB_822ab830;
                    }
                    piVar11 = (int *)(param_2 + 0x14);
LAB_822ab838:
                    piVar15 = (int *)(param_2 + 0x18);
                  }
                  uVar6 = fn_822AA940(param_2);
                }
                else {
                  piVar11 = (int *)(param_2 + 0x3c);
                  piVar15 = (int *)(param_2 + 0x40);
                  uVar6 = fn_822AAC50(param_2);
                }
                if ((uVar6 & 0xffffffff) == 0) {
                  *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484) = 0;
                }
                else {
                  *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484) = *(undefined4 *)uVar6;
                }
                if ((*piVar11 == 0) || (*piVar15 == 0)) goto LAB_822ab8a4;
                *(int *)(*(int *)(iVar2 + 0x48) + 0x47c) = *piVar11;
                *(int *)(*(int *)(iVar2 + 0x48) + 0x480) = *piVar15;
              }
              else {
                *(int *)(*(int *)(iVar2 + 0x48) + 0x47c) = *piVar11;
                *(int *)(*(int *)(iVar2 + 0x48) + 0x480) = *piVar15;
                if ((uVar6 & 0xffffffff) == 0) {
                  *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484) = 0;
                }
                else {
                  *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x484) = *(undefined4 *)uVar6;
                }
              }
            }
            if (-1 < iVar10) {
              *(int *)((int)((uVar5 + 0x2278 & 0xffffffff) << 2) + param_4) = *piVar11;
              *(int *)((int)((uVar5 + 0x229b & 0xffffffff) << 2) + param_4) = *piVar15;
              iVar9 = (int)((uVar5 + 0x22be & 0x3fffffff) << 2);
              if ((uVar6 & 0xffffffff) == 0) {
                *(undefined4 *)(iVar9 + param_4) = 0;
              }
              else {
                *(undefined4 *)(iVar9 + param_4) = *(undefined4 *)uVar6;
              }
            }
          }
          iVar9 = fn_8235A0D0(uVar6);
          uVar7 = fn_82230110(auStack_550,lVar22);
          fn_8258E3A8(&iStack_568,iVar9 + 8,uVar7);
          fn_82230300(auStack_550,1,0);
          if ((iStack_568 == *(int *)(iVar9 + 0xc)) ||
             (*(int *)(iStack_568 + 0x2c) != *(int *)(iVar2 + 0x20))) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(iStack_568 + 0x28))(lVar22);
          }
          iVar9 = (**(code **)(*piVar11 + 8))(piVar11,lVar22 + 0x2c);
          piVar11[0x45] = iVar9;
          iVar9 = (**(code **)(*piVar11 + 0xc))(piVar11,lVar22 + 0x28);
          piVar11[0x44] = iVar9;
          fn_822B7620(piVar11);
          lVar14 = 0x18;
          fn_8265C9E0(0x18);
          if (lVar14 == 0) {
            uStack_55c = 0;
            puStack_560 = &___7bad_alloc_stdext__6B_;
            __Raise_exception_stdext__QBAXXZ(&puStack_560);
            return;
          }
          puVar16 = (undefined4 *)lVar14;
          *puVar16 = *(undefined4 *)((int)param_1 + 4);
          puVar16[1] = *(undefined4 *)((int)param_1 + 4);
          uVar8 = *(undefined4 *)((int)param_1 + 4);
          *(undefined1 *)(puVar16 + 5) = 0;
          *(undefined1 *)((int)puVar16 + 0x15) = 0;
          puVar16[2] = uVar8;
          if (lVar14 + 0xc != 0) {
            *(undefined4 *)(lVar14 + 0xc) = pvVar21;
            puVar16[4] = piVar11;
          }
          fn_822AC4E8(auStack_558,param_1);
          if (-1 < iVar10) {
            *(int *)((int)((uVar5 + 0x234a & 0xffffffff) << 2) + param_4) = piVar11[5];
          }
          iVar18 = iVar18 + 1;
          lVar20 = lVar20 + 1;
        } while (iVar18 < *(int *)(iVar19 + 4));
      }
      fn_8265CAA0(iVar2);
      if ((uVar4 & 0xffffffff) != 0) {
        fn_8251FA58((int)uVar4);
      }
    }
    iStack_56c = iStack_56c + 1;
    if (6 < iStack_56c) {
      fn_822ABCE0(param_1,uStack00000034,uStack0000003c);
      return;
    }
  } while( true );
}
