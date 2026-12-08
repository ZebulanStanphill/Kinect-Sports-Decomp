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

extern void fn_82CE5410();
extern int fn_82CE63B0();

/* WARNING: Inlined function: __savegprlr_16 */

void fn_82D2DA50(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  int iVar15;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  ulonglong uVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  
  piVar22 = (int *)(param_1 + 0x40);
  do {
    iVar15 = *(int *)(param_1 + 0x44) * 8 + *piVar22;
    uVar12 = *(uint *)(iVar15 + -4);
    uVar23 = (ulonglong)uVar12;
    uVar1 = *(uint *)(iVar15 + -8);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    iVar15 = (int)((uVar23 + 5 & 0x3fffffff) << 2);
    uVar11 = *(uint *)(iVar15 + uVar1);
    if ((uVar11 & 0xfffffffc) != 0) {
      uVar9 = uVar23 + 1;
      iVar6 = (int)((uVar23 + 2 & 0xffffffff) << 2);
      iVar2 = *(int *)(iVar6 + uVar1);
      iVar7 = *(int *)((int)(((-(ulonglong)(uVar23 != 2) & uVar9) + 2 & 0xffffffff) << 2) + uVar1);
      iVar21 = *(int *)(iVar7 + 8);
      if ((*(int *)(iVar2 + 8) < iVar21) ||
         ((*(int *)(iVar2 + 8) <= iVar21 &&
          ((iVar21 = *(int *)(iVar7 + 0xc), *(int *)(iVar2 + 0xc) < iVar21 ||
           (*(int *)(iVar2 + 0xc) <= iVar21)))))) {
        bVar25 = true;
      }
      else {
        bVar25 = false;
      }
      uVar24 = uVar12;
      uVar16 = uVar1;
      if (!bVar25) {
        uVar24 = uVar11 & 3;
        uVar16 = uVar11 & 0xfffffffc;
      }
      if (((uint)(*(ushort *)(uVar16 + 0x20) >> 0xd) & 1 << (uVar24 & 0x3f)) == 0) {
        iVar21 = 2;
        if ((uVar11 & 3) != 0) {
          iVar21 = (uVar11 & 3) - 1;
        }
        lVar13 = 2;
        if (uVar23 != 0) {
          lVar13 = uVar23 - 1;
        }
        iVar7 = *(int *)((iVar21 + 2) * 4 + (uVar11 & 0xfffffffc));
        iVar18 = *(int *)((int)((lVar13 + 2U & 0xffffffff) << 2) + uVar1);
        iVar3 = *(int *)((int)(((-(ulonglong)(uVar23 != 2) & uVar9) + 2 & 0xffffffff) << 2) + uVar1)
        ;
        iVar21 = *(int *)(iVar7 + 0xc);
        iVar7 = *(int *)(iVar7 + 8);
        iVar19 = *(int *)(iVar2 + 0xc) - iVar21;
        iVar8 = *(int *)(iVar2 + 8) - iVar7;
        iVar20 = *(int *)(iVar18 + 8) - iVar7;
        iVar18 = *(int *)(iVar18 + 0xc) - iVar21;
        iVar21 = *(int *)(iVar3 + 0xc) - iVar21;
        iVar7 = *(int *)(iVar3 + 8) - iVar7;
        if (-((longlong)(iVar20 * iVar20 + iVar18 * iVar18) *
              (longlong)(iVar8 * iVar21 - iVar19 * iVar7) +
              (longlong)(iVar8 * iVar8 + iVar19 * iVar19) *
              (longlong)(iVar18 * iVar7 - iVar20 * iVar21) +
             (longlong)(iVar20 * iVar19 - iVar18 * iVar8) *
             (longlong)(iVar7 * iVar7 + iVar21 * iVar21)) < 0) {
          iVar7 = *(int *)((int)(((-(ulonglong)(uVar23 != 2) & uVar9) + 2 & 0xffffffff) << 2) +
                          uVar1);
          iVar21 = *(int *)(iVar7 + 8);
          if ((*(int *)(iVar2 + 8) < iVar21) ||
             ((*(int *)(iVar2 + 8) <= iVar21 &&
              ((iVar21 = *(int *)(iVar7 + 0xc), *(int *)(iVar2 + 0xc) < iVar21 ||
               (*(int *)(iVar2 + 0xc) <= iVar21)))))) {
            bVar25 = true;
          }
          else {
            bVar25 = false;
          }
          uVar24 = uVar12;
          uVar16 = uVar1;
          if (!bVar25) {
            uVar24 = uVar11 & 3;
            uVar16 = uVar11 & 0xfffffffc;
          }
          if (((uint)(*(ushort *)(uVar16 + 0x20) >> 0xd) & 1 << (uVar24 & 0x3f)) == 0) {
            lVar13 = 2;
            if (uVar23 != 0) {
              lVar13 = uVar23 - 1;
            }
            iVar21 = 2;
            if ((uVar11 & 3) != 0) {
              iVar21 = (uVar11 & 3) - 1;
            }
            iVar7 = *(int *)((iVar21 + 2) * 4 + (uVar11 & 0xfffffffc));
            iVar18 = *(int *)((int)((lVar13 + 2U & 0xffffffff) << 2) + uVar1);
            iVar21 = *(int *)(iVar7 + 0xc);
            if ((0 < (longlong)(*(int *)(iVar2 + 8) - *(int *)(iVar18 + 8)) *
                     (longlong)(iVar21 - *(int *)(iVar18 + 0xc)) -
                     (longlong)(*(int *)(iVar2 + 0xc) - *(int *)(iVar18 + 0xc)) *
                     (longlong)(*(int *)(iVar7 + 8) - *(int *)(iVar18 + 8))) &&
               (iVar2 = *(int *)(((uVar11 & 3) + 2) * 4 + (uVar11 & 0xfffffffc)),
               0 < (longlong)(*(int *)(iVar2 + 8) - *(int *)(iVar7 + 8)) *
                   (longlong)(*(int *)(iVar18 + 0xc) - iVar21) -
                   (longlong)(*(int *)(iVar2 + 0xc) - iVar21) *
                   (longlong)(*(int *)(iVar18 + 8) - *(int *)(iVar7 + 8)))) {
              uVar9 = 2;
              if (uVar23 != 0) {
                uVar9 = uVar23 - 1;
              }
              iVar2 = *(int *)((int)((uVar9 + 2 & 0xffffffff) << 2) + uVar1);
              iVar7 = *(int *)((int)(((-(ulonglong)(uVar9 != 2) & uVar9 + 1) + 2 & 0xffffffff) << 2)
                              + uVar1);
              iVar21 = *(int *)(iVar7 + 8);
              if ((*(int *)(iVar2 + 8) < iVar21) ||
                 ((*(int *)(iVar2 + 8) <= iVar21 &&
                  ((iVar21 = *(int *)(iVar7 + 0xc), *(int *)(iVar2 + 0xc) < iVar21 ||
                   (*(int *)(iVar2 + 0xc) <= iVar21)))))) {
                bVar25 = true;
              }
              else {
                bVar25 = false;
              }
              if ((bVar25) ||
                 (bVar25 = false,
                 (*(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar1) & 0xfffffffc) == 0)) {
                bVar25 = true;
              }
              uVar14 = uVar9;
              uVar11 = uVar1;
              if (!bVar25) {
                uVar11 = *(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar1);
                uVar14 = (ulonglong)uVar11 & 3;
                uVar11 = uVar11 & 0xfffffffc;
              }
              bVar25 = ((uint)(*(ushort *)(uVar11 + 0x20) >> 0xd) & 1 << ((uint)uVar14 & 0x3f)) != 0
              ;
              uVar11 = (uint)bVar25;
              if (bVar25) {
                iVar7 = *(int *)((int)(((-(ulonglong)(uVar9 != 2) & uVar9 + 1) + 2 & 0xffffffff) <<
                                      2) + uVar1);
                iVar21 = *(int *)(iVar7 + 8);
                if ((*(int *)(iVar2 + 8) < iVar21) ||
                   ((*(int *)(iVar2 + 8) <= iVar21 &&
                    ((iVar21 = *(int *)(iVar7 + 0xc), *(int *)(iVar2 + 0xc) < iVar21 ||
                     (*(int *)(iVar2 + 0xc) <= iVar21)))))) {
                  bVar26 = true;
                }
                else {
                  bVar26 = false;
                }
                if ((bVar26) ||
                   (bVar26 = false,
                   (*(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar1) & 0xfffffffc) == 0)) {
                  bVar26 = true;
                }
                uVar24 = uVar1;
                if (!bVar26) {
                  uVar24 = *(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar1);
                  uVar9 = (ulonglong)uVar24 & 3;
                  uVar24 = uVar24 & 0xfffffffc;
                }
                *(ushort *)(uVar24 + 0x20) =
                     ((ushort)((~(ulonglong)(uint)(1 << ((uint)uVar9 & 0x3f)) & 0xffffffff) << 0xd)
                     | 0x1fff) & *(ushort *)(uVar24 + 0x20);
              }
              uVar24 = *(uint *)(iVar15 + uVar1);
              uVar9 = 2;
              uVar16 = uVar24 & 0xfffffffc;
              if ((uVar24 & 3) != 0) {
                uVar9 = ((ulonglong)uVar24 & 3) - 1;
              }
              iVar2 = *(int *)((int)((uVar9 + 2 & 0xffffffff) << 2) + uVar16);
              iVar7 = *(int *)((int)(((-(ulonglong)(uVar9 != 2) & uVar9 + 1) + 2 & 0xffffffff) << 2)
                              + uVar16);
              iVar21 = *(int *)(iVar7 + 8);
              if ((*(int *)(iVar2 + 8) < iVar21) ||
                 ((*(int *)(iVar2 + 8) <= iVar21 &&
                  ((iVar21 = *(int *)(iVar7 + 0xc), *(int *)(iVar2 + 0xc) < iVar21 ||
                   (*(int *)(iVar2 + 0xc) <= iVar21)))))) {
                bVar26 = true;
              }
              else {
                bVar26 = false;
              }
              if ((bVar26) ||
                 (bVar26 = false,
                 (*(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar16) & 0xfffffffc) == 0)) {
                bVar26 = true;
              }
              uVar14 = uVar9;
              uVar24 = uVar16;
              if (!bVar26) {
                uVar24 = *(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar16);
                uVar14 = (ulonglong)uVar24 & 3;
                uVar24 = uVar24 & 0xfffffffc;
              }
              bVar26 = ((uint)(*(ushort *)(uVar24 + 0x20) >> 0xd) & 1 << ((uint)uVar14 & 0x3f)) != 0
              ;
              if (bVar26) {
                iVar7 = *(int *)((int)(((-(ulonglong)(uVar9 != 2) & uVar9 + 1) + 2 & 0xffffffff) <<
                                      2) + uVar16);
                iVar21 = *(int *)(iVar7 + 8);
                if ((*(int *)(iVar2 + 8) < iVar21) ||
                   ((*(int *)(iVar2 + 8) <= iVar21 &&
                    ((iVar21 = *(int *)(iVar7 + 0xc), *(int *)(iVar2 + 0xc) < iVar21 ||
                     (*(int *)(iVar2 + 0xc) <= iVar21)))))) {
                  bVar5 = true;
                }
                else {
                  bVar5 = false;
                }
                if ((bVar5) ||
                   (bVar5 = false,
                   (*(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar16) & 0xfffffffc) == 0)) {
                  bVar5 = true;
                }
                if (!bVar5) {
                  uVar16 = *(uint *)((int)((uVar9 + 5 & 0xffffffff) << 2) + uVar16);
                  uVar9 = (ulonglong)uVar16 & 3;
                  uVar16 = uVar16 & 0xfffffffc;
                }
                *(ushort *)(uVar16 + 0x20) =
                     ((ushort)((~(ulonglong)(uint)(1 << ((uint)uVar9 & 0x3f)) & 0xffffffff) << 0xd)
                     | 0x1fff) & *(ushort *)(uVar16 + 0x20);
              }
              uVar24 = *(uint *)(iVar15 + uVar1);
              lVar13 = 2;
              uVar16 = uVar24 & 0xfffffffc;
              if (uVar23 != 0) {
                lVar13 = uVar23 - 1;
              }
              lVar10 = 2;
              if ((uVar24 & 3) != 0) {
                lVar10 = ((ulonglong)uVar24 & 3) - 1;
              }
              iVar2 = (int)((ulonglong)uVar24 & 3);
              iVar21 = (int)((lVar13 + 5U & 0xffffffff) << 2);
              *(undefined4 *)(iVar6 + uVar1) =
                   *(undefined4 *)((int)((lVar10 + 2U & 0xffffffff) << 2) + uVar16);
              *(undefined4 *)((iVar2 + 2) * 4 + uVar16) =
                   *(undefined4 *)((int)((lVar13 + 2U & 0xffffffff) << 2) + uVar1);
              uVar24 = *(uint *)(iVar21 + uVar1);
              uVar4 = uVar24 & 0xfffffffc;
              uVar24 = uVar24 & 3;
              *(uint *)((iVar2 + 5) * 4 + uVar16) = uVar24 + uVar4;
              if (uVar4 != 0) {
                *(uint *)((uVar24 + 5) * 4 + uVar4) = iVar2 + uVar16;
              }
              iVar2 = (int)((lVar10 + 5U & 0x3fffffff) << 2);
              uVar24 = *(uint *)(iVar2 + uVar16);
              uVar4 = uVar24 & 0xfffffffc;
              uVar24 = uVar24 & 3;
              *(uint *)(iVar15 + uVar1) = uVar24 + uVar4;
              if (uVar4 != 0) {
                *(uint *)((uVar24 + 5) * 4 + uVar4) = uVar12 + uVar1;
              }
              *(uint *)(iVar21 + uVar1) = (int)lVar10 + uVar16;
              if (uVar16 != 0) {
                *(uint *)(iVar2 + uVar16) = (int)lVar13 + uVar1;
              }
              lVar13 = 2;
              if (uVar23 != 0) {
                lVar13 = uVar23 - 1;
              }
              if (bVar25) {
                uVar12 = *(uint *)((int)((lVar13 + 5U & 0xffffffff) << 2) + uVar1);
                uVar11 = uVar12 & 3;
                uVar12 = uVar12 & 0xfffffffc;
                uVar24 = -(uint)(uVar11 != 2) & uVar11 + 1;
                uVar11 = (-(uint)(uVar24 != 2) & uVar24 + 1) + 2;
                iVar2 = *(int *)((uVar24 + 2) * 4 + uVar12);
                iVar7 = *(int *)(uVar11 * 4 + uVar12);
                iVar15 = *(int *)(iVar2 + 8);
                iVar21 = *(int *)(iVar7 + 8);
                if ((iVar15 < iVar21) ||
                   ((iVar15 <= iVar21 &&
                    ((iVar15 = *(int *)(iVar2 + 0xc), iVar21 = *(int *)(iVar7 + 0xc),
                     iVar15 < iVar21 || (iVar15 <= iVar21)))))) {
                  bVar25 = true;
                }
                else {
                  bVar25 = false;
                }
                if ((bVar25) ||
                   (bVar25 = false, (*(uint *)((uVar24 + 5) * 4 + uVar12) & 0xfffffffc) == 0)) {
                  bVar25 = true;
                }
                if (!bVar25) {
                  uVar12 = *(uint *)((uVar24 + 5) * 4 + uVar12);
                  uVar24 = uVar12 & 3;
                  uVar12 = uVar12 & 0xfffffffc;
                }
                *(ushort *)(uVar12 + 0x20) =
                     *(ushort *)(uVar12 + 0x20) & 0x1fff |
                     (ushort)(((ulonglong)(uint)(1 << uVar24) & 0x7ffff) << 0xd) |
                     *(ushort *)(uVar12 + 0x20) & 0xe000;
              }
              if (bVar26) {
                uVar23 = -(ulonglong)(lVar13 != 2) & lVar13 + 1U;
                uVar11 = (uint)(uVar23 + 2);
                iVar2 = *(int *)((int)((uVar23 + 2 & 0xffffffff) << 2) + uVar1);
                iVar7 = *(int *)((int)(((-(ulonglong)(uVar23 != 2) & uVar23 + 1) + 2 & 0xffffffff)
                                      << 2) + uVar1);
                iVar15 = *(int *)(iVar2 + 8);
                iVar21 = *(int *)(iVar7 + 8);
                if ((iVar15 < iVar21) ||
                   ((iVar15 <= iVar21 &&
                    ((iVar15 = *(int *)(iVar2 + 0xc), iVar21 = *(int *)(iVar7 + 0xc),
                     iVar15 < iVar21 || (iVar15 <= iVar21)))))) {
                  bVar25 = true;
                }
                else {
                  bVar25 = false;
                }
                if ((bVar25) ||
                   (bVar25 = false,
                   (*(uint *)((int)((uVar23 + 5 & 0xffffffff) << 2) + uVar1) & 0xfffffffc) == 0)) {
                  bVar25 = true;
                }
                uVar12 = uVar1;
                if (!bVar25) {
                  uVar12 = *(uint *)((int)((uVar23 + 5 & 0xffffffff) << 2) + uVar1);
                  uVar23 = (ulonglong)uVar12 & 3;
                  uVar12 = uVar12 & 0xfffffffc;
                }
                *(ushort *)(uVar12 + 0x20) =
                     *(ushort *)(uVar12 + 0x20) & 0x1fff |
                     (ushort)(((ulonglong)(uint)(1 << ((uint)uVar23 & 0x3f)) & 0x7ffff) << 0xd) |
                     *(ushort *)(uVar12 + 0x20) & 0xe000;
              }
              fn_82CE5410();
              if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
                fn_82CE63B0(*(undefined4 *)(uVar11 + 0x10),piVar22,8);
              }
              puVar17 = (uint *)(*(int *)(param_1 + 0x44) * 8 + *piVar22);
              if (puVar17 != (uint *)0x0) {
                *puVar17 = uVar1;
                puVar17[1] = -(uint)(lVar13 != 2) & (int)lVar13 + 1U;
              }
              uVar24 = 2;
              *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
              uVar12 = *(uint *)((int)((lVar13 + 5U & 0xffffffff) << 2) + uVar1);
              if ((uVar12 & 3) != 0) {
                uVar24 = (uVar12 & 3) - 1;
              }
              fn_82CE5410();
              if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
                fn_82CE63B0(*(undefined4 *)(uVar11 + 0x10),piVar22,8);
              }
              puVar17 = (uint *)(*(int *)(param_1 + 0x44) * 8 + *piVar22);
              if (puVar17 != (uint *)0x0) {
                *puVar17 = uVar12 & 0xfffffffc;
                puVar17[1] = uVar24;
              }
              *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
            }
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x44) < 1) {
      return;
    }
  } while( true );
}
