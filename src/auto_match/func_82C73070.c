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

extern int fn_82F67DE8();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82C73070(double param_1,double param_2,double param_3,int *param_4)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  int iVar6;
  int iVar8;
  longlong lVar7;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  if (0.0 < param_3) {
    if (param_3 < 90.0) {
      dVar16 = (double)(float)((double)(longlong)param_4[1] / (double)(longlong)*param_4);
      dVar15 = (double)fn_82F67DE8(param_3 * 0.017453292519943295);
      dVar15 = (double)(float)dVar15;
      if (dVar16 <= dVar15) {
        dVar14 = -(double)(longlong)param_4[1];
      }
      else {
        dVar14 = (double)(float)(-(double)(longlong)*param_4 * dVar15);
      }
      fVar3 = (float)(param_2 - dVar14);
      fVar1 = (float)((double)(longlong)(int)(param_1 + 0.5) + -(double)(longlong)*param_4);
      dVar14 = (double)(longlong)param_4[1];
      if (param_2 <= (double)(longlong)param_4[1]) {
        dVar14 = param_2;
      }
      uVar2 = (uint)dVar14;
      uVar9 = 0;
      if (3 < (int)uVar2) {
        iVar8 = 2;
        iVar11 = 0;
        do {
          iVar13 = iVar8 + -1;
          iVar12 = iVar8 + 1;
          iVar10 = (int)uVar9;
          lVar5 = (longlong)iVar8;
          iVar6 = iVar11 + 0xc;
          uVar9 = uVar9 + 4;
          iVar8 = iVar8 + 4;
          *(int *)(iVar11 + param_4[5]) =
               (int)((float)((double)(float)((double)(longlong)iVar10 - param_2) * dVar15 + param_1)
                    + 0.5);
          iVar10 = iVar11 + param_4[5];
          iVar11 = iVar11 + 0x10;
          *(int *)(iVar10 + 4) =
               (int)((float)((double)(float)((double)(longlong)iVar13 - param_2) * dVar15 + param_1)
                    + 0.5);
          *(int *)(iVar6 + param_4[5] + -4) =
               (int)((float)((double)(float)((double)lVar5 - param_2) * dVar15 + param_1) + 0.5);
          *(int *)(iVar6 + param_4[5]) =
               (int)((float)((double)(float)((double)(longlong)iVar12 - param_2) * dVar15 + param_1)
                    + 0.5);
        } while ((int)uVar9 < (int)(uVar2 - 3));
      }
      if ((int)uVar9 < (int)uVar2) {
        lVar5 = uVar2 - uVar9;
        lVar7 = (uVar9 & 0x3fffffff) << 2;
        do {
          iVar11 = (int)uVar9;
          uVar9 = uVar9 + 1;
          *(int *)((int)lVar7 + param_4[5]) =
               (int)((float)((double)(float)((double)(longlong)iVar11 - param_2) * dVar15 + param_1)
                    + 0.5);
          lVar7 = lVar7 + 4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      fVar4 = (float)(longlong)param_4[1];
      if (fVar3 <= (float)(longlong)param_4[1]) {
        fVar4 = fVar3;
      }
      uVar2 = (uint)fVar4;
      if ((int)uVar9 < (int)uVar2) {
        if (3 < (int)(uVar2 - (int)uVar9)) {
          lVar5 = (uVar9 & 0x3fffffff) << 2;
          iVar11 = (int)(fVar1 + 0.5);
          do {
            iVar8 = (int)lVar5;
            uVar9 = uVar9 + 4;
            *(int *)(iVar8 + param_4[5]) = iVar11;
            lVar5 = lVar5 + 0x10;
            *(int *)(iVar8 + param_4[5] + 4) = iVar11;
            *(int *)(iVar8 + 0xc + param_4[5] + -4) = iVar11;
            *(int *)(iVar8 + 0xc + param_4[5]) = iVar11;
          } while ((int)uVar9 < (int)(uVar2 - 3));
        }
        if ((int)uVar9 < (int)uVar2) {
          lVar5 = uVar2 - uVar9;
          lVar7 = (uVar9 & 0x3fffffff) << 2;
          uVar9 = lVar5 + uVar9;
          do {
            *(int *)((int)lVar7 + param_4[5]) = (int)(fVar1 + 0.5);
            lVar7 = lVar7 + 4;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
      }
      iVar11 = param_4[1];
      if ((int)uVar9 < iVar11) {
        lVar5 = (uVar9 & 0x3fffffff) << 2;
        do {
          uVar9 = uVar9 + 1;
          *(int *)((int)lVar5 + param_4[5]) = (int)((float)(param_1 + 1.0) + 0.5);
          lVar5 = lVar5 + 4;
          iVar11 = param_4[1];
        } while ((int)uVar9 < iVar11);
      }
      dVar14 = (double)(longlong)iVar11;
      if (param_2 <= (double)(longlong)iVar11) {
        dVar14 = param_2;
      }
      uVar2 = (uint)dVar14;
      uVar9 = 0;
      if (3 < (int)uVar2) {
        iVar8 = 0;
        iVar11 = (int)(param_1 + 0.5);
        do {
          iVar6 = iVar8 + 0xc;
          uVar9 = uVar9 + 4;
          *(int *)(iVar8 + param_4[6]) = iVar11;
          iVar10 = iVar8 + param_4[6];
          iVar8 = iVar8 + 0x10;
          *(int *)(iVar10 + 4) = iVar11;
          *(int *)(iVar6 + param_4[6] + -4) = iVar11;
          *(int *)(iVar6 + param_4[6]) = iVar11;
        } while ((int)uVar9 < (int)(uVar2 - 3));
      }
      if ((int)uVar9 < (int)uVar2) {
        lVar5 = uVar2 - uVar9;
        lVar7 = (uVar9 & 0x3fffffff) << 2;
        uVar9 = lVar5 + uVar9;
        do {
          *(int *)((int)lVar7 + param_4[6]) = (int)(param_1 + 0.5);
          lVar7 = lVar7 + 4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      fVar1 = (float)(longlong)param_4[1];
      if (fVar3 <= (float)(longlong)param_4[1]) {
        fVar1 = fVar3;
      }
      uVar2 = (uint)fVar1;
      if ((int)uVar9 < (int)uVar2) {
        if (3 < (int)(uVar2 - (int)uVar9)) {
          dVar14 = (double)(float)(1.0 / dVar15);
          lVar7 = uVar9 + 2;
          lVar5 = (uVar9 & 0x3fffffff) << 2;
          do {
            iVar10 = (int)uVar9;
            iVar11 = (int)lVar7;
            iVar8 = (int)lVar5;
            uVar9 = uVar9 + 4;
            lVar7 = lVar7 + 4;
            *(int *)(iVar8 + param_4[6]) =
                 (int)(-(float)((double)(float)((double)(longlong)iVar10 - param_2) * dVar14 -
                               param_1) + 0.5);
            *(int *)(iVar8 + param_4[6] + 4) =
                 (int)(-(float)((double)(float)((double)(longlong)(iVar11 + -1) - param_2) * dVar14
                               - param_1) + 0.5);
            *(int *)(iVar8 + 0xc + param_4[6] + -4) =
                 (int)(-(float)((double)(float)((double)(longlong)iVar11 - param_2) * dVar14 -
                               param_1) + 0.5);
            lVar5 = lVar5 + 0x10;
            *(int *)(iVar8 + 0xc + param_4[6]) =
                 (int)(-(float)((double)(float)((double)(longlong)(iVar11 + 1) - param_2) * dVar14 -
                               param_1) + 0.5);
          } while ((int)uVar9 < (int)(uVar2 - 3));
        }
        if ((int)uVar9 < (int)uVar2) {
          lVar5 = uVar2 - uVar9;
          lVar7 = (uVar9 & 0x3fffffff) << 2;
          do {
            iVar11 = (int)uVar9;
            uVar9 = uVar9 + 1;
            *(int *)((int)lVar7 + param_4[6]) =
                 (int)(-(float)((double)(float)((double)(longlong)iVar11 - param_2) *
                                (double)(float)(1.0 / dVar15) - param_1) + 0.5);
            lVar7 = lVar7 + 4;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
      }
      iVar11 = param_4[1];
      if ((int)uVar9 < iVar11) {
        lVar5 = (uVar9 & 0x3fffffff) << 2;
        do {
          uVar9 = uVar9 + 1;
          *(int *)((int)lVar5 + param_4[6]) = (int)(param_1 + 0.5);
          lVar5 = lVar5 + 4;
          iVar11 = param_4[1];
        } while ((int)uVar9 < iVar11);
      }
      if (dVar16 <= dVar15) {
        dVar16 = (double)(float)((double)(longlong)iVar11 / dVar15);
      }
      else {
        dVar16 = (double)(longlong)*param_4;
      }
      fVar1 = (float)(param_2 - (double)(float)(dVar16 * dVar15));
      fVar4 = (float)(longlong)(int)(param_1 + 0.5) + (float)(longlong)*param_4;
      fVar3 = (float)(longlong)iVar11;
      if (fVar1 <= (float)(longlong)iVar11) {
        fVar3 = fVar1;
      }
      uVar2 = (uint)fVar3;
      uVar9 = 0;
      if (3 < (int)uVar2) {
        iVar8 = 0;
        iVar11 = (int)((float)(param_1 - 1.0) + 0.5);
        do {
          iVar6 = iVar8 + 0xc;
          uVar9 = uVar9 + 4;
          *(int *)(iVar8 + param_4[7]) = iVar11;
          iVar10 = iVar8 + param_4[7];
          iVar8 = iVar8 + 0x10;
          *(int *)(iVar10 + 4) = iVar11;
          *(int *)(iVar6 + param_4[7] + -4) = iVar11;
          *(int *)(iVar6 + param_4[7]) = iVar11;
        } while ((int)uVar9 < (int)(uVar2 - 3));
      }
      if ((int)uVar9 < (int)uVar2) {
        lVar5 = uVar2 - uVar9;
        lVar7 = (uVar9 & 0x3fffffff) << 2;
        uVar9 = lVar5 + uVar9;
        do {
          *(int *)((int)lVar7 + param_4[7]) = (int)((float)(param_1 - 1.0) + 0.5);
          lVar7 = lVar7 + 4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      dVar16 = (double)(longlong)param_4[1];
      if (param_2 <= (double)(longlong)param_4[1]) {
        dVar16 = param_2;
      }
      uVar2 = (uint)dVar16;
      if ((int)uVar9 < (int)uVar2) {
        if (3 < (int)(uVar2 - (int)uVar9)) {
          lVar5 = (uVar9 & 0x3fffffff) << 2;
          iVar11 = (int)(fVar4 + 0.5);
          do {
            iVar8 = (int)lVar5;
            uVar9 = uVar9 + 4;
            *(int *)(iVar8 + param_4[7]) = iVar11;
            lVar5 = lVar5 + 0x10;
            *(int *)(iVar8 + param_4[7] + 4) = iVar11;
            *(int *)(iVar8 + 0xc + param_4[7] + -4) = iVar11;
            *(int *)(iVar8 + 0xc + param_4[7]) = iVar11;
          } while ((int)uVar9 < (int)(uVar2 - 3));
        }
        if ((int)uVar9 < (int)uVar2) {
          lVar5 = uVar2 - uVar9;
          lVar7 = (uVar9 & 0x3fffffff) << 2;
          uVar9 = lVar5 + uVar9;
          do {
            *(int *)((int)lVar7 + param_4[7]) = (int)(fVar4 + 0.5);
            lVar7 = lVar7 + 4;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
      }
      iVar11 = param_4[1];
      if ((int)uVar9 < iVar11) {
        lVar5 = (uVar9 & 0x3fffffff) << 2;
        do {
          iVar11 = (int)uVar9;
          uVar9 = uVar9 + 1;
          *(int *)((int)lVar5 + param_4[7]) =
               (int)((float)((double)(float)((double)(longlong)iVar11 - param_2) * dVar15 + param_1)
                    + 0.5);
          lVar5 = lVar5 + 4;
          iVar11 = param_4[1];
        } while ((int)uVar9 < iVar11);
      }
      fVar3 = (float)(longlong)iVar11;
      if (fVar1 <= (float)(longlong)iVar11) {
        fVar3 = fVar1;
      }
      uVar2 = (uint)fVar3;
      uVar9 = 0;
      if (3 < (int)uVar2) {
        iVar8 = 0;
        iVar11 = (int)(param_1 + 0.5);
        do {
          iVar6 = iVar8 + 0xc;
          uVar9 = uVar9 + 4;
          *(int *)(iVar8 + param_4[8]) = iVar11;
          iVar10 = iVar8 + param_4[8];
          iVar8 = iVar8 + 0x10;
          *(int *)(iVar10 + 4) = iVar11;
          *(int *)(iVar6 + param_4[8] + -4) = iVar11;
          *(int *)(iVar6 + param_4[8]) = iVar11;
        } while ((int)uVar9 < (int)(uVar2 - 3));
      }
      if ((int)uVar9 < (int)uVar2) {
        lVar5 = uVar2 - uVar9;
        lVar7 = (uVar9 & 0x3fffffff) << 2;
        uVar9 = lVar5 + uVar9;
        do {
          *(int *)((int)lVar7 + param_4[8]) = (int)(param_1 + 0.5);
          lVar7 = lVar7 + 4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      dVar16 = (double)(longlong)param_4[1];
      if (param_2 <= (double)(longlong)param_4[1]) {
        dVar16 = param_2;
      }
      uVar2 = (uint)dVar16;
      if ((int)uVar9 < (int)uVar2) {
        if (3 < (int)(uVar2 - (int)uVar9)) {
          dVar16 = (double)(float)(1.0 / dVar15);
          lVar7 = uVar9 + 2;
          lVar5 = (uVar9 & 0x3fffffff) << 2;
          do {
            iVar10 = (int)uVar9;
            iVar11 = (int)lVar7;
            iVar8 = (int)lVar5;
            uVar9 = uVar9 + 4;
            lVar7 = lVar7 + 4;
            *(int *)(iVar8 + param_4[8]) =
                 (int)(-(float)((double)(float)((double)(longlong)iVar10 - param_2) * dVar16 -
                               param_1) + 0.5);
            *(int *)(iVar8 + param_4[8] + 4) =
                 (int)(-(float)((double)(float)((double)(longlong)(iVar11 + -1) - param_2) * dVar16
                               - param_1) + 0.5);
            *(int *)(iVar8 + 0xc + param_4[8] + -4) =
                 (int)(-(float)((double)(float)((double)(longlong)iVar11 - param_2) * dVar16 -
                               param_1) + 0.5);
            lVar5 = lVar5 + 0x10;
            *(int *)(iVar8 + 0xc + param_4[8]) =
                 (int)(-(float)((double)(float)((double)(longlong)(iVar11 + 1) - param_2) * dVar16 -
                               param_1) + 0.5);
          } while ((int)uVar9 < (int)(uVar2 - 3));
        }
        if ((int)uVar9 < (int)uVar2) {
          lVar5 = uVar2 - uVar9;
          lVar7 = (uVar9 & 0x3fffffff) << 2;
          do {
            iVar11 = (int)uVar9;
            uVar9 = uVar9 + 1;
            *(int *)((int)lVar7 + param_4[8]) =
                 (int)(-(float)((double)(float)((double)(longlong)iVar11 - param_2) *
                                (double)(float)(1.0 / dVar15) - param_1) + 0.5);
            lVar7 = lVar7 + 4;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
      }
      if ((int)uVar9 < param_4[1]) {
        lVar5 = (uVar9 & 0x3fffffff) << 2;
        do {
          uVar9 = uVar9 + 1;
          *(int *)((int)lVar5 + param_4[8]) = (int)(param_1 + 0.5);
          lVar5 = lVar5 + 4;
        } while ((int)uVar9 < param_4[1]);
      }
    }
    else {
      iVar11 = 0;
      if (0 < param_4[1]) {
        iVar8 = 0;
        do {
          iVar11 = iVar11 + 1;
          *(undefined4 *)(iVar8 + param_4[5]) = 0;
          *(int *)(param_4[6] + iVar8) = (int)(param_1 + 0.5);
          *(int *)(param_4[7] + iVar8) = *param_4 + -1;
          *(int *)(iVar8 + param_4[8]) = (int)(param_1 + 0.5);
          iVar8 = iVar8 + 4;
        } while (iVar11 < param_4[1]);
      }
    }
  }
  else {
    iVar11 = 0;
    if (0 < param_4[1]) {
      iVar8 = 0;
      do {
        iVar11 = iVar11 + 1;
        *(int *)(param_4[5] + iVar8) = (int)((float)(param_1 + 1.0) + 0.5);
        *(int *)(param_4[6] + iVar8) = (int)(param_1 + 0.5);
        *(int *)(param_4[7] + iVar8) = (int)((float)(param_1 - 1.0) + 0.5);
        *(int *)(iVar8 + param_4[8]) = (int)(param_1 + 0.5);
        iVar8 = iVar8 + 4;
      } while (iVar11 < param_4[1]);
    }
  }
  return 0;
}
