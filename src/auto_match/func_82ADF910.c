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

extern int LZCOUNT();
extern int fn_82ADF288();
extern void fn_82AE5AC8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

uint * fn_82ADF910(uint *param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6
                  ,ulonglong param_7,undefined4 param_8)

{
  unsigned int stack0x00000034 = 0;

  int iVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar13;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar23;
  uint uVar24;
  ulonglong uVar22;
  int iStack0000001c;
  undefined4 uStack00000034;
  undefined4 uStack00000044;
  undefined4 uStack0000004c;
  uint auStack_d0 [2];
  ulonglong uStack_c8;
  int aiStack_c0 [4];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  
  *param_1 = 0;
  uStack00000044 = (undefined4)param_7;
  uVar19 = 0;
  uVar16 = *(uint *)(param_4 + 0xc0);
  uVar9 = *(uint *)(param_3 + 0xc0);
  uVar3 = (ulonglong)uVar9 & 7;
  uVar22 = (ulonglong)uVar16 & 7;
  uVar17 = param_7;
  if ((uVar16 & 7) != 0) {
    uVar11 = 0;
    iVar7 = 5;
    do {
      if (((uint)(1 << (uVar19 & 0x3f)) & uVar17) == 0) {
        uVar21 = 0;
        uVar20 = (uint)uVar11;
        if ((uVar9 & 7) != 0) {
          iVar1 = *(int *)(param_2 + 0x2a0);
          iVar6 = 5;
          puVar8 = (uint *)(param_3 + 0x10);
          puVar2 = (ulonglong *)((int *)(uVar20 + param_4))[4];
          do {
            if (puVar2 < puVar2 + iVar1) {
              puVar14 = puVar2;
              do {
                if ((*(ulonglong *)((puVar8[-4] - (int)puVar2) + (int)puVar14) & *puVar14) != 0) {
                  bVar4 = true;
                  goto LAB_82adf9f8;
                }
                puVar14 = puVar14 + 1;
              } while (puVar14 < puVar2 + iVar1);
            }
            bVar4 = false;
LAB_82adf9f8:
            if (bVar4) {
LAB_82adfa98:
              uVar10 = (uint)((uVar11 & 0xffffffff) >> 3) & 0x1ffffffc;
              *(uint *)((int)auStack_d0 + uVar10) =
                   (1 << (uVar21 & 0x3f)) << (uVar20 & 0x1f) | *(uint *)((int)auStack_d0 + uVar10);
              uStack_c8 = uVar11;
            }
            else {
              puVar14 = (ulonglong *)*puVar8;
              puVar12 = puVar14 + iVar1;
              if (puVar14 < puVar12) {
                iVar15 = *(int *)(uVar20 + param_4) - (int)puVar14;
                do {
                  if ((*(ulonglong *)(iVar15 + (int)puVar14) & *puVar14) != 0) {
                    bVar4 = true;
                    goto LAB_82adfa40;
                  }
                  puVar14 = puVar14 + 1;
                } while (puVar14 < puVar12);
              }
              bVar4 = false;
LAB_82adfa40:
              if (bVar4) goto LAB_82adfa98;
              if (((uVar16 & 0x40000000) != 0) && ((uVar9 & 0x40000000) != 0)) {
                iVar15 = 0;
                do {
                  if ((*(ulonglong *)((iVar7 + iVar15) * 8 + param_4) |
                      *(ulonglong *)((iVar6 + iVar15) * 8 + param_3)) != 0xffffffffffffffff) {
                    bVar4 = true;
                    goto LAB_82adfa90;
                  }
                  iVar15 = iVar15 + 1;
                } while (iVar15 < 4);
                bVar4 = false;
LAB_82adfa90:
                if (!bVar4) goto LAB_82adfa98;
              }
            }
            uVar21 = uVar21 + 1;
            puVar8 = puVar8 + 1;
            iVar6 = iVar6 + 5;
          } while (uVar21 < uVar3);
          uVar17 = param_7 & 0xffffffff;
        }
        uVar21 = (uint)((uVar11 & 0xffffffff) >> 3) & 0x1ffffffc;
        uVar10 = uVar20 & 0x1f;
        uVar13 = (ulonglong)
                 (((2 << (uVar20 + 3 & 0x1f)) - 1U & *(uint *)((int)auStack_d0 + uVar21) &
                  -1 << uVar10) >> uVar10);
        *(uint *)((int)auStack_d0 + uVar21 + 4) =
             4 - ((uint)(((0x8da691691448U >> (uVar13 & 0x7f)) >> (uVar13 & 0x7f)) >>
                        (uVar13 & 0x7f)) & 7) << uVar10 | *(uint *)((int)auStack_d0 + uVar21 + 4);
      }
      uVar19 = uVar19 + 1;
      iVar7 = iVar7 + 5;
      uVar11 = uVar11 + 4;
    } while (uVar19 < uVar22);
  }
  uVar9 = 0;
  if (param_6 != 0) {
    uVar19 = 4;
    do {
      uVar21 = ((2 << (uVar19 + 3 & 0x1f)) - 1U &
                *(uint *)((int)&stack0x00000034 + (uVar19 >> 3 & 0x1ffffffc)) &
               -1 << (uVar19 & 0x1f)) >> (uVar19 & 0x1f);
      uVar20 = uVar19 - 4 & 0x1f;
      iVar7 = (uVar21 & 7) << 2;
      uVar20 = 1 << (((2 << (uVar19 - 1 & 0x1f)) - 1U &
                      *(uint *)((int)&stack0x00000034 + (uVar19 - 4 >> 3 & 0x1ffffffc)) &
                     -1 << uVar20) >> uVar20 & 0x3f);
      if ((((2 << (uVar21 * 4 + 3 & 0x1f)) - 1U &
            *(uint *)((int)auStack_d0 + (uVar21 >> 1 & 0x1ffffffc)) & -1 << iVar7) >> iVar7 & uVar20
          ) != 0) {
        return param_1;
      }
      uVar10 = 0;
      if ((uVar16 & 7) != 0) {
        uVar24 = 0;
        uVar11 = uVar22;
        do {
          uVar5 = uVar24 >> 3 & 0x1ffffffc;
          uVar18 = uVar24 & 0x1f;
          if (uVar10 == uVar21) {
            uVar23 = ~((2 << (uVar24 + 3 & 0x1f)) - 1U & -1 << uVar18);
            *(uint *)((int)auStack_d0 + uVar5 + 4) =
                 uVar23 & *(uint *)((int)auStack_d0 + uVar5 + 4) | 1 << uVar18;
            *(uint *)((int)auStack_d0 + uVar5) =
                 0xf - uVar20 << uVar18 | uVar23 & *(uint *)((int)auStack_d0 + uVar5);
          }
          else {
            uVar23 = *(uint *)((int)auStack_d0 + uVar5 + 4);
            uVar18 = (2 << (uVar24 + 3 & 0x1f)) - 1U & -1 << uVar18;
            *(uint *)((int)auStack_d0 + uVar5 + 4) =
                 uVar23 & ~uVar18 | ((uVar18 & uVar23) >> (uVar24 & 0x1f)) + 1 << (uVar24 & 0x1f);
            *(uint *)((int)auStack_d0 + uVar5) =
                 uVar20 << (uVar24 & 0x1f) | *(uint *)((int)auStack_d0 + uVar5);
          }
          uVar10 = uVar10 + 1;
          uVar24 = uVar24 + 4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      uVar9 = uVar9 + 1;
      uVar19 = uVar19 + 8;
    } while (uVar9 < param_6);
  }
  uVar21 = 0xf;
  uVar20 = 0;
  uVar19 = 0;
  uVar9 = 0;
  if ((uVar16 & 7) != 0) {
    do {
      uVar20 = uVar9;
      if (((uint)(1 << (uVar19 & 0x3f)) & uVar17) == 0) {
        uVar16 = 0xffffffff;
        uVar9 = 0xf;
        uVar10 = 0;
        uVar24 = 0;
        do {
          if ((((uint)(1 << (uVar10 & 0x3f)) & uVar17) == 0) &&
             (uVar18 = ((2 << (uVar24 + 3 & 0x1f)) - 1U &
                        *(uint *)((int)auStack_d0 + (uVar24 >> 3 & 0x1ffffffc) + 4) &
                       -1 << (uVar24 & 0x1f)) >> (uVar24 & 0x1f), uVar18 < 9)) {
            if (uVar18 == 0) {
              return param_1;
            }
            if (uVar18 < uVar9) {
              uVar16 = uVar10;
              uVar9 = uVar18;
            }
          }
          uVar10 = uVar10 + 1;
          uVar24 = uVar24 + 4;
        } while (uVar10 < uVar22);
        uVar9 = uVar16 >> 1 & 0x1ffffffc;
        iVar7 = (uVar16 & 7) << 2;
        uVar16 = ((2 << (uVar16 * 4 + 3 & 0x1f)) - 1U & *(uint *)((int)auStack_d0 + uVar9) &
                 -1 << iVar7) >> iVar7;
        if (uVar16 == 0xf) {
          return param_1;
        }
        uVar10 = uVar21 & ~uVar16;
        uVar24 = 0;
        uVar16 = 0;
        uVar10 = uVar10 & ~(uVar10 - 1);
        uVar21 = uVar21 - uVar10;
        uVar20 = uVar10 | uVar20;
        uVar11 = uVar22;
        do {
          if (((uint)(1 << (uVar24 & 0x3f)) & uVar17) == 0) {
            uVar18 = uVar16 & 0x1f;
            uVar5 = uVar16 >> 3 & 0x1ffffffc;
            if ((((2 << (uVar16 + 3 & 0x1f)) - 1U & -1 << uVar18 &
                 *(uint *)((int)auStack_d0 + uVar5)) >> uVar18 & uVar10) == 0) {
              *(int *)((int)auStack_d0 + uVar5 + 4) =
                   *(int *)((int)auStack_d0 + uVar5 + 4) - (1 << uVar18);
              *(uint *)((int)auStack_d0 + uVar5) =
                   uVar10 << uVar18 | *(uint *)((int)auStack_d0 + uVar5);
            }
          }
          uVar24 = uVar24 + 1;
          uVar16 = uVar16 + 4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        uVar16 = *(uint *)(uVar9 + (int)param_1);
        *(uint *)((int)auStack_d0 + uVar9 + 4) =
             0xf << iVar7 | *(uint *)((int)auStack_d0 + uVar9 + 4);
        *(uint *)(uVar9 + (int)param_1) = 0x1f - (int)LZCOUNT(uVar10) << iVar7 | uVar16;
      }
      uVar19 = uVar19 + 1;
      uVar9 = uVar20;
    } while (uVar19 < uVar22);
  }
  uVar13 = 0x20 - LZCOUNT(uVar20);
  uVar11 = uVar3;
  if (uVar3 <= (uVar13 & 0xffffffff)) {
    uVar11 = uVar13;
  }
  if ((uVar22 < (uVar11 & 0xffffffff)) && (uVar22 = uVar13, (uVar13 & 0xffffffff) < uVar3)) {
    uVar22 = uVar3;
  }
  if (((*(uint *)(param_4 + 0xc0) & 0x40000000) != 0) &&
     ((*(uint *)(param_3 + 0xc0) & 0x40000000) != 0)) {
    uVar16 = *(uint *)(param_2 + 0x318);
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    if (uVar16 == 0) {
      uVar16 = 0x20;
    }
    iStack0000001c = param_2;
    uStack00000034 = param_5;
    uStack0000004c = param_8;
    aiStack_c0[0] = param_2;
    if (uVar16 < 0x40) {
      fn_82AE5AC8(aiStack_c0,uVar16,0x40 - uVar16);
    }
    iVar7 = fn_82ADF288(param_2,param_3,param_4,*param_1,uVar22,uVar17,uStack0000004c,aiStack_c0);
    if (iVar7 == -1) {
      return param_1;
    }
  }
  *param_1 = (uint)((uVar22 & 0xffffffff) << 0x10) | *param_1;
  return param_1;
}
