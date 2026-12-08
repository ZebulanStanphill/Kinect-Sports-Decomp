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

extern int fn_82C2B580();
extern void fn_82C2B590();
extern void fn_82E69340();
extern void fn_82E69640();
extern int fn_82E69840();
extern int fn_82E69A68();

/* WARNING: Inlined function: __savegprlr_19 */

undefined8 fn_82E6A220(int *param_1)

{
  int iVar1;
  float fVar2;
  void *pvVar4;
  undefined8 uVar3;
  undefined4 *puVar5;
  void *pvVar6;
  ulonglong uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  iVar1 = *param_1;
  puVar9 = (undefined4 *)param_1[0x1df8];
  iVar11 = param_1[0x1df9];
  iVar20 = 0;
  iVar19 = *(int *)(iVar1 + 0x158);
  iVar18 = **(int **)(iVar1 + 0x154);
  pvVar4 = (void *)fn_82C2B580(*(int *)(iVar1 + 0x100) << 2);
  if (pvVar4 == (void *)0x0) {
    uVar3 = 0xffffffff8007000e;
  }
  else {
    iVar21 = 0;
    if (0 < iVar18) {
      iVar8 = *(int *)(iVar1 + 0x158);
      iVar16 = 0;
      iVar12 = iVar8;
      do {
        if (iVar20 < *(int *)(iVar8 + 4)) {
          piVar13 = (int *)((int)pvVar4 + iVar20 * 4 + -4);
          do {
            piVar13 = piVar13 + 1;
            *piVar13 = iVar21;
            iVar20 = iVar20 + 1;
            iVar12 = *(int *)(iVar1 + 0x158);
          } while (iVar20 < *(int *)(iVar16 + iVar12 + 4));
        }
        iVar21 = iVar21 + 1;
        iVar16 = iVar16 + 4;
        iVar8 = iVar16 + iVar12;
      } while (iVar21 < iVar18);
    }
    iVar18 = 0;
    uVar7 = 1;
    if (0 < *(int *)(iVar1 + 0xf4)) {
      iVar20 = 0;
      piVar13 = (int *)(iVar19 + 4);
      iVar19 = -4 - iVar19;
      do {
        iVar21 = 0;
        if (0 < *(int *)(iVar20 + *(int *)(iVar1 + 0x154))) {
          puVar5 = puVar9;
          piVar15 = piVar13;
          do {
            *(undefined4 *)((iVar11 - (int)puVar9) + (int)puVar5) = 0;
            *puVar5 = 0x1d;
            iVar8 = (int)uVar7;
            iVar12 = piVar15[-1] * iVar8;
            if (iVar12 < *piVar15 * iVar8) {
              iVar16 = iVar19 + (int)piVar15;
              piVar17 = (int *)(iVar12 * 4 + (int)pvVar4);
              do {
                iVar14 = *piVar17;
                if (*piVar17 <= *(int *)(iVar16 + iVar11)) {
                  iVar14 = *(int *)(iVar16 + iVar11);
                }
                *(int *)(iVar16 + iVar11) = iVar14;
                iVar14 = *piVar17;
                if (*(int *)(iVar16 + (int)puVar9) <= *piVar17) {
                  iVar14 = *(int *)(iVar16 + (int)puVar9);
                }
                *(int *)(iVar16 + (int)puVar9) = iVar14;
                iVar12 = iVar12 + 1;
                piVar17 = piVar17 + 1;
              } while (iVar12 < *piVar15 * iVar8);
            }
            iVar21 = iVar21 + 1;
            puVar5 = puVar5 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar21 < *(int *)(iVar20 + *(int *)(iVar1 + 0x154)));
        }
        iVar18 = iVar18 + 1;
        iVar11 = iVar11 + 0x74;
        iVar19 = iVar19 + -0x74;
        piVar13 = piVar13 + 0x1d;
        puVar9 = puVar9 + 0x1d;
        iVar20 = iVar20 + 4;
        uVar7 = (uVar7 & 0x7fffffff) << 1 | uVar7 >> 0x1f;
      } while (iVar18 < *(int *)(iVar1 + 0xf4));
    }
    pvVar6 = (void *)fn_82E69A68(param_1);
    fn_82E69340(pvVar6);
    fn_82E69640(pvVar6);
    fn_82E69840();
    uVar10 = 0;
    if (0 < *(int *)(iVar1 + 0xf4)) {
      iVar19 = 0;
      iVar11 = 0;
      do {
        iVar18 = *(int *)(iVar1 + 0x50);
        iVar20 = *(int *)(iVar1 + 0xfc);
        iVar21 = *(int *)(iVar1 + 0x158);
        *(undefined4 *)(iVar19 + param_1[15999]) = *(undefined4 *)(iVar19 + *(int *)(iVar1 + 0x154))
        ;
        piVar15 = (int *)(iVar11 + iVar21);
        iVar21 = 0;
        fVar2 = ((float)(longlong)(1 << (uVar10 & 0x3f)) * (float)(longlong)iVar18) /
                (float)(longlong)iVar20;
        iVar18 = *(int *)(iVar19 + *(int *)(iVar1 + 0x154));
        piVar13 = piVar15;
        if (0 < iVar18) {
          do {
            if (1000.0 < (float)(longlong)*piVar13 * fVar2) {
              *(int *)(iVar19 + param_1[15999]) = iVar21;
              break;
            }
            iVar21 = iVar21 + 1;
            piVar13 = piVar13 + 1;
          } while (iVar21 < iVar18);
        }
        iVar20 = 0;
        *(undefined4 *)(iVar19 + param_1[16000]) = *(undefined4 *)(iVar19 + *(int *)(iVar1 + 0x154))
        ;
        iVar18 = *(int *)(iVar19 + *(int *)(iVar1 + 0x154));
        piVar13 = piVar15;
        if (0 < iVar18) {
          do {
            if (400.0 < (float)(longlong)*piVar13 * fVar2) {
              *(int *)(iVar19 + param_1[16000]) = iVar20;
              break;
            }
            iVar20 = iVar20 + 1;
            piVar13 = piVar13 + 1;
          } while (iVar20 < iVar18);
        }
        iVar20 = 0;
        *(undefined4 *)(iVar19 + param_1[0x3e81]) =
             *(undefined4 *)(iVar19 + *(int *)(iVar1 + 0x154));
        iVar18 = *(int *)(iVar19 + *(int *)(iVar1 + 0x154));
        if (0 < iVar18) {
          do {
            if (8000.0 < (float)(longlong)*piVar15 * fVar2) {
              *(int *)(iVar19 + param_1[0x3e81]) = iVar20;
              break;
            }
            iVar20 = iVar20 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar20 < iVar18);
        }
        uVar10 = uVar10 + 1;
        iVar11 = iVar11 + 0x74;
        iVar19 = iVar19 + 4;
      } while ((int)uVar10 < *(int *)(iVar1 + 0xf4));
    }
    fn_82C2B590(pvVar4);
    uVar3 = 0;
  }
  return uVar3;
}
