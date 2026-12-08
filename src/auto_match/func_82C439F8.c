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

extern int fn_82C31720();
extern int memset();

/* WARNING: Inlined function: __savegprlr_16 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

undefined8 fn_82C439F8(int param_1,int *param_2,int param_3)

{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  
  dVar21 = (double)fn_82C31720(*(undefined4 *)(param_1 + 0x128));
  uVar17 = 0;
  iVar9 = *param_2;
  iVar18 = 0;
  iVar3 = param_2[0x24];
  iVar20 = 0;
  uVar4 = param_2[3];
  iVar10 = param_2[5];
  dVar23 = (double)(1.0 / (float)param_2[0x27]);
  dVar21 = (double)(float)(dVar23 * dVar21);
  if (*(int *)(param_1 + 0x28) == 0) {
    memset(iVar3,0,*(int *)(param_1 + 0x108) << 2);
    iVar10 = *(int *)(param_1 + 0x108);
    if (iVar10 < *(int *)(param_1 + 0x10c)) {
      piVar13 = (int *)(iVar9 + -4);
      pfVar12 = (float *)(iVar10 * 4 + iVar3);
      do {
        piVar13 = piVar13 + 1;
        iVar10 = iVar10 + 1;
        *pfVar12 = (float)((double)(*(float *)((param_3 - iVar3) + (int)pfVar12) *
                                   (float)(longlong)*piVar13) * dVar21);
        pfVar12 = pfVar12 + 1;
      } while (iVar10 < *(int *)(param_1 + 0x10c));
    }
    memset(*(uint *)(param_1 + 0x10c) * 4 + iVar3,0,
           ((longlong)*(short *)((int)param_2 + 0x76) - (ulonglong)*(uint *)(param_1 + 0x10c) &
           0x3fffffff) << 2);
  }
  else {
    iVar15 = *(int *)(param_1 + 0x108);
    dVar24 = 1.862645149230957e-09;
    dVar25 = (double)(*(float *)(param_1 + 0x124) * 1.8626451e-09);
    if (3 < iVar15) {
      piVar13 = (int *)(param_1 + 0x21c);
      pfVar12 = (float *)(iVar3 + -4);
      do {
        iVar20 = iVar20 + 4;
        iVar16 = *piVar13;
        iVar5 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
        *(int *)(param_1 + 0x220) = iVar5;
        iVar5 = (iVar5 >> 4) + (iVar5 >> 2);
        *piVar13 = iVar5;
        pfVar12[1] = (float)((double)((float)((double)(longlong)(iVar5 - iVar16) * dVar25) *
                                     *(float *)(*(int *)(param_1 + 0x108) * 4 + param_3)) * dVar21);
        iVar16 = *piVar13;
        iVar5 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
        *(int *)(param_1 + 0x220) = iVar5;
        iVar5 = (iVar5 >> 4) + (iVar5 >> 2);
        *piVar13 = iVar5;
        pfVar12[2] = (float)((double)((float)((double)(longlong)(iVar5 - iVar16) * dVar25) *
                                     *(float *)(*(int *)(param_1 + 0x108) * 4 + param_3)) * dVar21);
        iVar16 = *piVar13;
        iVar5 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
        *(int *)(param_1 + 0x220) = iVar5;
        iVar5 = (iVar5 >> 4) + (iVar5 >> 2);
        *piVar13 = iVar5;
        pfVar12[3] = (float)((double)((float)((double)(longlong)(iVar5 - iVar16) * dVar25) *
                                     *(float *)(*(int *)(param_1 + 0x108) * 4 + param_3)) * dVar21);
        iVar16 = *piVar13;
        iVar5 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
        *(int *)(param_1 + 0x220) = iVar5;
        iVar5 = (iVar5 >> 4) + (iVar5 >> 2);
        *piVar13 = iVar5;
        pfVar12 = pfVar12 + 4;
        *pfVar12 = (float)((double)((float)((double)(longlong)(iVar5 - iVar16) * dVar25) *
                                   *(float *)(*(int *)(param_1 + 0x108) * 4 + param_3)) * dVar21);
      } while (iVar20 < iVar15 + -3);
    }
    if (iVar20 < iVar15) {
      iVar15 = iVar15 - iVar20;
      pfVar12 = (float *)(iVar20 * 4 + iVar3 + -4);
      iVar20 = iVar15 + iVar20;
      do {
        iVar16 = *(int *)(param_1 + 0x21c);
        iVar5 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
        *(int *)(param_1 + 0x220) = iVar5;
        iVar5 = (iVar5 >> 4) + (iVar5 >> 2);
        *(int *)(param_1 + 0x21c) = iVar5;
        pfVar12 = pfVar12 + 1;
        *pfVar12 = (float)((double)((float)((double)(longlong)(iVar5 - iVar16) * dVar25) *
                                   *(float *)(*(int *)(param_1 + 0x108) * 4 + param_3)) * dVar21);
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    iVar15 = *(int *)(param_1 + 0x194);
    if (iVar20 < iVar15) {
      if (3 < iVar15 - iVar20) {
        pfVar12 = (float *)(iVar20 * 4 + param_3 + -4);
        piVar14 = (int *)(param_1 + 0x21c);
        iVar5 = 0;
        iVar16 = iVar20 + 2;
        piVar13 = (int *)(iVar9 + -4);
        pfVar11 = (float *)((iVar20 + 1) * 4 + iVar3);
        do {
          iVar7 = *piVar14;
          iVar6 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar6;
          iVar6 = (iVar6 >> 4) + (iVar6 >> 2);
          *piVar14 = iVar6;
          if (*(int *)(iVar5 + *(int *)(param_1 + 0x134) + 4) <= iVar20) {
            uVar17 = uVar17 + 1;
            iVar5 = iVar5 + 4;
          }
          pfVar11[-1] = (float)((double)(((float)(longlong)piVar13[1] +
                                         (float)((double)(longlong)(iVar6 - iVar7) * dVar25)) *
                                        pfVar12[1]) * dVar21);
          iVar7 = *piVar14;
          iVar6 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar6;
          iVar6 = (iVar6 >> 4) + (iVar6 >> 2);
          *piVar14 = iVar6;
          if (*(int *)(iVar5 + *(int *)(param_1 + 0x134) + 4) <= iVar16 + -1) {
            uVar17 = uVar17 + 1;
            iVar5 = iVar5 + 4;
          }
          *pfVar11 = (float)((double)(((float)(longlong)piVar13[2] +
                                      (float)((double)(longlong)(iVar6 - iVar7) * dVar25)) *
                                     *(float *)((param_3 - iVar3) + (int)pfVar11)) * dVar21);
          iVar7 = *piVar14;
          iVar6 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar6;
          iVar6 = (iVar6 >> 4) + (iVar6 >> 2);
          *piVar14 = iVar6;
          if (*(int *)(iVar5 + *(int *)(param_1 + 0x134) + 4) <= iVar16) {
            uVar17 = uVar17 + 1;
            iVar5 = iVar5 + 4;
          }
          pfVar11[1] = (float)((double)(((float)(longlong)piVar13[3] +
                                        (float)((double)(longlong)(iVar6 - iVar7) * dVar25)) *
                                       pfVar12[3]) * dVar21);
          iVar7 = *piVar14;
          iVar6 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar6;
          iVar6 = (iVar6 >> 4) + (iVar6 >> 2);
          *piVar14 = iVar6;
          if (*(int *)(iVar5 + *(int *)(param_1 + 0x134) + 4) <= iVar16 + 1) {
            uVar17 = uVar17 + 1;
            iVar5 = iVar5 + 4;
          }
          piVar13 = piVar13 + 4;
          pfVar12 = pfVar12 + 4;
          iVar20 = iVar20 + 4;
          iVar18 = iVar18 + 4;
          iVar16 = iVar16 + 4;
          pfVar11[2] = (float)((double)(((float)(longlong)*piVar13 +
                                        (float)((double)(longlong)(iVar6 - iVar7) * dVar25)) *
                                       *pfVar12) * dVar21);
          pfVar11 = pfVar11 + 4;
        } while (iVar20 < iVar15 + -3);
      }
      if (iVar20 < iVar15) {
        iVar15 = iVar15 - iVar20;
        lVar8 = (uVar17 & 0x3fffffff) << 2;
        pfVar12 = (float *)(iVar20 * 4 + iVar3);
        piVar13 = (int *)(iVar18 * 4 + iVar9 + -4);
        iVar18 = iVar15 + iVar18;
        do {
          iVar16 = *(int *)(param_1 + 0x21c);
          iVar5 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar5;
          iVar5 = (iVar5 >> 4) + (iVar5 >> 2);
          *(int *)(param_1 + 0x21c) = iVar5;
          if (*(int *)(*(int *)(param_1 + 0x134) + (int)lVar8 + 4) <= iVar20) {
            uVar17 = uVar17 + 1;
            lVar8 = lVar8 + 4;
          }
          piVar13 = piVar13 + 1;
          iVar20 = iVar20 + 1;
          *pfVar12 = (float)((double)(((float)(longlong)*piVar13 +
                                      (float)((double)(longlong)(iVar5 - iVar16) * dVar25)) *
                                     *(float *)((param_3 - iVar3) + (int)pfVar12)) * dVar21);
          pfVar12 = pfVar12 + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
    }
    iVar15 = *(int *)(param_1 + 0x10c);
    if (iVar20 < iVar15) {
      iVar16 = 0;
      lVar8 = uVar4 + uVar17;
      lVar19 = (uVar17 & 0x3fffffff) << 2;
      do {
        if (*(int *)(*(int *)(param_1 + 0x134) + (int)lVar19 + 4) <= iVar20) {
          lVar19 = lVar19 + 4;
          lVar8 = lVar8 + 1;
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0x134) + (int)lVar19 + 4);
        if (iVar15 <= iVar5) {
          iVar5 = iVar15;
        }
        if (*(char *)lVar8 == '\x01') {
          dVar22 = (double)fn_82C31720(*(undefined4 *)(iVar16 + iVar10));
          fVar1 = (float)((double)(float)((double)(float)((double)*(float *)(param_2[4] + iVar16) *
                                                         dVar22) * dVar23) * dVar24);
          if (iVar20 < iVar5) {
            if (3 < iVar5 - iVar20) {
              pfVar12 = (float *)(iVar20 * 4 + param_3 + -4);
              piVar13 = (int *)(param_1 + 0x21c);
              pfVar11 = (float *)((iVar20 + 1) * 4 + iVar3);
              do {
                iVar20 = iVar20 + 4;
                iVar15 = *piVar13;
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar13 = iVar7;
                pfVar11[-1] = (float)(longlong)(iVar7 - iVar15) * pfVar12[1] * fVar1;
                iVar15 = *piVar13;
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar13 = iVar7;
                *pfVar11 = *(float *)((param_3 - iVar3) + (int)pfVar11) *
                           (float)(longlong)(iVar7 - iVar15) * fVar1;
                iVar15 = *piVar13;
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar13 = iVar7;
                pfVar11[1] = (float)(longlong)(iVar7 - iVar15) * pfVar12[3] * fVar1;
                iVar15 = *piVar13;
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar13 = iVar7;
                pfVar12 = pfVar12 + 4;
                pfVar11[2] = (float)(longlong)(iVar7 - iVar15) * *pfVar12 * fVar1;
                pfVar11 = pfVar11 + 4;
              } while (iVar20 < iVar5 + -3);
            }
            if (iVar20 < iVar5) {
              iVar5 = iVar5 - iVar20;
              pfVar12 = (float *)(iVar20 * 4 + iVar3);
              iVar20 = iVar5 + iVar20;
              do {
                iVar15 = *(int *)(param_1 + 0x21c);
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *(int *)(param_1 + 0x21c) = iVar7;
                *pfVar12 = *(float *)((int)pfVar12 + (param_3 - iVar3)) *
                           (float)(longlong)(iVar7 - iVar15) * fVar1;
                pfVar12 = pfVar12 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
          }
          iVar16 = iVar16 + 4;
        }
        else {
          if (iVar15 < iVar5) {
            iVar5 = iVar15;
          }
          if (iVar20 < iVar5) {
            if (3 < iVar5 - iVar20) {
              pfVar12 = (float *)(iVar20 * 4 + param_3 + -4);
              piVar14 = (int *)(param_1 + 0x21c);
              piVar13 = (int *)(iVar18 * 4 + iVar9 + -4);
              pfVar11 = (float *)((iVar20 + 1) * 4 + iVar3);
              do {
                iVar20 = iVar20 + 4;
                iVar15 = *piVar14;
                iVar18 = iVar18 + 4;
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar14 = iVar7;
                pfVar11[-1] = (float)((double)((float)((double)(longlong)(iVar7 - iVar15) * dVar25 +
                                                      (double)(longlong)piVar13[1]) * pfVar12[1]) *
                                     dVar21);
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                iVar15 = *piVar14;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar14 = iVar7;
                *pfVar11 = (float)((double)((float)((double)(longlong)(iVar7 - iVar15) * dVar25 +
                                                   (double)(longlong)piVar13[2]) *
                                           *(float *)((param_3 - iVar3) + (int)pfVar11)) * dVar21);
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                iVar15 = *piVar14;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar14 = iVar7;
                pfVar11[1] = (float)((double)((float)((double)(longlong)(iVar7 - iVar15) * dVar25 +
                                                     (double)(longlong)piVar13[3]) * pfVar12[3]) *
                                    dVar21);
                iVar15 = *piVar14;
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *piVar14 = iVar7;
                piVar13 = piVar13 + 4;
                pfVar12 = pfVar12 + 4;
                pfVar11[2] = (float)((double)((float)((double)(longlong)(iVar7 - iVar15) * dVar25 +
                                                     (double)(longlong)*piVar13) * *pfVar12) *
                                    dVar21);
                pfVar11 = pfVar11 + 4;
              } while (iVar20 < iVar5 + -3);
            }
            if (iVar20 < iVar5) {
              iVar5 = iVar5 - iVar20;
              pfVar12 = (float *)(iVar20 * 4 + iVar3);
              piVar13 = (int *)(iVar18 * 4 + iVar9 + -4);
              iVar18 = iVar5 + iVar18;
              iVar20 = iVar5 + iVar20;
              do {
                iVar15 = *(int *)(param_1 + 0x21c);
                iVar7 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
                *(int *)(param_1 + 0x220) = iVar7;
                iVar7 = (iVar7 >> 4) + (iVar7 >> 2);
                *(int *)(param_1 + 0x21c) = iVar7;
                piVar13 = piVar13 + 1;
                *pfVar12 = (float)((double)((float)((double)(longlong)(iVar7 - iVar15) * dVar25 +
                                                   (double)(longlong)*piVar13) *
                                           *(float *)((param_3 - iVar3) + (int)pfVar12)) * dVar21);
                pfVar12 = pfVar12 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
          }
        }
        iVar15 = *(int *)(param_1 + 0x10c);
      } while (iVar20 < iVar15);
    }
    sVar2 = *(short *)((int)param_2 + 0x76);
    fVar1 = (float)((double)(float)((double)*(float *)(iVar15 * 4 + param_3 + -4) * dVar21) * dVar25
                   );
    if (iVar20 < sVar2) {
      if (3 < sVar2 - iVar20) {
        piVar13 = (int *)(param_1 + 0x21c);
        pfVar12 = (float *)(iVar20 * 4 + iVar3 + -4);
        do {
          iVar20 = iVar20 + 4;
          iVar9 = *piVar13;
          iVar10 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar10;
          iVar10 = (iVar10 >> 4) + (iVar10 >> 2);
          *piVar13 = iVar10;
          pfVar12[1] = (float)(longlong)(iVar10 - iVar9) * fVar1;
          iVar9 = *piVar13;
          iVar10 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar10;
          iVar10 = (iVar10 >> 4) + (iVar10 >> 2);
          *piVar13 = iVar10;
          pfVar12[2] = (float)(longlong)(iVar10 - iVar9) * fVar1;
          iVar9 = *piVar13;
          iVar10 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar10;
          iVar10 = (iVar10 >> 4) + (iVar10 >> 2);
          *piVar13 = iVar10;
          pfVar12[3] = (float)(longlong)(iVar10 - iVar9) * fVar1;
          iVar9 = *piVar13;
          iVar10 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar10;
          iVar10 = (iVar10 >> 4) + (iVar10 >> 2);
          *piVar13 = iVar10;
          pfVar12 = pfVar12 + 4;
          *pfVar12 = (float)(longlong)(iVar10 - iVar9) * fVar1;
        } while (iVar20 < sVar2 + -3);
      }
      if (iVar20 < sVar2) {
        iVar9 = sVar2 - iVar20;
        pfVar12 = (float *)(iVar20 * 4 + iVar3 + -4);
        do {
          iVar3 = *(int *)(param_1 + 0x21c);
          iVar10 = *(int *)(param_1 + 0x220) * 0x19660d + 0x3c6ef35f;
          *(int *)(param_1 + 0x220) = iVar10;
          iVar10 = (iVar10 >> 4) + (iVar10 >> 2);
          *(int *)(param_1 + 0x21c) = iVar10;
          pfVar12 = pfVar12 + 1;
          *pfVar12 = (float)(longlong)(iVar10 - iVar3) * fVar1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
  }
  return 0;
}
