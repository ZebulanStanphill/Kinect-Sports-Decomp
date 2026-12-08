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

extern int fn_82250A18();
extern int fn_8225F160();
extern unsigned int fn_822ABA88();
extern unsigned int fn_823AB478();
extern int fn_824B7728();
extern unsigned char fn_82512508();
extern unsigned char fn_828EA5F8();
extern unsigned char fn_828EA610();
extern unsigned int lbl_83265988;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82425450(int param_1)

{
  bool bVar1;
  int *piVar2;
  bool bVar3;
  uchar uVar8;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  
  uVar11 = lbl_83265988;
  iVar21 = *(int *)(param_1 + 4);
  piVar15 = (int *)(iVar21 + 8);
  uVar13 = 0;
  uVar5 = 0;
  iVar7 = *(int *)(iVar21 + 8);
  uVar19 = (*(int *)(iVar21 + 0xc) - iVar7) / 0x1ac;
  if (uVar19 != 0) {
    iVar16 = 0;
    do {
      uVar12 = *(uint *)(iVar7 + iVar16 + 0x30);
      if (uVar13 < uVar12) {
        uVar13 = uVar12;
      }
      uVar5 = uVar5 + 1;
      iVar16 = iVar16 + 0x1ac;
    } while (uVar5 < uVar19);
  }
  uVar12 = 0;
  uVar5 = 0;
  if (uVar19 != 0) {
    iVar16 = 0;
    do {
      if (*(uint *)(iVar7 + iVar16 + 0x30) == uVar13) {
        uVar12 = uVar12 + 1;
      }
      uVar5 = uVar5 + 1;
      iVar16 = iVar16 + 0x1ac;
    } while (uVar5 < uVar19);
  }
  bVar3 = false;
  if ((lbl_83265988 != 0) &&
     (((uVar8 = fn_828EA610(lbl_83265988), uVar8 != '\0' ||
       (uVar8 = fn_828EA5F8(uVar11), uVar8 == '\0')) || (uVar8 = fn_82512508(uVar11), uVar8 == '\0')
      ))) {
    uVar11 = 0;
  }
  iVar7 = *piVar15;
  uVar14 = 0;
  uVar19 = (*(int *)(iVar21 + 0xc) - iVar7) / 0x1ac;
  uVar5 = 0;
  if (uVar19 != 0) {
    iVar16 = 0;
    do {
      if (1 < uVar19) {
        iVar7 = lbl_832975B0;
        if (lbl_832975B0 == 0) {
          iVar7 = fn_82250A18();
        }
        iVar10 = *piVar15 + iVar16;
        bVar1 = *(uint *)(iVar10 + 0x30) != uVar13;
        if (*(char *)(iVar7 + 4) == '\0') {
          if (bVar1) {
            *(int *)(iVar10 + 0x94) = *(int *)(iVar10 + 0x94) + 1;
          }
          else if (uVar12 < 2) {
            *(int *)(iVar10 + 0xc4) = *(int *)(iVar10 + 0xc4) + 1;
          }
          else {
            *(int *)(iVar10 + 0x7c) = *(int *)(iVar10 + 0x7c) + 1;
          }
        }
        else if (bVar1) {
          *(int *)(iVar10 + 0x90) = *(int *)(iVar10 + 0x90) + 1;
        }
        else if (uVar12 < 2) {
          *(int *)(iVar10 + 0xc0) = *(int *)(iVar10 + 0xc0) + 1;
        }
        else {
          *(int *)(iVar10 + 0x78) = *(int *)(iVar10 + 0x78) + 1;
        }
      }
      if (!bVar3) {
        uVar19 = 0;
        piVar2 = *(int **)(*(int *)(*piVar15 + iVar16) * 4 + **(int **)(*(int *)(param_1 + 8) + 8));
        pvVar4 = *(void **)(piVar2[4] * 4 + *piVar2);
        if (*(int *)((int)pvVar4 + 8) != 0) {
          do {
            uVar5 = fn_822ABA88(pvVar4,uVar19);
            iVar7 = *(int *)(uVar5 + 0x74);
            if (((iVar7 != 0) && (uVar11 != 0)) && (uVar8 = fn_828EA5F8(iVar7), uVar8 != '\0')) {
              uVar5 = fn_823AB478(iVar7);
              uVar6 = fn_823AB478(uVar11);
              if (uVar5 == uVar6) {
                bVar3 = true;
              }
            }
            uVar19 = uVar19 + 1;
            pvVar4 = *(void **)(piVar2[4] * 4 + *piVar2);
          } while (uVar19 < *(uint *)((int)pvVar4 + 8));
        }
      }
      iVar7 = *piVar15;
      uVar14 = uVar14 + 1;
      iVar16 = iVar16 + 0x1ac;
      uVar19 = (*(int *)(iVar21 + 0xc) - iVar7) / 0x1ac;
      uVar5 = uVar19;
    } while (uVar14 < uVar19);
  }
  iVar16 = 0;
  if (((1 < uVar5) && (*(int *)(iVar7 + 4) != 0)) &&
     ((*(int *)(iVar7 + 0x1b0) == 0 && (iVar16 = 1, *(uint *)(iVar7 + 0x30) == uVar13)))) {
    iVar7 = fn_8225F160();
    uVar19 = *(uint *)(iVar7 + 0x14);
    if (uVar19 == 0) {
      *(int *)(*piVar15 + 0x80) = *(int *)(*piVar15 + 0x80) + 1;
    }
    else if (uVar19 == 1) {
      *(int *)(*piVar15 + 0x98) = *(int *)(*piVar15 + 0x98) + 1;
    }
    else if (uVar19 < 3) {
      *(int *)(*piVar15 + 0x8c) = *(int *)(*piVar15 + 0x8c) + 1;
    }
    else if (uVar19 == 3) {
      *(int *)(*piVar15 + 0x84) = *(int *)(*piVar15 + 0x84) + 1;
    }
  }
  if (((uVar11 != 0) && (bVar3)) &&
     ((iVar7 = *(int *)(*(int *)(param_1 + 8) + 0xa0), iVar7 == 0 || (*(int *)(iVar7 + 0x40) != 1)))
     ) {
    iVar7 = *piVar15;
    uVar19 = (*(int *)(iVar21 + 0xc) - iVar7) / 0x1ac;
    if (uVar19 < 4) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(iVar7 + 0x534);
    }
    if (uVar19 < 3) {
      uVar18 = 0;
    }
    else {
      uVar18 = *(undefined4 *)(iVar7 + 0x388);
    }
    if (uVar19 < 2) {
      uVar20 = 0;
    }
    else {
      uVar20 = *(undefined4 *)(iVar7 + 0x1dc);
    }
    if (iVar16 == 0) {
      iVar21 = (*(int *)(*(int *)(param_1 + 4) + 0xc) - *(int *)(*(int *)(param_1 + 4) + 8)) / 0x1ac
      ;
      uVar9 = 4;
    }
    else {
      iVar21 = 1;
      iVar7 = fn_8225F160();
      uVar9 = *(undefined4 *)(iVar7 + 0x14);
    }
    fn_824B7728(uVar11,uVar9,iVar21,iVar16,*(undefined4 *)(*piVar15 + 0x30),uVar20,uVar18,uVar17);
  }
  return;
}
