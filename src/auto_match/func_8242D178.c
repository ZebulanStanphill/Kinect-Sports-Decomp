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

extern unsigned int fn_822ABA88();
extern int fn_8242C410();
extern unsigned int fn_82F65350();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8242D178(void *param_1)

{
  unsigned int stack0x00000000 = 0;

  undefined4 uVar1;
  int *piVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  
  uVar3 = ZEXT48(&stack0x00000000);
  uVar15 = 2;
  uVar4 = *(uint *)(*(int *)((int)param_1 + 0x174) + 0xbc);
  uVar11 = (ulonglong)uVar4;
  if (uVar11 < 3) {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    uVar10 = (ulonglong)
             (uint)(int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 3.0 + 2.0);
  }
  else {
    uVar10 = 2;
  }
  uVar13 = ((ulonglong)uVar4 & 0x3fffffff) * 4 + (uVar3 - 0x80);
  if (((uVar13 & 0xffffffff) != (uVar3 - 0x60 & 0xffffffff)) &&
     (uVar14 = uVar13 + 4, (uVar14 & 0xffffffff) != (uVar3 - 0x60 & 0xffffffff))) {
    do {
      uVar12 = 0x7fff;
      uVar4 = fn_82F65350();
      uVar4 = uVar4 & 0x7fff;
      if (0x7fff < uVar15) {
        do {
          if (uVar12 == 0xffffffff) break;
          uVar5 = fn_82F65350();
          uVar4 = uVar4 << 0xf | uVar5 & 0x7fff;
          uVar12 = uVar12 << 0xf | 0x7fff;
        } while (uVar12 < uVar15);
      }
      uVar1 = *(undefined4 *)uVar14;
      iVar7 = (uVar4 / uVar15) * uVar15;
      uVar15 = uVar15 + 1;
      iVar7 = (uVar4 - iVar7) * 4;
      *(undefined4 *)uVar14 = *(undefined4 *)(iVar7 + (int)uVar13);
      uVar14 = uVar14 + 4;
      *(undefined4 *)(iVar7 + (int)uVar13) = uVar1;
    } while ((uVar14 & 0xffffffff) != (uVar3 - 0x60 & 0xffffffff));
  }
  uVar13 = uVar11 - 1;
  if (-1 < (longlong)uVar13) {
    lVar9 = (uVar13 & 0x3fffffff) * 4 + (uVar3 - 0x7c);
    lVar8 = (uVar13 + uVar10 & 0x3fffffff) * 4 + (uVar3 - 0x7c);
    do {
      uVar1 = *(undefined4 *)((int)lVar9 + -4);
      lVar9 = lVar9 + -4;
      *(undefined4 *)lVar9 = *(undefined4 *)((int)lVar8 + -4);
      lVar8 = lVar8 + -4;
      *(undefined4 *)lVar8 = uVar1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  uVar11 = 0;
  lVar9 = uVar3 - 0x80;
  do {
    iVar7 = *(int *)lVar9;
    iVar6 = **(int **)((int)param_1 + 8);
    if (iVar7 < (*(int **)((int)param_1 + 8))[1] - iVar6 >> 2) {
      piVar2 = *(int **)(iVar7 * 4 + iVar6);
      uVar4 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),0);
      *(char *)(*(int *)(uVar4 + 0x1a0) + 0x44) = (char)uVar11;
      iVar6 = fn_8242C410(param_1);
      if (iVar7 < iVar6) {
        *(undefined4 *)(uVar4 + 0x120) = 1;
      }
      else {
        *(undefined4 *)(uVar4 + 0x120) = 0;
        *(undefined4 *)(*(int *)(uVar4 + 0x14) + 0x1d0) = 1;
      }
    }
    uVar11 = uVar11 + 1;
    lVar9 = lVar9 + 4;
  } while ((uVar11 & 0xffffffff) < 8);
  return;
}
