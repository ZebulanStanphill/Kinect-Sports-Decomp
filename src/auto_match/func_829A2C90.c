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

extern int ABS();
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern void fn_82BA02A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_16 */
/* WARNING: Type propagation algorithm not settling */

ulonglong fn_829A2C90(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  ulonglong uVar8;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar12;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  longlong lVar28;
  uint uVar29;
  double dVar30;
  double dVar31;
  undefined4 uStack_104;
  int aiStack_100 [4];
  uint auStack_f0 [26];
  
  uVar23 = 0;
  piVar26 = (int *)(*(uint **)(param_1 + 0x104))[2];
  uVar27 = **(uint **)(param_1 + 0x104);
  piVar14 = (int *)0x0;
  iVar18 = *(int *)(param_1 + 0x88);
  bVar7 = false;
  uVar6 = uVar27 & 0xfffff;
  piVar22 = piVar26 + (uVar27 & 0xfffff);
  iVar10 = *(int *)(*piVar26 * 4 + *(int *)(param_1 + 0x14));
  iVar16 = *(int *)(*piVar22 * 4 + *(int *)(param_1 + 0x14));
  if ((((*(int *)(iVar10 + 4) == iVar18) &&
       ((*(uint *)(*(int *)(*(int *)(iVar16 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) != 0)
       ) && (piVar25 = piVar26, piVar13 = piVar22,
            (**(uint **)(param_1 + 0x104) & 0xfff00000) == 0x20500000)) ||
     (((*(int *)(iVar16 + 4) == iVar18 &&
       ((*(uint *)(*(int *)(*(int *)(iVar10 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100) != 0)
       ) && (piVar25 = piVar22, piVar13 = piVar26,
            (**(uint **)(param_1 + 0x104) & 0xfff00000) == 0x20500000)))) {
    dVar30 = *(double *)(*(int *)(*piVar13 * 4 + *(int *)(param_1 + 0x14)) + 0x20);
    piVar26 = piVar25;
    piVar14 = piVar13;
LAB_829a2d60:
    dVar30 = (double)(float)dVar30;
    uVar24 = 0;
    if ((uVar27 & 0xfffff) != 0) {
      iVar18 = *(int *)(param_1 + 0x14);
      iVar10 = *(int *)(param_1 + 0x100);
      puVar9 = &uStack_104;
      iVar16 = (int)piVar26 - (int)piVar14;
      do {
        iVar4 = *(int *)(*(int *)(iVar16 + (int)piVar14) * 4 + iVar18);
        if (bVar7) {
          iVar15 = 0;
        }
        else {
          iVar15 = *(int *)(*piVar14 * 4 + iVar18);
        }
        if (((*(int *)(iVar4 + 0x58) != iVar10) || (*(int *)(iVar4 + 0x54) != iVar10)) ||
           ((*(uint *)(iVar4 + 0x3c) & 0x1ffe00) != 0)) goto LAB_829a3370;
        uVar21 = 0;
        if (uVar23 != 0) {
          piVar22 = aiStack_100;
          do {
            if (*(int *)(iVar4 + 0x48) == *piVar22) break;
            uVar21 = uVar21 + 1;
            piVar22 = piVar22 + 1;
          } while (uVar21 < uVar23);
        }
        if (uVar21 == uVar23) {
          uVar23 = uVar23 + 1;
          puVar9 = puVar9 + 1;
          *puVar9 = *(undefined4 *)(iVar4 + 0x48);
        }
        if ((!bVar7) && (dVar30 != (double)(float)*(double *)(iVar15 + 0x20))) goto LAB_829a3370;
        uVar24 = uVar24 + 1;
        piVar14 = piVar14 + 1;
      } while (uVar24 < uVar6);
    }
    if ((ABS(ABS(dVar30)) == 2.0) && ((*(uint *)(param_1 + 0x6c) & 0x100000) != 0)) {
      uVar24 = 0x400;
    }
    else if ((ABS(dVar30) == 4.0) && ((*(uint *)(param_1 + 0x6c) & 0x80000) != 0)) {
      uVar24 = 0x800;
    }
    else if ((ABS(dVar30) == 8.0) && ((*(uint *)(param_1 + 0x6c) & 0x40000) != 0)) {
      uVar24 = 0x1000;
    }
    else if ((ABS(dVar30) == 0.5) && ((*(uint *)(param_1 + 0x6c) & 0x20000) != 0)) {
      uVar24 = 0x2000;
    }
    else if ((ABS(dVar30) == 0.25) && ((*(uint *)(param_1 + 0x6c) & 0x10000) != 0)) {
      uVar24 = 0x4000;
    }
    else {
      if ((ABS(dVar30) != 0.125) || ((*(uint *)(param_1 + 0x6c) & 0x8000) == 0)) goto LAB_829a3370;
      uVar24 = 0x8000;
    }
    dVar31 = 0.0;
    if (dVar30 < 0.0) {
      uVar24 = uVar24 | 0x80000;
    }
    uVar21 = 0;
    auStack_f0[2] = 0;
    auStack_f0[3] = 0;
    if (uVar23 != 0) {
      iVar18 = *(int *)(param_1 + 0x18);
      iVar10 = 0;
      puVar19 = auStack_f0;
      do {
        puVar19 = puVar19 + 4;
        puVar11 = *(uint **)(*(int *)((int)aiStack_100 + iVar10) * 4 + iVar18);
        if (((*puVar11 & 0xf0000000) == 0x60000000) || ((*puVar11 & 0xff000000) == 0x72000000))
        goto LAB_829a3370;
        *puVar19 = 0xffffffff;
        uVar29 = 0;
        puVar19[1] = 0xffffffff;
        uVar20 = 0;
        puVar19[2] = 0xffffffff;
        puVar19[3] = 0xffffffff;
        uVar2 = puVar11[3];
        if ((uVar27 & 0xfffff) != 0) {
          do {
            uVar17 = 0;
            if (uVar2 != 0) {
              uVar3 = puVar11[4];
              iVar16 = 0;
              do {
                if (*(int *)(iVar16 + uVar3) == piVar26[uVar20]) {
                  iVar4 = *(int *)(param_1 + 0x14);
                  iVar15 = *(int *)(*(int *)(param_1 + 0x104) + 0x10);
                  iVar5 = *(int *)((int)auStack_f0 + iVar10);
                  auStack_f0[iVar10 + uVar17 + 4] = uVar20;
                  iVar15 = *(int *)(iVar15 + uVar20 * 4);
                  *(int *)((int)auStack_f0 + iVar10) = iVar5 + 1;
                  if (((*(uint *)(*(int *)(iVar15 * 4 + iVar4) + 0x3c) & 0x200) != 0) &&
                     (dVar30 < 0.0)) goto LAB_829a3370;
                  uVar29 = uVar29 + 1;
                }
                uVar17 = uVar17 + 1;
                iVar16 = iVar16 + 4;
              } while (uVar17 < uVar2);
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar6);
        }
        if (uVar29 != uVar2) goto LAB_829a3370;
        uVar21 = uVar21 + 1;
        iVar10 = iVar10 + 4;
      } while (uVar21 < uVar23);
    }
    uVar27 = 0;
    if (uVar23 != 0) {
      lVar28 = 0;
      do {
        uVar6 = *(uint *)((int)auStack_f0 + (int)lVar28);
        iVar18 = *(int *)((int)aiStack_100 + (int)lVar28) * 4;
        puVar19 = *(uint **)(*(int *)(param_1 + 0x18) + iVar18);
        puVar11 = puVar19;
        if (uVar6 != puVar19[3]) {
          iVar10 = fn_82963998(0x74);
          if (iVar10 == 0) {
            puVar11 = (uint *)0x0;
          }
          else {
            puVar11 = (uint *)fn_829632A0();
          }
          if (puVar11 == (uint *)0x0) {
            return 0xffffffff8007000e;
          }
          iVar10 = fn_82963A30(puVar11,*puVar19,puVar19[1],uVar6,0);
          uVar8 = (ulonglong)iVar10;
          if (((longlong)uVar8 < 0) ||
             (uVar8 = fn_829632F0((int)puVar11,(uint)puVar19), (longlong)uVar8 < 0)) {
            fn_82BA02A8();
            fn_829639F0((uint)puVar11);
            return uVar8;
          }
          memcpy(puVar11[2],puVar19[2],puVar19[1] << 2);
          fn_82BA02A8();
          fn_829639F0((uint)puVar19);
          *(uint **)(*(int *)(param_1 + 0x18) + iVar18) = puVar11;
        }
        uVar8 = 0;
        if (uVar6 != 0) {
          iVar18 = 0;
          uVar12 = uVar8;
          do {
            while (((uVar8 & 0xffffffff) < 4 &&
                   (*(int *)((int)auStack_f0 + (int)((lVar28 + uVar8 & 0xffffffff) << 2) + 0x10) ==
                    -1))) {
              uVar8 = uVar8 + 1;
            }
            uVar21 = 0;
            iVar16 = *(int *)((int)auStack_f0 + (int)((lVar28 + uVar8 & 0xffffffff) << 2) + 0x10) *
                     4;
            *(undefined4 *)(iVar18 + puVar11[4]) =
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + iVar16);
            iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + iVar16) * 4 +
                             *(int *)(param_1 + 0x14));
            *(uint *)(iVar10 + 0x3c) = *(uint *)(iVar10 + 0x3c) | uVar24;
            if (*(int *)(param_1 + 8) != 0) {
              iVar10 = 0;
              do {
                iVar4 = *(int *)(iVar10 + *(int *)(param_1 + 0x14));
                if (*(int *)(iVar4 + 0x38) ==
                    *(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + iVar16)) {
                  uVar2 = *(uint *)(iVar4 + 0x3c);
                  uVar20 = uVar24 & 0xfff7ffff | uVar2;
                  *(uint *)(iVar4 + 0x3c) = uVar20;
                  if (dVar30 < dVar31) {
                    if ((uVar2 & 0x80000) == 0) {
                      uVar20 = uVar20 | 0x80000;
                    }
                    else {
                      uVar20 = uVar24 & 0xfff7ffff | uVar2 & 0xfff7ffff;
                    }
                    *(uint *)(iVar4 + 0x3c) = uVar20;
                  }
                }
                uVar21 = uVar21 + 1;
                iVar10 = iVar10 + 4;
              } while (uVar21 < *(uint *)(param_1 + 8));
            }
            uVar8 = uVar12 + 1;
            iVar18 = iVar18 + 4;
            uVar12 = uVar8;
          } while ((uVar8 & 0xffffffff) < (ulonglong)uVar6);
        }
        uVar27 = uVar27 + 1;
        lVar28 = lVar28 + 4;
      } while (uVar27 < uVar23);
    }
    uVar8 = 0;
    **(undefined4 **)(param_1 + 0x104) = 0;
  }
  else {
    if (((*(int *)(iVar10 + 4) == iVar18) && (*(int *)(iVar16 + 4) == iVar18)) &&
       ((**(uint **)(param_1 + 0x104) & 0xfff00000) == 0x20400000)) {
      bVar7 = true;
      if ((uVar27 & 0xfffff) != 0) {
        piVar25 = piVar26;
        uVar24 = uVar6;
        bVar7 = true;
        do {
          iVar18 = *piVar25;
          piVar13 = (int *)(((int)piVar22 - (int)piVar26) + (int)piVar25);
          piVar25 = piVar25 + 1;
          bVar7 = (bool)(*piVar13 == iVar18 & bVar7);
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      uVar24 = *(uint *)(iVar10 + 0x3c);
      if (uVar24 == *(uint *)(iVar16 + 0x3c)) {
        if (uVar24 == 0x80000) {
          fVar1 = -1.0;
        }
        else {
          if ((uVar24 & 0x80000) != 0) goto LAB_829a3370;
          fVar1 = 1.0;
        }
        if (bVar7) {
          dVar30 = (double)fVar1 * 2.0;
          bVar7 = true;
          goto LAB_829a2d60;
        }
      }
    }
LAB_829a3370:
    uVar8 = 1;
  }
  return uVar8;
}
