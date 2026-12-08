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
extern unsigned int fn_822ABA88();
extern void fn_82399CB8();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_823A1C50(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iStack_54;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8);
  uVar8 = (ulonglong)uVar2;
  iVar6 = uVar2 + 0x8d4;
  fn_82399CB8(uVar2);
  iVar9 = (int)uVar8;
  lVar19 = 2;
  iVar17 = 0;
  lVar18 = (uVar8 & 0x7fffffff) * 2;
  iVar16 = **(int **)(*(int *)(*(int *)(param_1 + 8) + 8) + 8);
  piVar3 = *(int **)((int)((uVar8 & 0xffffffff) << 2) + iVar16);
  piVar4 = *(int **)((uint)(iVar9 == 0) * 4 + iVar16);
  uVar2 = (uint)*(float *)(*(int *)(piVar3[4] * 4 + *piVar3) + 0x20);
  iVar16 = (int)*(float *)(*(int *)(piVar4[4] * 4 + *piVar4) + 0x20);
  uVar8 = (ulonglong)*(uint *)(*(int *)(piVar3[4] * 4 + *piVar3) + 8);
  do {
    iVar7 = (int)lVar18;
    iVar10 = iVar17 + iVar7;
    iVar17 = iVar17 + 1;
    iVar10 = iVar10 * 0xb0 + iVar6;
    *(int *)(iVar10 + 0x48) = *(int *)(iVar10 + 0x48) + 1;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  iVar10 = 0;
  iVar17 = (uint)(iVar9 == 0) * 2;
  lVar19 = 2;
  do {
    iVar15 = iVar17 + iVar10;
    iVar10 = iVar10 + 1;
    iVar15 = iVar15 * 0xb0 + iVar6;
    *(int *)(iVar15 + 0x48) = *(int *)(iVar15 + 0x48) + 1;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  iVar10 = 0;
  lVar19 = 2;
  iStack_54 = (int)(longlong)*(float *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x878);
  do {
    iVar15 = iVar10 + iVar7;
    iVar10 = iVar10 + 1;
    iVar15 = iVar15 * 0xb0 + iVar6;
    *(int *)(iVar15 + 0x7c) = *(int *)(iVar15 + 0x7c) + iStack_54;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  iVar10 = 0;
  lVar19 = 2;
  do {
    iVar15 = iVar17 + iVar10;
    iVar10 = iVar10 + 1;
    iVar15 = iVar15 * 0xb0 + iVar6;
    *(int *)(iVar15 + 0x7c) = *(int *)(iVar15 + 0x7c) + iStack_54;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  if (iVar16 == 0) {
    iVar10 = 0;
    lVar19 = 2;
    do {
      iVar15 = iVar10 + iVar7;
      iVar10 = iVar10 + 1;
      iVar15 = iVar15 * 0xb0 + iVar6;
      *(int *)(iVar15 + 0x3c) = *(int *)(iVar15 + 0x3c) + 1;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
  }
  else if (uVar2 == 0) {
    iVar10 = 0;
    lVar19 = 2;
    do {
      iVar15 = iVar17 + iVar10;
      iVar10 = iVar10 + 1;
      iVar15 = iVar15 * 0xb0 + iVar6;
      *(int *)(iVar15 + 0x3c) = *(int *)(iVar15 + 0x3c) + 1;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
  }
  iVar10 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar10 = fn_82250A18();
  }
  cVar1 = *(char *)(iVar10 + 4);
  lVar19 = 0;
  lVar20 = 2;
  do {
    lVar14 = lVar19 + lVar18;
    lVar19 = lVar19 + 1;
    iVar10 = (int)((lVar14 * 0x2c + (-(ulonglong)(cVar1 != '\0') & 0xfffffff7) + 0x1d & 0xffffffff)
                  << 2);
    *(int *)(iVar10 + iVar6) = *(int *)(iVar10 + iVar6) + 1;
    lVar20 = lVar20 + -1;
  } while (lVar20 != 0);
  iVar10 = 0;
  lVar18 = 2;
  do {
    iVar15 = iVar17 + iVar10;
    iVar10 = iVar10 + 1;
    iVar15 = (iVar15 * 0x2c + (-(uint)(cVar1 != '\0') & 0xfffffffe) + 0x15) * 4;
    *(int *)(iVar15 + iVar6) = *(int *)(iVar15 + iVar6) + 1;
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  uVar13 = 0;
  piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 8) + 8);
  if ((piVar3[1] - *piVar3 & 0xfffffffcU) != 0) {
    do {
      uVar12 = 0;
      if (uVar8 != 0) {
        lVar18 = (uVar13 & 0x3fffffff) << 2;
        lVar19 = (uVar13 & 0x7fffffff) << 1;
        do {
          piVar3 = *(int **)(**(int **)(*(int *)(*(int *)(param_1 + 8) + 8) + 8) + (int)lVar18);
          uVar11 = fn_822ABA88(*(void **)(piVar3[4] * 4 + *piVar3),(uint)uVar12);
          lVar20 = lVar19 + uVar12;
          uVar5 = (ulonglong)(*(int *)(uVar11 + 0x214) == 0);
          if ((int)uVar13 == iVar9) {
            lVar14 = uVar5 + 8;
          }
          else {
            lVar14 = uVar5 + 6;
          }
          uVar12 = uVar12 + 1;
          iVar10 = (int)((lVar20 * 0x2c + lVar14 + 1U & 0xffffffff) << 2);
          *(int *)(iVar10 + iVar6) = *(int *)(iVar10 + iVar6) + 1;
        } while ((uVar12 & 0xffffffff) < uVar8);
      }
      uVar13 = uVar13 + 1;
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 8) + 8);
    } while ((int)uVar13 < piVar3[1] - *piVar3 >> 2);
  }
  iVar9 = 0;
  if (uVar8 != 0) {
    uVar13 = uVar8;
    do {
      iVar10 = (iVar7 + iVar9) * 0xb0 + iVar6;
      if ((uint)(*(int *)(iVar10 + 8) - *(int *)(iVar10 + 4)) < uVar2 - iVar16) {
        *(uint *)(iVar10 + 8) = uVar2;
        *(int *)(iVar10 + 4) = iVar16;
      }
      iVar9 = iVar9 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  iVar9 = 0;
  if (uVar8 != 0) {
    uVar13 = uVar8;
    do {
      iVar10 = (iVar17 + iVar9) * 0xb0 + iVar6;
      if ((uint)(*(int *)(iVar10 + 0x84) - *(int *)(iVar10 + 0x88)) < uVar2 - iVar16) {
        *(int *)(iVar10 + 0x88) = iVar16;
        *(uint *)(iVar10 + 0x84) = uVar2;
      }
      iVar9 = iVar9 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  iVar16 = 0;
  for (; uVar8 != 0; uVar8 = uVar8 - 1) {
    iVar9 = (iVar7 + iVar16) * 0xb0 + iVar6;
    if (*(uint *)(iVar9 + 0xc) < uVar2) {
      *(uint *)(iVar9 + 0xc) = uVar2;
    }
    iVar9 = (iVar17 + iVar16) * 0xb0 + iVar6;
    if (uVar2 < *(uint *)(iVar9 + 0x80)) {
      *(uint *)(iVar9 + 0x80) = uVar2;
    }
    iVar16 = iVar16 + 1;
  }
  return;
}
