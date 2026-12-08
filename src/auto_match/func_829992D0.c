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

extern unsigned int PTR_lbl_8204FFF0_8315bdc0;
extern int fn_8294AC48();
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern void fn_82BA02A8();
extern unsigned int lbl_8315BDE4;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Type propagation algorithm not settling */

ulonglong fn_829992D0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar6;
  void *pvVar7;
  ulonglong uVar5;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined **ppuVar17;
  undefined **ppuVar18;
  int iVar19;
  longlong lVar20;
  uint auStack_174 [17];
  undefined1 auStack_130 [64];
  undefined1 auStack_f0 [16];
  int aiStack_e0 [4];
  int aiStack_d0 [4];
  int aiStack_c0 [4];
  int aiStack_b0 [4];
  int aiStack_a0 [4];
  int aiStack_90 [18];
  
  if (*(ushort *)(param_1 + 0xca) < 0x104) {
    pvVar7 = (void *)0x0;
    auStack_174[1] = 0;
    auStack_174[0xd] = 0;
    auStack_174[0xe] = 1;
    auStack_174[0xf] = 2;
    auStack_174[0x10] = 3;
    if ((**(uint **)(param_1 + 0x104) & 0xfffff) == 3) {
      uVar9 = 0;
      ppuVar18 = &lbl_8315BDE4;
      ppuVar17 = &PTR_lbl_8204FFF0_8315bdc0;
      do {
        iVar6 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),*ppuVar17,auStack_130,
                            auStack_174 + 1,auStack_f0,auStack_174 + 0xd,3);
        if (iVar6 == 0) break;
        uVar9 = uVar9 + 1;
        ppuVar17 = ppuVar17 + 1;
      } while (uVar9 < 9);
      bVar4 = false;
      bVar2 = uVar9 < 5;
      if (iVar6 != 0) {
        uVar9 = 0;
        do {
          iVar6 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),*ppuVar18,auStack_130,
                              auStack_174 + 1,auStack_f0,auStack_174 + 0xd,3);
          if (iVar6 == 0) break;
          uVar9 = uVar9 + 1;
          ppuVar18 = ppuVar18 + 1;
        } while (uVar9 < 3);
        bVar2 = uVar9 < 2;
        bVar4 = true;
        if (iVar6 != 0) {
          return 1;
        }
      }
      iVar6 = *(int *)(param_1 + 0x14);
      iVar19 = 0;
      uVar9 = 0;
      while( true ) {
        piVar8 = (int *)((int)aiStack_b0 + uVar9);
        iVar12 = *(int *)((int)aiStack_e0 + uVar9);
        iVar11 = *(int *)(iVar12 * 4 + iVar6);
        if (*(int *)(iVar11 + 0x10) != iVar19) break;
        if (param_2 == 0) {
          if (bVar2) {
            if (*(int *)(iVar11 + 0x48) == -1) {
              return 1;
            }
            piVar16 = *(int **)(*(int *)(iVar11 + 0x48) * 4 + *(int *)(param_1 + 0x18));
            if (*piVar16 != 0x20500003) {
              return 1;
            }
            iVar11 = piVar16[2];
            iVar12 = *(int *)(uVar9 + iVar11);
            iVar14 = *(int *)(iVar12 * 4 + iVar6);
            if ((*(uint *)(*(int *)(*(int *)(iVar14 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                0x200) == 0) {
              return 1;
            }
            if (*(int *)(iVar14 + 0x10) != iVar19) {
              return 1;
            }
            piVar16 = (int *)((int)auStack_174 + uVar9 + 0x1c);
            iVar11 = *(int *)(*(int *)((int)piVar16 + iVar11 + (0xc - (int)(auStack_174 + 7))) * 4 +
                             iVar6);
            if ((*(uint *)(*(int *)(*(int *)(iVar11 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                0x100) == 0) {
              return 1;
            }
            if (*(double *)(iVar11 + 0x20) != -1.0) {
              return 1;
            }
          }
          else {
            if ((*(uint *)(*(int *)(*(int *)(iVar11 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                0x200) == 0) {
              return 1;
            }
            piVar16 = (int *)((int)auStack_174 + uVar9 + 0x1c);
          }
          *piVar16 = iVar12;
LAB_829995d0:
          piVar16 = (int *)((int)aiStack_c0 + uVar9);
          iVar11 = *(int *)((int)aiStack_c0 + uVar9);
          if (iVar11 == iVar12) {
            iVar14 = *(int *)((int)aiStack_d0 + uVar9);
            if (((*piVar8 == iVar14) &&
                (iVar13 = *(int *)((int)aiStack_a0 + uVar9),
                iVar13 == *(int *)((int)aiStack_90 + uVar9))) && (*piVar8 == iVar13))
            goto LAB_8299963c;
          }
          bVar1 = *piVar8 == iVar12;
LAB_82999614:
          if (!bVar1) {
            return 1;
          }
          iVar14 = piVar16[-4];
          if (iVar11 != iVar14) {
            return 1;
          }
          iVar13 = piVar16[8];
          if (iVar13 != piVar16[0xc]) {
            return 1;
          }
          if (iVar11 != iVar13) {
            return 1;
          }
        }
        else {
          if (*(int *)(iVar11 + 0x48) != -1) {
            return 1;
          }
          if (*(int *)(iVar11 + 4) != *(int *)(param_1 + 0x80)) {
            return 1;
          }
          if ((uint)*(byte *)(iVar11 + 0x6e) != iVar19 + 1U) {
            return 1;
          }
          if (*(char *)(iVar11 + 0x6f) != '\x05') {
            return 1;
          }
          *(int *)((int)auStack_174 + uVar9 + 0x1c) = iVar12;
          if (bVar2) {
            if (*(int *)(iVar11 + 0x3c) != 0x80000) {
              return 1;
            }
            iVar12 = *(int *)(iVar11 + 0x38);
            goto LAB_829995d0;
          }
          if (*(int *)(iVar11 + 0x3c) != 0) {
            return 1;
          }
          piVar16 = (int *)((int)aiStack_c0 + uVar9);
          iVar11 = *piVar16;
          if (iVar11 != iVar12) {
LAB_829994ec:
            bVar1 = *piVar8 == iVar12;
            goto LAB_82999614;
          }
          iVar14 = *(int *)((int)aiStack_d0 + uVar9);
          if (((*piVar8 != iVar14) ||
              (iVar13 = *(int *)((int)aiStack_a0 + uVar9),
              iVar13 != *(int *)((int)aiStack_90 + uVar9))) || (*piVar8 != iVar13))
          goto LAB_829994ec;
        }
LAB_8299963c:
        *(int *)((int)auStack_174 + uVar9 + 0xc) = iVar14;
        if ((bVar4) && (iVar13 != piVar16[0x10])) {
          return 1;
        }
        if (*(int *)(*(int *)(iVar14 * 4 + iVar6) + 0x10) != iVar19) {
          return 1;
        }
        uVar9 = uVar9 + 4;
        iVar19 = iVar19 + 1;
        if (0xb < uVar9) {
          uVar9 = 0;
          if (auStack_174[1] != 0) {
            puVar15 = auStack_174 + 0x10;
            do {
              puVar15 = puVar15 + 1;
              uVar9 = uVar9 + 1;
              *(undefined4 *)*puVar15 = 0;
            } while (uVar9 < auStack_174[1]);
          }
          iVar6 = fn_82963998(0x74);
          if (iVar6 != 0) {
            pvVar7 = (void *)fn_829632A0();
          }
          if (pvVar7 != (void *)0x0) {
            if (param_2 == 0) {
              uVar9 = 0x72d00000;
              uVar10 = 9;
            }
            else {
              uVar9 = 0x72c00000;
              uVar10 = 6;
            }
            iVar6 = fn_82963A30(pvVar7,uVar9 | 3,uVar10,*(uint *)(*(int *)(param_1 + 0x104) + 0xc),0
                               );
            if (-1 < iVar6) {
              uVar5 = fn_829632F0((int)pvVar7,*(uint *)(param_1 + 0x104));
              if (-1 < (longlong)uVar5) {
                memcpy(*(undefined4 *)((int)pvVar7 + 0x10),
                       *(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10),
                       *(int *)(*(int *)(param_1 + 0x104) + 0xc) << 2);
                iVar6 = 0xc;
                lVar20 = 3;
                do {
                  uVar3 = *(undefined4 *)((int)auStack_174 + iVar6);
                  *(undefined4 *)(iVar6 + *(int *)((int)pvVar7 + 8) + -0xc) =
                       **(undefined4 **)(*(int *)(param_1 + 0x104) + 8);
                  *(undefined4 *)(iVar6 + *(int *)((int)pvVar7 + 8)) = uVar3;
                  if (param_2 == 0) {
                    *(undefined4 *)(iVar6 + *(int *)((int)pvVar7 + 8) + 0xc) =
                         *(undefined4 *)((int)auStack_174 + iVar6 + 0x10U);
                  }
                  iVar6 = iVar6 + 4;
                  lVar20 = lVar20 + -1;
                } while (lVar20 != 0);
                uVar9 = *(uint *)(*(int *)(param_1 + 0x100) * 4 + *(int *)(param_1 + 0x18));
                if (uVar9 != 0) {
                  fn_82BA02A8();
                  fn_829639F0(uVar9);
                }
                *(void **)(*(int *)(param_1 + 0x100) * 4 + *(int *)(param_1 + 0x18)) = pvVar7;
                return uVar5;
              }
              fn_82BA02A8();
              fn_829639F0((uint)pvVar7);
              return uVar5;
            }
            fn_82BA02A8();
            fn_829639F0((uint)pvVar7);
            return (longlong)iVar6;
          }
          return 0xffffffff8007000e;
        }
      }
    }
  }
  return 1;
}
