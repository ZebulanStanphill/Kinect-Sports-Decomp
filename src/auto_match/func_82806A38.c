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

extern int dataCacheBlockTouch();
extern double fn_82809558();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_82806A38(int param_1,int param_2,ulonglong param_3,longlong param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint *puVar18;
  ulonglong uVar17;
  double dVar19;
  double dVar20;
  double dVar21;
  
  uVar17 = param_3 & 0xfffffffc;
  uVar15 = (param_3 & 3) << 3;
  uVar13 = 0;
  iVar12 = 0;
  if (*(short *)(param_2 + 0x48) != 0) {
    dVar21 = 0.0;
    dVar20 = 1.0;
    do {
      if (0x20 < (uVar13 & 0xffffffff)) {
        uVar13 = uVar13 - 0x20;
        dataCacheBlockTouch(param_4 + 0x80);
        dataCacheBlockTouch(uVar17 + 0x80);
      }
      uVar14 = 0;
      lVar16 = param_4;
      if (*(short *)(param_1 + 0x1e) != 0) {
        do {
          uVar7 = 0x80;
          iVar8 = uVar14 << 2;
          bVar1 = **(byte **)(param_2 + 0x24);
          uVar11 = uVar14;
          do {
            if (*(ushort *)(param_1 + 0x1e) <= uVar11) break;
            if ((uVar7 & bVar1) != 0) {
              if ((uVar7 >> 3 & (ulonglong)bVar1) == 0) {
                iVar4 = (int)uVar15;
                iVar3 = **(int **)(param_2 + 0x2c);
                *(int **)(param_2 + 0x2c) = *(int **)(param_2 + 0x2c) + 1;
                bVar2 = **(byte **)(param_2 + 0x30);
                *(byte **)(param_2 + 0x30) = *(byte **)(param_2 + 0x30) + 1;
                puVar18 = (uint *)uVar17;
                uVar6 = bVar2 + uVar15;
                uVar15 = uVar6 & 0x1f;
                uVar17 = ((uVar6 & 0xff) >> 3 & 0x1ffffffc) + uVar17;
                *(float *)lVar16 =
                     ((float)(((puVar18[1] << 1) << (0x1fU - iVar4 & 0x3f) | *puVar18 >> iVar4) &
                             (1 << (bVar2 & 0x3f)) - 1U) + (float)(longlong)iVar3) *
                     *(float *)(*(int *)(param_1 + 4) + iVar8);
              }
              else {
                *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
              }
            }
            uVar7 = uVar7 >> 1;
            lVar16 = lVar16 + 4;
            uVar11 = uVar11 + 1;
            iVar8 = iVar8 + 4;
          } while (uVar7 != 0x10);
          if ((uVar14 == 0) && (iVar8 = *(int *)(*(int *)(param_2 + 100) + 0x3c), iVar8 != 0)) {
            if (iVar8 == 1) {
              pfVar5 = (float *)param_4;
              dVar19 = (double)(float)(dVar20 - (double)(pfVar5[2] * pfVar5[2] +
                                                        *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1]));
              if (dVar21 < dVar19) {
                dVar19 = fn_82809558(dVar19);
                *(float *)lVar16 = (float)dVar19;
              }
              else {
                *(float *)lVar16 = (float)dVar21;
              }
            }
            lVar16 = lVar16 + 4;
          }
          pbVar10 = *(byte **)(param_2 + 0x24);
          bVar1 = *pbVar10 & 3;
          if (bVar1 == 1) {
            if ((uVar14 == 0) && (*(int *)(*(int *)(param_2 + 100) + 0x3c) != 0)) {
              lVar16 = lVar16 + 4;
            }
            uVar11 = uVar14 + 6;
            *(byte **)(param_2 + 0x24) = pbVar10 + 1;
            lVar16 = lVar16 + 0xc;
            uVar7 = 0x80;
            iVar8 = uVar11 * 4;
            uVar6 = (ulonglong)pbVar10[1];
            do {
              if (*(ushort *)(param_1 + 0x1e) <= uVar11) break;
              if ((uVar7 & uVar6) != 0) {
                if ((uVar7 >> 3 & uVar6) == 0) {
                  iVar4 = (int)uVar15;
                  iVar3 = **(int **)(param_2 + 0x2c);
                  *(int **)(param_2 + 0x2c) = *(int **)(param_2 + 0x2c) + 1;
                  bVar1 = **(byte **)(param_2 + 0x30);
                  *(byte **)(param_2 + 0x30) = *(byte **)(param_2 + 0x30) + 1;
                  uVar9 = uVar15 + bVar1;
                  puVar18 = (uint *)uVar17;
                  uVar15 = uVar9 & 0x1f;
                  uVar17 = ((uVar9 & 0xff) >> 3 & 0x1ffffffc) + uVar17;
                  *(float *)lVar16 =
                       ((float)(((puVar18[1] << 1) << (0x1fU - iVar4 & 0x3f) | *puVar18 >> iVar4) &
                               (1 << (bVar1 & 0x3f)) - 1U) + (float)(longlong)iVar3) *
                       *(float *)(*(int *)(param_1 + 4) + iVar8);
                }
                else {
                  *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
                }
              }
              uVar7 = uVar7 >> 1;
              lVar16 = lVar16 + 4;
              uVar11 = uVar11 + 1;
              iVar8 = iVar8 + 4;
            } while (uVar7 != 0x10);
          }
          else if (bVar1 == 2) {
            uVar11 = uVar14 + 3;
            *(byte **)(param_2 + 0x24) = pbVar10 + 1;
            uVar7 = 0x80;
            iVar8 = uVar11 * 4;
            uVar6 = (ulonglong)pbVar10[1];
            do {
              if (*(ushort *)(param_1 + 0x1e) <= uVar11) break;
              if ((uVar7 & uVar6) != 0) {
                if ((uVar7 >> 3 & uVar6) == 0) {
                  iVar4 = (int)uVar15;
                  iVar3 = **(int **)(param_2 + 0x2c);
                  *(int **)(param_2 + 0x2c) = *(int **)(param_2 + 0x2c) + 1;
                  bVar1 = **(byte **)(param_2 + 0x30);
                  *(byte **)(param_2 + 0x30) = *(byte **)(param_2 + 0x30) + 1;
                  uVar9 = uVar15 + bVar1;
                  uVar15 = uVar9 & 0x1f;
                  puVar18 = (uint *)uVar17;
                  uVar17 = ((uVar9 & 0xff) >> 3 & 0x1ffffffc) + uVar17;
                  *(float *)lVar16 =
                       ((float)(((puVar18[1] << 1) << (0x1fU - iVar4 & 0x3f) | *puVar18 >> iVar4) &
                               (1 << (bVar1 & 0x3f)) - 1U) + (float)(longlong)iVar3) *
                       *(float *)(*(int *)(param_1 + 4) + iVar8);
                }
                else {
                  *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
                }
              }
              uVar7 = uVar7 >> 1;
              lVar16 = lVar16 + 4;
              uVar11 = uVar11 + 1;
              iVar8 = iVar8 + 4;
            } while (uVar7 != 0x10);
            if ((uVar14 == 0) && (*(int *)(*(int *)(param_2 + 100) + 0x3c) != 0)) {
              lVar16 = lVar16 + 4;
            }
            lVar16 = lVar16 + 0xc;
          }
          else if (bVar1 == 3) {
            uVar11 = uVar14 + 3;
            *(byte **)(param_2 + 0x24) = pbVar10 + 1;
            uVar7 = 0x80;
            iVar8 = uVar11 * 4;
            uVar6 = (ulonglong)pbVar10[1];
            do {
              if (*(ushort *)(param_1 + 0x1e) <= uVar11) break;
              if ((uVar7 & uVar6) != 0) {
                if ((uVar7 >> 3 & uVar6) == 0) {
                  iVar4 = (int)uVar15;
                  iVar3 = **(int **)(param_2 + 0x2c);
                  *(int **)(param_2 + 0x2c) = *(int **)(param_2 + 0x2c) + 1;
                  bVar1 = **(byte **)(param_2 + 0x30);
                  *(byte **)(param_2 + 0x30) = *(byte **)(param_2 + 0x30) + 1;
                  uVar9 = bVar1 + uVar15;
                  puVar18 = (uint *)uVar17;
                  uVar15 = uVar9 & 0x1f;
                  uVar17 = ((uVar9 & 0xff) >> 3 & 0x1ffffffc) + uVar17;
                  *(float *)lVar16 =
                       ((float)(((puVar18[1] << 1) << (0x1fU - iVar4 & 0x3f) | *puVar18 >> iVar4) &
                               (1 << (bVar1 & 0x3f)) - 1U) + (float)(longlong)iVar3) *
                       *(float *)(*(int *)(param_1 + 4) + iVar8);
                }
                else {
                  *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
                }
              }
              uVar7 = uVar7 >> 1;
              lVar16 = lVar16 + 4;
              uVar11 = uVar11 + 1;
              iVar8 = iVar8 + 4;
            } while (uVar7 != 0x10);
            if ((uVar14 == 0) && (*(int *)(*(int *)(param_2 + 100) + 0x3c) != 0)) {
              lVar16 = lVar16 + 4;
            }
            uVar11 = uVar14 + 6;
            uVar7 = 0x80;
            pbVar10 = (byte *)(*(int *)(param_2 + 0x24) + 1);
            *(byte **)(param_2 + 0x24) = pbVar10;
            iVar8 = uVar11 * 4;
            uVar6 = (ulonglong)*pbVar10;
            do {
              if (*(ushort *)(param_1 + 0x1e) <= uVar11) break;
              if ((uVar7 & uVar6) != 0) {
                if ((uVar7 >> 3 & uVar6) == 0) {
                  iVar4 = (int)uVar15;
                  iVar3 = **(int **)(param_2 + 0x2c);
                  *(int **)(param_2 + 0x2c) = *(int **)(param_2 + 0x2c) + 1;
                  bVar1 = **(byte **)(param_2 + 0x30);
                  *(byte **)(param_2 + 0x30) = *(byte **)(param_2 + 0x30) + 1;
                  uVar15 = bVar1 + uVar15;
                  puVar18 = (uint *)uVar17;
                  uVar17 = ((uVar15 & 0xff) >> 3 & 0x1ffffffc) + uVar17;
                  uVar15 = uVar15 & 0x1f;
                  *(float *)lVar16 =
                       ((float)(((puVar18[1] << 1) << (0x1fU - iVar4 & 0x3f) | *puVar18 >> iVar4) &
                               (1 << (bVar1 & 0x3f)) - 1U) + (float)(longlong)iVar3) *
                       *(float *)(*(int *)(param_1 + 4) + iVar8);
                }
                else {
                  *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
                }
              }
              uVar7 = uVar7 >> 1;
              lVar16 = lVar16 + 4;
              uVar11 = uVar11 + 1;
              iVar8 = iVar8 + 4;
            } while (uVar7 != 0x10);
          }
          else {
            if ((uVar14 == 0) && (*(int *)(*(int *)(param_2 + 100) + 0x3c) != 0)) {
              lVar16 = lVar16 + 4;
            }
            lVar16 = lVar16 + 0x18;
          }
          uVar14 = uVar14 + 9;
          *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
        } while ((int)uVar14 < (int)(uint)*(ushort *)(param_1 + 0x1e));
      }
      iVar12 = iVar12 + 1;
      uVar7 = (ulonglong)*(ushort *)(*(int *)(param_2 + 100) + 0x32);
      uVar13 = uVar7 + uVar13;
      param_4 = uVar7 * 4 + param_4;
    } while (iVar12 < (int)(uint)*(ushort *)(param_2 + 0x48));
  }
  return;
}
