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

extern void fn_8277CB68();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8277DDC0(int param_1)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int *piVar15;
  ulonglong uVar14;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  double dVar21;
  double dVar22;
  
  dVar21 = (double)(*(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xe0));
  dVar22 = (double)(*(float *)(param_1 + 0xec) - *(float *)(param_1 + 0xe4));
  *(undefined1 *)(param_1 + 8) = 0;
  if (((0.0 < dVar21) && (0.0 < dVar22)) && (0x40 < *(uint *)(param_1 + 0x30))) {
    piVar20 = (int *)(param_1 + 0x18);
    fn_8277CB68(piVar20,0x42,0);
    piVar19 = (int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x1c) = 0x42;
    fn_8277CB68(piVar19,0x42,0);
    *(undefined4 *)(param_1 + 0x10) = 0x42;
    memset(*(undefined4 *)(param_1 + 0x18),0,*(int *)(param_1 + 0x1c) << 2);
    memset(*(undefined4 *)(param_1 + 0xc),0,*(int *)(param_1 + 0x10) << 2);
    uVar11 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      do {
        iVar6 = (uVar11 & 0x3f) * 0x10;
        iVar18 = *(int *)((uVar11 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x4c));
        iVar7 = iVar18 + iVar6;
        uVar8 = *(uint *)(iVar18 + iVar6);
        uVar10 = uVar8 + 1;
        if ((int)uVar10 <= *(int *)(iVar7 + 4)) {
          do {
            iVar6 = (uVar8 & 0x3ff) * 8;
            pfVar9 = (float *)(*(int *)((uVar10 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x3c)) +
                              (uVar10 & 0x3ff) * 8);
            iVar18 = *(int *)((uVar8 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x3c));
            uVar16 = (longlong)
                     ((*(float *)(iVar18 + iVar6) - *(float *)(param_1 + 0xe0)) *
                      (float)(64.0 / dVar21) + 0.5) & 0xffffffff;
            uVar12 = (longlong)
                     ((*pfVar9 - *(float *)(param_1 + 0xe0)) * (float)(64.0 / dVar21) + 0.5) &
                     0xffffffff;
            bVar1 = uVar16 < uVar12;
            uVar14 = uVar12;
            if (uVar12 < uVar16) {
              bVar1 = uVar12 < uVar16;
              uVar14 = uVar16;
              uVar16 = uVar12;
            }
            if (bVar1) {
              lVar13 = uVar14 - uVar16;
              lVar17 = (uVar16 & 0x3fffffff) << 2;
              do {
                piVar15 = (int *)((int)lVar17 + *piVar19);
                lVar17 = lVar17 + 4;
                *piVar15 = *piVar15 + 1;
                lVar13 = lVar13 + -1;
              } while (lVar13 != 0);
            }
            uVar16 = (longlong)
                     ((*(float *)(iVar18 + iVar6 + 4) - *(float *)(param_1 + 0xe4)) *
                      (float)(64.0 / dVar22) + 0.5) & 0xffffffff;
            uVar12 = (longlong)
                     ((pfVar9[1] - *(float *)(param_1 + 0xe4)) * (float)(64.0 / dVar22) + 0.5) &
                     0xffffffff;
            bVar1 = uVar16 < uVar12;
            uVar14 = uVar12;
            if (uVar12 < uVar16) {
              bVar1 = uVar12 < uVar16;
              uVar14 = uVar16;
              uVar16 = uVar12;
            }
            if (bVar1) {
              lVar13 = uVar14 - uVar16;
              lVar17 = (uVar16 & 0x3fffffff) << 2;
              do {
                piVar15 = (int *)((int)lVar17 + *piVar20);
                lVar17 = lVar17 + 4;
                *piVar15 = *piVar15 + 1;
                lVar13 = lVar13 + -1;
              } while (lVar13 != 0);
            }
            uVar10 = uVar10 + 1;
            uVar8 = uVar8 + 1;
          } while ((int)uVar10 <= *(int *)(iVar7 + 4));
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0x40));
    }
    uVar8 = 0;
    uVar11 = 0;
    iVar18 = 0;
    lVar13 = 0x40;
    do {
      piVar15 = (int *)(iVar18 + *piVar19);
      piVar5 = (int *)(iVar18 + *piVar20);
      iVar18 = iVar18 + 4;
      uVar8 = *piVar15 + uVar8;
      uVar11 = *piVar5 + uVar11;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    if (uVar8 < uVar11) {
      uVar11 = 0;
      if (*(int *)(param_1 + 0x30) != 0) {
        do {
          uVar8 = uVar11 >> 8;
          uVar10 = uVar11 & 0x3ff;
          uVar11 = uVar11 + 1;
          pfVar9 = (float *)(*(int *)((uVar8 & 0xfffffc) + *(int *)(param_1 + 0x3c)) + uVar10 * 8);
          fVar2 = *pfVar9;
          *pfVar9 = -pfVar9[1];
          pfVar9[1] = fVar2;
        } while (uVar11 < *(uint *)(param_1 + 0x30));
      }
      fVar2 = *(float *)(param_1 + 0xec);
      uVar3 = *(undefined4 *)(param_1 + 0xe0);
      uVar4 = *(undefined4 *)(param_1 + 0xe8);
      *(undefined1 *)(param_1 + 8) = 1;
      *(float *)(param_1 + 0xe0) = -*(float *)(param_1 + 0xe4);
      *(float *)(param_1 + 0xe8) = -fVar2;
      *(undefined4 *)(param_1 + 0xe4) = uVar3;
      *(undefined4 *)(param_1 + 0xec) = uVar4;
      uVar3 = *(undefined4 *)(param_1 + 0xe0);
      *(float *)(param_1 + 0xe0) = -fVar2;
      *(undefined4 *)(param_1 + 0xe8) = uVar3;
    }
  }
  return;
}
