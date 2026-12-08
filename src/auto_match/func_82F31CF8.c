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

extern unsigned int lbl_832617F4;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82F31CF8(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  int iVar24;
  ulonglong uVar23;
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  byte *pbVar28;
  char in_r8;
  ulonglong uVar29;
  ulonglong uVar30;
  undefined1 *puVar31;
  ulonglong uVar32;
  int iVar33;
  int iVar34;
  ulonglong uVar35;
  byte bVar37;
  undefined1 *puVar36;
  int iVar38;
  int iVar39;
  byte *pbVar40;
  int iVar42;
  ulonglong uVar41;
  byte *pbVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  byte *pbVar48;
  ulonglong uVar47;
  ulonglong uVar49;
  int iVar50;
  int iVar53;
  ulonglong uVar51;
  ulonglong uVar52;
  ulonglong uVar54;
  ulonglong uVar55;
  double dVar56;
  double dVar57;
  undefined1 *puStack_15c;
  undefined1 *puStack_154;
  undefined1 *puStack_148;
  int iStack_140;
  int iStack_130;
  int iStack_128;
  int iStack_10c;
  
  if (in_r8 == '\0') {
    iVar24 = *(int *)(param_5 + 100);
    puStack_154 = *(undefined1 **)(param_5 + 0x70);
    puStack_148 = (undefined1 *)((int)puStack_154 + 2);
    *(int *)(param_5 + 100) = iVar24 + 1;
    iVar53 = iVar24 + 2;
    iVar22 = (int)puStack_154 + 1;
  }
  else {
    iVar22 = *(int *)(param_5 + 0x70);
    puStack_154 = (undefined1 *)(iVar22 + 1);
    puStack_148 = (undefined1 *)(iVar22 + 3);
    iVar24 = *(int *)(param_5 + 100) + 1;
    iVar53 = *(int *)(param_5 + 100) + 3;
  }
  iStack_10c = 0;
  if (0 < *(int *)(param_5 + 0x5c)) {
    puVar31 = (undefined1 *)(iVar22 + -2);
    dVar56 = param_2 - param_1;
    puStack_15c = puVar31;
    do {
      dVar57 = 0.0;
      if (*(int *)(param_5 + 0x60) != 0) {
        dVar57 = (param_3 - 1.0) * 0.5;
      }
      dVar57 = dVar57 + (double)(longlong)iStack_10c * param_3 + param_4;
      iVar22 = (int)dVar57;
      lbl_832617F4 = iVar22 << 8;
      iVar25 = iVar22 * *(int *)(param_5 + 0x50) * 2 + *(int *)(param_5 + 100);
      iVar1 = (int)(dVar57 * 256.0 - (double)(longlong)lbl_832617F4);
      iVar50 = iVar1 * iVar1 >> 8;
      iVar34 = iVar50 * iVar1 >> 8;
      if ((iVar22 < 1) || (*(int *)(param_5 + 0x54) + -2 <= iVar22)) {
        if ((iVar22 < 0) || (*(int *)(param_5 + 0x54) + -1 <= iVar22)) {
          if ((iVar22 < 1) || (*(int *)(param_5 + 0x54) <= iVar22)) {
            iVar22 = 0;
            if (0 < *(int *)(param_5 + 0x58)) {
              do {
                iVar22 = iVar22 + 1;
                puVar31 = puVar31 + 2;
                *puVar31 = 0x10;
                puStack_15c = puVar31;
              } while (iVar22 < *(int *)(param_5 + 0x58));
            }
          }
          else {
            iVar22 = 0;
            dVar57 = dVar56;
            if (0 < *(int *)(param_5 + 0x58)) {
              do {
                dVar57 = dVar57 + param_1;
                iVar1 = (int)dVar57;
                if (iVar1 < 0) {
LAB_82f326ec:
                  puVar31[2] = 0x10;
                }
                else if (iVar1 < *(int *)(param_5 + 0x50) + -1) {
                  lbl_832617F4 = iVar1 << 8;
                  iVar50 = (int)(dVar57 * 256.0 - (double)(longlong)lbl_832617F4);
                  puVar31[2] = (char)((uint)*(byte *)(iVar1 * 2 + iVar25 + 2) * iVar50 +
                                      (0x100 - iVar50) * (uint)*(byte *)(iVar1 * 2 + iVar25) >> 8);
                }
                else {
                  if ((iVar1 < 1) || (*(int *)(param_5 + 0x50) <= iVar1)) goto LAB_82f326ec;
                  puVar31[2] = *(undefined1 *)(iVar1 * 2 + iVar25);
                }
                iVar22 = iVar22 + 1;
                puVar31 = puVar31 + 2;
                puStack_15c = puVar31;
              } while (iVar22 < *(int *)(param_5 + 0x58));
            }
          }
        }
        else {
          iVar22 = 0;
          dVar57 = dVar56;
          if (0 < *(int *)(param_5 + 0x58)) {
            do {
              dVar57 = dVar57 + param_1;
              iVar50 = (int)dVar57;
              if (iVar50 < 0) {
LAB_82f32608:
                puVar31[2] = 0x10;
              }
              else if (iVar50 < *(int *)(param_5 + 0x50) + -1) {
                lbl_832617F4 = iVar50 << 8;
                iVar34 = iVar50 * 2 + iVar25;
                bVar4 = *(byte *)(iVar50 * 2 + iVar25);
                pbVar28 = (byte *)(*(int *)(param_5 + 0x50) * 2 + iVar34);
                bVar37 = *(byte *)(iVar34 + 2);
                bVar3 = *pbVar28;
                iVar50 = (int)(dVar57 * 256.0 - (double)(longlong)lbl_832617F4);
                puVar31[2] = (char)(((int)(((((uint)pbVar28[2] - (uint)bVar3) - (uint)bVar37) +
                                           (uint)bVar4) * iVar50 * iVar1) >> 8) +
                                    ((0x100 - iVar50) - iVar1) * (uint)bVar4 + (uint)bVar37 * iVar50
                                    + (uint)bVar3 * iVar1 >> 8);
              }
              else {
                if ((iVar50 < 1) || (*(int *)(param_5 + 0x50) <= iVar50)) goto LAB_82f32608;
                lbl_832617F4 = iVar50 << 8;
                puVar31[2] = (char)((uint)*(byte *)(*(int *)(param_5 + 0x50) * 2 +
                                                   iVar50 * 2 + iVar25) * iVar1 +
                                    (0x100 - iVar1) * (uint)*(byte *)(iVar50 * 2 + iVar25) >> 8);
              }
              iVar22 = iVar22 + 1;
              puVar31 = puVar31 + 2;
              puStack_15c = puVar31;
            } while (iVar22 < *(int *)(param_5 + 0x58));
          }
        }
      }
      else {
        iStack_130 = 0;
        dVar57 = dVar56;
        if (0 < *(int *)(param_5 + 0x58)) {
          do {
            dVar57 = dVar57 + param_1;
            iVar22 = (int)dVar57;
            if ((iVar22 < 1) || (uVar17 = *(uint *)(param_5 + 0x50), (int)(uVar17 - 2) <= iVar22)) {
              if ((iVar22 == 0) || (iVar33 = *(int *)(param_5 + 0x50), iVar22 < iVar33 + -1)) {
                lbl_832617F4 = iVar22 << 8;
                iVar33 = iVar22 * 2 + iVar25;
                bVar4 = *(byte *)(iVar22 * 2 + iVar25);
                pbVar28 = (byte *)(*(int *)(param_5 + 0x50) * 2 + iVar33);
                bVar37 = *(byte *)(iVar33 + 2);
                bVar3 = *pbVar28;
                iVar22 = (int)(dVar57 * 256.0 - (double)(longlong)lbl_832617F4);
                puVar31[2] = (char)(((int)(((((uint)pbVar28[2] - (uint)bVar3) - (uint)bVar37) +
                                           (uint)bVar4) * iVar22 * iVar1) >> 8) +
                                    ((0x100 - iVar22) - iVar1) * (uint)bVar4 + (uint)bVar37 * iVar22
                                    + (uint)bVar3 * iVar1 >> 8);
              }
              else if ((iVar22 < 1) || (iVar33 <= iVar22)) {
                puVar31[2] = 0x10;
              }
              else {
                lbl_832617F4 = iVar22 << 8;
                puVar31[2] = (char)((uint)*(byte *)(iVar33 * 2 + iVar22 * 2 + iVar25) * iVar1 +
                                    (0x100 - iVar1) * (uint)*(byte *)(iVar22 * 2 + iVar25) >> 8);
              }
            }
            else {
              lbl_832617F4 = iVar22 << 8;
              pbVar40 = (byte *)(iVar22 * 2 + iVar25);
              pbVar48 = pbVar40 + (uVar17 & 0x7fffffff) * -2;
              pbVar28 = pbVar40 + uVar17 * 4;
              bVar37 = pbVar40[-2];
              uVar30 = (ulonglong)bVar37;
              pbVar43 = pbVar40 + uVar17 * 2;
              bVar3 = *pbVar40;
              uVar35 = (ulonglong)bVar3;
              bVar4 = pbVar40[4];
              uVar23 = (ulonglong)bVar4;
              bVar5 = pbVar48[-2];
              uVar26 = (ulonglong)bVar5;
              bVar6 = *pbVar48;
              uVar32 = (ulonglong)bVar6;
              bVar7 = pbVar28[-2];
              bVar8 = pbVar43[2];
              uVar54 = (ulonglong)bVar8;
              bVar9 = pbVar43[-2];
              uVar51 = (ulonglong)bVar9;
              iVar42 = (uint)bVar3 + (uint)bVar3 * 4;
              bVar10 = pbVar48[2];
              uVar49 = (ulonglong)bVar10;
              bVar11 = *pbVar28;
              uVar21 = (ulonglong)bVar11;
              bVar12 = pbVar48[4];
              uVar47 = (ulonglong)bVar12;
              uVar45 = (ulonglong)pbVar28[2];
              bVar13 = pbVar28[4];
              bVar14 = *pbVar43;
              uVar27 = (ulonglong)bVar14;
              uVar44 = (ulonglong)pbVar40[(uVar17 + 2) * 2];
              uVar18 = uVar21 + (uVar30 + uVar32) * -2 + uVar23;
              bVar15 = pbVar40[2];
              uVar29 = (ulonglong)bVar15;
              uVar46 = ((uVar35 * 2 + uVar51 + uVar49) * 2 - uVar45) - uVar44;
              iVar22 = (int)(dVar57 * 256.0 - (double)(longlong)lbl_832617F4);
              iVar33 = iVar22 * iVar22 >> 8;
              iVar39 = iVar33 * iVar22 >> 8;
              uVar41 = uVar54 - uVar27;
              uVar19 = ((uVar27 - uVar54) - uVar23) + uVar30;
              uVar20 = (uVar41 - uVar29) + uVar35;
              iStack_128 = (int)((uVar51 - uVar30 & 0x7fffffff) << 1);
              iVar22 = (((int)(((int)((uVar18 & 0xffffffff) << 3) - (int)uVar18) +
                               (int)(((((uVar54 + uVar26) * 2 - (ulonglong)bVar7) - uVar47 &
                                      0x7fffffff) * 2 + (ulonglong)bVar13 & 0xffffffff) << 1) +
                               (int)uVar46 + (int)((uVar46 & 0xffffffff) << 2) +
                              ((uint)bVar14 + (uint)bVar15) * -0xd) >> 1) * iVar33 +
                        ((int)((((int)(((((uVar32 - uVar49 & 0x7fffffff) * 2 - uVar21) - uVar26) +
                                        uVar45 + uVar47 & 0xffffffff) << 1) - (uint)bVar13) +
                               (uint)bVar7) * 2 + ((int)((uVar19 & 0xffffffff) << 3) - (int)uVar19)
                               + (int)(uVar44 - uVar51) + (int)((uVar44 - uVar51 & 0xffffffff) << 2)
                              + ((uint)bVar15 - (uint)bVar3) * 0xb) >> 1) * iVar39 +
                        ((int)((((((int)(((uVar32 - uVar35) - uVar26 & 0xffffffff) << 1) -
                                  (uint)bVar11) + (uint)bVar7 + (uint)bVar14) * 2 +
                                (int)(uVar54 - uVar29) + (int)((uVar54 - uVar29 & 0xffffffff) << 1))
                               - ((uint)bVar9 + (uint)bVar9 * 4)) +
                              ((uint)bVar37 * 8 - (uint)bVar37)) >> 1) * iVar22 +
                       ((int)((((uint)bVar14 * 2 + (uint)bVar6) * 2 - iVar42) - (uint)bVar11) >> 1)
                       * 0x100) * iVar50 +
                       (((int)((int)((((int)(((((uVar30 - uVar51 & 0x7fffffff) * 2 - uVar23) -
                                              uVar26) + (ulonglong)bVar7 + uVar44 & 0xffffffff) << 1
                                            ) - (uint)bVar13) + uVar47 & 0xffffffff) << 1) +
                               ((((uint)bVar15 - (uint)bVar11) - (uint)bVar8) + (uint)bVar6) * 7 +
                               ((uint)bVar14 - (uint)bVar3) * 0xb +
                              (int)(uVar45 - uVar49) + (int)((uVar45 - uVar49 & 0xffffffff) << 2))
                        >> 1) * iVar33 +
                        (((((int)((((((uVar21 - uVar45) - uVar44) - uVar30) - uVar32) + uVar51 +
                                   uVar23 + uVar49 & 0xffffffff) << 1) +
                           (int)uVar20 + (int)((uVar20 & 0xffffffff) << 1)) - (uint)bVar7) -
                         (uint)bVar12) + (uint)bVar13 + (uint)bVar5) * iVar39 +
                       (((((iStack_128 - (uint)bVar7) - (uint)bVar8) - (uint)bVar14) - (uint)bVar6)
                        + (uint)bVar11 + (uint)bVar15 + (uint)bVar3 + (uint)bVar5) * iVar22) *
                       iVar34 + (((int)((((int)(((((uVar30 - uVar35) - uVar26 & 0x7fffffff) * 2 -
                                                 uVar23) + uVar29 + uVar47 & 0xffffffff) << 1) +
                                         (int)uVar41 + (int)((uVar41 & 0xffffffff) << 1)) -
                                        ((uint)bVar10 + (uint)bVar10 * 4)) +
                                       ((uint)bVar6 * 8 - (uint)bVar6)) >> 1) * iVar33 +
                                 ((((((int)((uVar49 - uVar32 & 0xffffffff) << 1) - (uint)bVar8) -
                                    (uint)bVar15) - (uint)bVar37) - (uint)bVar12) + (uint)bVar14 +
                                  (uint)bVar4 + (uint)bVar3 + (uint)bVar5) * iVar39 +
                                ((((uint)bVar3 - (uint)bVar37) - (uint)bVar6) + (uint)bVar5) *
                                iVar22) * iVar1 +
                       (int)(((longlong)
                              ((int)((((uint)bVar15 * 2 + (uint)bVar37) * 2 - iVar42) - (uint)bVar4)
                              >> 1) * (longlong)iVar33 +
                              (longlong)
                              ((int)((((int)(uVar35 - uVar29) +
                                      (int)((uVar35 - uVar29 & 0xffffffff) << 1)) - (uint)bVar37) +
                                    (uint)bVar4) >> 1) * (longlong)iVar39 +
                              (longlong)
                              ((int)((((int)(uVar35 - uVar27) +
                                      (int)((uVar35 - uVar27 & 0xffffffff) << 1)) - (uint)bVar6) +
                                    (uint)bVar11) >> 1) * (longlong)iVar34 +
                              (longlong)((int)((uint)bVar15 - (uint)bVar37) >> 1) * (longlong)iVar22
                              + (longlong)((int)((uint)bVar14 - (uint)bVar6) >> 1) * (longlong)iVar1
                              + uVar35 * 0x100 & 0xffffffff) << 8);
              if (iVar22 >> 0x10 < 0x100) {
                bVar37 = -(char)(iVar22 >> 0x1f) - 1U & (byte)((uint)iVar22 >> 0x10);
              }
              else {
                bVar37 = 0xff;
              }
              puStack_15c[2] = bVar37;
              puVar31 = puStack_15c;
            }
            iStack_130 = iStack_130 + 1;
            puVar31 = puVar31 + 2;
            puStack_15c = puVar31;
          } while (iStack_130 < *(int *)(param_5 + 0x58));
        }
      }
      iStack_10c = iStack_10c + 1;
    } while (iStack_10c < *(int *)(param_5 + 0x5c));
  }
  iStack_10c = 0;
  if (0 < *(int *)(param_5 + 0x5c)) {
    puVar36 = (undefined1 *)((int)puStack_148 + -4);
    puVar31 = (undefined1 *)((int)puStack_154 + -4);
    param_1 = param_1 * 2.0;
    param_2 = param_2 - param_1;
    puStack_154 = puVar31;
    puStack_148 = puVar36;
    do {
      dVar56 = 0.0;
      if (*(int *)(param_5 + 0x60) != 0) {
        dVar56 = (param_3 - 1.0) * 0.5;
      }
      dVar56 = dVar56 + (double)(longlong)iStack_10c * param_3 + param_4;
      iVar22 = (int)dVar56;
      lbl_832617F4 = iVar22 << 8;
      iVar1 = (int)(dVar56 * 256.0 - (double)(longlong)lbl_832617F4);
      iVar50 = iVar1 * iVar1 >> 8;
      iVar34 = iVar50 * iVar1 >> 8;
      if ((iVar22 < 1) || (*(int *)(param_5 + 0x54) + -2 <= iVar22)) {
        if ((iVar22 < 0) || (*(int *)(param_5 + 0x54) + -1 <= iVar22)) {
          if ((iVar22 < 1) || (*(int *)(param_5 + 0x54) <= iVar22)) {
            iVar22 = 0;
            if (0 < *(int *)(param_5 + 0x58)) {
              do {
                puVar31 = puVar31 + 4;
                *puVar31 = 0x80;
                iVar22 = iVar22 + 2;
                puVar36 = puVar36 + 4;
                *puVar36 = 0x80;
                puStack_154 = puVar31;
                puStack_148 = puVar36;
              } while (iVar22 < *(int *)(param_5 + 0x58));
            }
          }
          else {
            iVar50 = 0;
            dVar56 = param_2;
            if (0 < *(int *)(param_5 + 0x58)) {
              do {
                dVar56 = param_1 + dVar56;
                iVar34 = (int)(dVar56 * 0.5);
                if (iVar34 < 0) {
LAB_82f33848:
                  puVar31[4] = 0x80;
                  puVar36[4] = 0x80;
                }
                else {
                  uVar17 = *(uint *)(param_5 + 0x50);
                  if (iVar34 < (int)(((int)uVar17 >> 1) +
                                     (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0) + -1)) {
                    lbl_832617F4 = iVar34 << 8;
                    iVar25 = (uVar17 * iVar22 + iVar34 * 2) * 2;
                    uVar17 = (uint)(dVar56 * 128.0 - (double)(longlong)lbl_832617F4);
                    iVar33 = ((int)uVar17 >> 1) + (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0);
                    iVar34 = (0x100 - iVar33) - iVar1;
                    puVar31[4] = (char)((uint)*(byte *)(iVar25 + iVar24 + 4) * iVar33 +
                                        (iVar34 + iVar1) * (uint)*(byte *)(iVar25 + iVar24) >> 8);
                    puVar36[4] = (char)((uint)((byte *)(iVar25 + iVar53))[4] * iVar33 +
                                        (iVar34 + iVar1) * (uint)*(byte *)(iVar25 + iVar53) >> 8);
                  }
                  else {
                    if ((iVar34 < 1) ||
                       (uVar17 = *(uint *)(param_5 + 0x50),
                       (int)(((int)uVar17 >> 1) + (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0)) <=
                       iVar34)) goto LAB_82f33848;
                    lbl_832617F4 = iVar34 << 8;
                    iVar34 = (uVar17 * iVar22 + iVar34 * 2) * 2;
                    puVar31[4] = *(undefined1 *)(iVar34 + iVar24);
                    puVar36[4] = *(undefined1 *)(iVar34 + iVar53);
                  }
                }
                iVar50 = iVar50 + 2;
                puVar31 = puVar31 + 4;
                puVar36 = puVar36 + 4;
                puStack_154 = puVar31;
                puStack_148 = puVar36;
              } while (iVar50 < *(int *)(param_5 + 0x58));
            }
          }
        }
        else {
          iVar50 = 0;
          dVar56 = param_2;
          if (0 < *(int *)(param_5 + 0x58)) {
            do {
              dVar56 = param_1 + dVar56;
              iVar34 = (int)(dVar56 * 0.5);
              if (iVar34 < 0) {
LAB_82f336e0:
                puVar31[4] = 0x80;
                puVar36[4] = 0x80;
              }
              else {
                uVar17 = *(uint *)(param_5 + 0x50);
                if (iVar34 < (int)(((int)uVar17 >> 1) + (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0)
                                  + -1)) {
                  lbl_832617F4 = iVar34 << 8;
                  iVar34 = (uVar17 * iVar22 + iVar34 * 2) * 2;
                  iVar33 = iVar34 + iVar24;
                  bVar37 = *(byte *)(uVar17 * 2 + iVar33);
                  uVar2 = (uint)(dVar56 * 128.0 - (double)(longlong)lbl_832617F4);
                  iVar39 = ((int)uVar2 >> 1) + (uint)((int)uVar2 < 0 && (uVar2 & 1) != 0);
                  iVar42 = (0x100 - iVar39) - iVar1;
                  iVar25 = iVar34 + iVar53;
                  puVar31[4] = (char)(((int)(((((uint)*(byte *)((uVar17 + 2) * 2 + iVar33) -
                                               (uint)bVar37) - (uint)*(byte *)(iVar33 + 4)) +
                                             (uint)*(byte *)(iVar34 + iVar24)) * iVar39 * iVar1) >>
                                      8) + iVar42 * (uint)*(byte *)(iVar34 + iVar24) +
                                      (uint)*(byte *)(iVar33 + 4) * iVar39 + (uint)bVar37 * iVar1 >>
                                     8);
                  bVar37 = *(byte *)(*(int *)(param_5 + 0x50) * 2 + iVar25);
                  puVar36[4] = (char)(((int)(((((uint)*(byte *)((*(int *)(param_5 + 0x50) + 2) * 2 +
                                                               iVar25) - (uint)bVar37) -
                                              (uint)*(byte *)(iVar25 + 4)) +
                                             (uint)*(byte *)(iVar34 + iVar53)) * iVar39 * iVar1) >>
                                      8) + iVar42 * (uint)*(byte *)(iVar34 + iVar53) +
                                      (uint)*(byte *)(iVar25 + 4) * iVar39 + (uint)bVar37 * iVar1 >>
                                     8);
                }
                else {
                  if ((iVar34 < 1) ||
                     (uVar17 = *(uint *)(param_5 + 0x50),
                     (int)(((int)uVar17 >> 1) + (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0)) <=
                     iVar34)) goto LAB_82f336e0;
                  lbl_832617F4 = iVar34 << 8;
                  iVar25 = (uVar17 * iVar22 + iVar34 * 2) * 2;
                  uVar2 = (uint)(dVar56 * 128.0 - (double)(longlong)lbl_832617F4);
                  iVar33 = ((int)uVar2 >> 1) + (uint)((int)uVar2 < 0 && (uVar2 & 1) != 0);
                  iVar34 = (0x100 - iVar33) - iVar1;
                  puVar31[4] = (char)((uint)*(byte *)(uVar17 * 2 + iVar25 + iVar24) * iVar1 +
                                      (iVar34 + iVar33) * (uint)*(byte *)(iVar25 + iVar24) >> 8);
                  puVar36[4] = (char)((uint)((byte *)(iVar25 + iVar53))
                                            [*(int *)(param_5 + 0x50) * 2] * iVar1 +
                                      (iVar34 + iVar33) * (uint)*(byte *)(iVar25 + iVar53) >> 8);
                }
              }
              iVar50 = iVar50 + 2;
              puVar31 = puVar31 + 4;
              puVar36 = puVar36 + 4;
              puStack_154 = puVar31;
              puStack_148 = puVar36;
            } while (iVar50 < *(int *)(param_5 + 0x58));
          }
        }
      }
      else {
        iStack_140 = 0;
        dVar56 = param_2;
        if (0 < *(int *)(param_5 + 0x58)) {
          do {
            dVar56 = param_1 + dVar56;
            iVar25 = (int)(dVar56 * 0.5);
            if ((iVar25 < 1) ||
               (uVar17 = *(uint *)(param_5 + 0x50),
               (int)(((int)uVar17 >> 1) + (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0) + -2) <=
               iVar25)) {
              if ((iVar25 < 0) ||
                 (uVar17 = *(uint *)(param_5 + 0x50),
                 (int)(((int)uVar17 >> 1) + (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0) + -1) <=
                 iVar25)) {
                if ((iVar25 < 1) ||
                   (uVar17 = *(uint *)(param_5 + 0x50),
                   (int)(((int)uVar17 >> 1) + (uint)((int)uVar17 < 0 && (uVar17 & 1) != 0)) <=
                   iVar25)) {
                  puVar31[4] = 0x80;
                  puVar36[4] = 0x80;
                }
                else {
                  lbl_832617F4 = iVar25 << 8;
                  iVar33 = (uVar17 * iVar22 + iVar25 * 2) * 2;
                  uVar2 = (uint)(dVar56 * 128.0 - (double)(longlong)lbl_832617F4);
                  iVar39 = ((int)uVar2 >> 1) + (uint)((int)uVar2 < 0 && (uVar2 & 1) != 0);
                  iVar25 = (0x100 - iVar39) - iVar1;
                  puVar31[4] = (char)((uint)*(byte *)(uVar17 * 2 + iVar33 + iVar24) * iVar1 +
                                      (iVar25 + iVar39) * (uint)*(byte *)(iVar33 + iVar24) >> 8);
                  puVar36[4] = (char)((uint)((byte *)(iVar33 + iVar53))
                                            [*(int *)(param_5 + 0x50) * 2] * iVar1 +
                                      (iVar25 + iVar39) * (uint)*(byte *)(iVar33 + iVar53) >> 8);
                }
              }
              else {
                lbl_832617F4 = iVar25 << 8;
                iVar25 = (uVar17 * iVar22 + iVar25 * 2) * 2;
                iVar33 = iVar25 + iVar24;
                bVar37 = *(byte *)(uVar17 * 2 + iVar33);
                pbVar28 = (byte *)(iVar25 + iVar53);
                uVar2 = (uint)(dVar56 * 128.0 - (double)(longlong)lbl_832617F4);
                iVar39 = ((int)uVar2 >> 1) + (uint)((int)uVar2 < 0 && (uVar2 & 1) != 0);
                iVar42 = (0x100 - iVar39) - iVar1;
                puVar31[4] = (char)(((int)(((((uint)*(byte *)((uVar17 + 2) * 2 + iVar33) -
                                             (uint)bVar37) - (uint)*(byte *)(iVar33 + 4)) +
                                           (uint)*(byte *)(iVar25 + iVar24)) * iVar39 * iVar1) >> 8)
                                    + iVar42 * (uint)*(byte *)(iVar25 + iVar24) +
                                    (uint)*(byte *)(iVar33 + 4) * iVar39 + (uint)bVar37 * iVar1 >> 8
                                   );
                puVar36[4] = (char)(((int)(((((uint)pbVar28[(*(int *)(param_5 + 0x50) + 2) * 2] -
                                             (uint)pbVar28[*(int *)(param_5 + 0x50) * 2]) -
                                            (uint)pbVar28[4]) + (uint)*pbVar28) * iVar39 * iVar1) >>
                                    8) + iVar42 * (uint)*pbVar28 + (uint)pbVar28[4] * iVar39 +
                                    (uint)pbVar28[*(int *)(param_5 + 0x50) * 2] * iVar1 >> 8);
              }
            }
            else {
              lbl_832617F4 = iVar25 << 8;
              iVar38 = (uVar17 * iVar22 + iVar25 * 2) * 2;
              iVar25 = iVar38 + iVar24;
              pbVar40 = (byte *)(iVar25 + (uVar17 & 0x7fffffff) * -2);
              bVar11 = *(byte *)(iVar38 + iVar24);
              uVar35 = (ulonglong)bVar11;
              bVar12 = *(byte *)((uVar17 + 2) * 2 + iVar25);
              uVar47 = (ulonglong)bVar12;
              pbVar28 = (byte *)(uVar17 * 4 + iVar25);
              bVar37 = pbVar40[-4];
              uVar26 = (ulonglong)bVar37;
              bVar13 = *(byte *)((uVar17 - 2) * 2 + iVar25);
              uVar49 = (ulonglong)bVar13;
              bVar3 = *(byte *)(iVar25 + -4);
              uVar32 = (ulonglong)bVar3;
              bVar4 = *pbVar40;
              uVar30 = (ulonglong)bVar4;
              bVar5 = pbVar40[4];
              uVar54 = (ulonglong)bVar5;
              bVar6 = pbVar28[-4];
              uVar46 = (ulonglong)bVar6;
              bVar7 = *pbVar28;
              uVar55 = (ulonglong)bVar7;
              bVar8 = pbVar40[8];
              uVar45 = (ulonglong)bVar8;
              uVar41 = (ulonglong)pbVar28[4];
              bVar9 = *(byte *)(iVar25 + 8);
              uVar52 = (ulonglong)bVar9;
              bVar14 = *(byte *)((uVar17 + 2) * 4 + iVar25);
              bVar10 = *(byte *)(iVar25 + 4);
              uVar29 = (ulonglong)bVar10;
              uVar23 = uVar55 + (uVar32 + uVar30) * -2 + uVar52;
              uVar44 = (ulonglong)*(byte *)((uVar17 + 4) * 2 + iVar25);
              uVar2 = (uint)(dVar56 * 128.0 - (double)(longlong)lbl_832617F4);
              uVar18 = ((uVar35 * 2 + uVar49 + uVar54) * 2 - uVar41) - uVar44;
              bVar15 = *(byte *)(uVar17 * 2 + iVar25);
              uVar27 = (ulonglong)bVar15;
              iVar42 = ((int)uVar2 >> 1) + (uint)((int)uVar2 < 0 && (uVar2 & 1) != 0);
              iVar25 = iVar42 * iVar42 >> 8;
              iVar33 = iVar25 * iVar42 >> 8;
              iVar39 = (uint)bVar11 + (uint)bVar11 * 4;
              uVar19 = ((uVar27 - uVar47) - uVar52) + uVar32;
              iStack_128 = (int)(((((uVar30 - uVar35) - uVar26 & 0x7fffffff) * 2 - uVar55) + uVar46
                                  + uVar27 & 0x7fffffff) << 1);
              uVar20 = (((uint)bVar10 - (uint)bVar7) - (uint)bVar12) + uVar30;
              uVar21 = uVar47 - uVar27;
              uVar51 = (uVar35 - uVar29) + uVar21;
              iVar39 = (((int)(((int)((uVar23 & 0xffffffff) << 3) - (int)uVar23) +
                               (int)(((((uVar47 + uVar26) * 2 - uVar46) - uVar45 & 0x7fffffff) * 2 +
                                      (ulonglong)bVar14 & 0xffffffff) << 1) +
                               (int)uVar18 + (int)((uVar18 & 0xffffffff) << 2) +
                              ((uint)bVar15 + (uint)bVar10) * -0xd) >> 1) * iVar25 +
                        ((int)((int)(((((((uVar30 - uVar54 & 0x7fffffff) * 2 - uVar55) - uVar26) +
                                        uVar41 + uVar45 & 0x7fffffff) * 2 - (ulonglong)bVar14) +
                                      uVar46 & 0xffffffff) << 1) +
                               ((int)((uVar19 & 0xffffffff) << 3) - (int)uVar19) +
                               (int)(uVar44 - uVar49) + (int)((uVar44 - uVar49 & 0xffffffff) << 2) +
                              ((uint)bVar10 - (uint)bVar11) * 0xb) >> 1) * iVar33 +
                        ((int)(((iStack_128 +
                                (int)(uVar47 - uVar29) + (int)((uVar47 - uVar29 & 0xffffffff) << 1))
                               - ((uint)bVar13 + (uint)bVar13 * 4)) +
                              ((uint)bVar3 * 8 - (uint)bVar3)) >> 1) * iVar42 +
                       ((int)((((uint)bVar15 * 2 + (uint)bVar4) * 2 - (uint)bVar7) - iVar39) >> 1) *
                       0x100) * iVar50 +
                       (((int)((((int)(((((uVar32 - uVar49 & 0x7fffffff) * 2 - uVar52) - uVar26) +
                                        uVar46 + uVar44 & 0xffffffff) << 1) - (uint)bVar14) +
                               (uint)bVar8) * 2 + ((int)((uVar20 & 0xffffffff) << 3) - (int)uVar20)
                               + ((uint)bVar15 - (uint)bVar11) * 0xb +
                              (int)(uVar41 - uVar54) + (int)((uVar41 - uVar54 & 0xffffffff) << 2))
                        >> 1) * iVar25 +
                        (((((int)((((((uVar55 - uVar41) - uVar44) - uVar32) - uVar30) + uVar49 +
                                   uVar52 + uVar54 & 0xffffffff) << 1) +
                           (int)uVar51 + (int)((uVar51 & 0xffffffff) << 1)) - (uint)bVar6) -
                         (uint)bVar8) + (uint)bVar14 + (uint)bVar37) * iVar33 +
                       ((((((int)((uVar49 - uVar32 & 0xffffffff) << 1) - (uint)bVar6) - (uint)bVar12
                          ) - (uint)bVar15) - (uint)bVar4) + (uint)bVar7 + (uint)bVar10 +
                        (uint)bVar11 + (uint)bVar37) * iVar42) * iVar34 +
                       (((int)(((int)(((((uVar32 - uVar35) - uVar26 & 0x7fffffff) * 2 - uVar52) +
                                       uVar29 + uVar45 & 0xffffffff) << 1) -
                               ((uint)bVar5 + (uint)bVar5 * 4)) + ((uint)bVar4 * 8 - (uint)bVar4) +
                              (int)uVar21 + (int)((uVar21 & 0xffffffff) << 1)) >> 1) * iVar25 +
                        (((((((uint)bVar5 - (uint)bVar4) * 2 - (uint)bVar12) - (uint)bVar10) -
                          (uint)bVar3) - (uint)bVar8) + (uint)bVar15 + (uint)bVar9 + (uint)bVar11 +
                        (uint)bVar37) * iVar33 +
                       ((((uint)bVar11 - (uint)bVar3) - (uint)bVar4) + (uint)bVar37) * iVar42) *
                       iVar1 + (int)(((longlong)
                                      ((int)((((uint)bVar10 * 2 + (uint)bVar3) * 2 - (uint)bVar9) -
                                            iVar39) >> 1) * (longlong)iVar25 +
                                      (longlong)
                                      ((int)((((int)(uVar35 - uVar29) +
                                              (int)((uVar35 - uVar29 & 0xffffffff) << 1)) -
                                             (uint)bVar3) + (uint)bVar9) >> 1) * (longlong)iVar33 +
                                      (longlong)
                                      ((int)((((int)(uVar35 - uVar27) +
                                              (int)((uVar35 - uVar27 & 0xffffffff) << 1)) -
                                             (uint)bVar4) + (uint)bVar7) >> 1) * (longlong)iVar34 +
                                      (longlong)((int)((uint)bVar15 - (uint)bVar4) >> 1) *
                                      (longlong)iVar1 +
                                      (longlong)((int)((uint)bVar10 - (uint)bVar3) >> 1) *
                                      (longlong)iVar42 + uVar35 * 0x100 & 0xffffffff) << 8);
              if (iVar39 >> 0x10 < 0x100) {
                bVar37 = -(char)(iVar39 >> 0x1f) - 1U & (byte)((uint)iVar39 >> 0x10);
              }
              else {
                bVar37 = 0xff;
              }
              pbVar28 = (byte *)(iVar38 + iVar53);
              puStack_154[4] = bVar37;
              bVar37 = pbVar28[-4];
              uVar29 = (ulonglong)bVar37;
              bVar3 = pbVar28[4];
              uVar23 = (ulonglong)bVar3;
              iVar39 = *(int *)(param_5 + 0x50);
              bVar4 = *pbVar28;
              uVar30 = (ulonglong)bVar4;
              bVar5 = pbVar28[8];
              uVar51 = (ulonglong)bVar5;
              pbVar40 = pbVar28 + iVar39 * -2;
              bVar13 = pbVar28[(iVar39 + 2) * 2];
              uVar46 = (ulonglong)bVar13;
              pbVar43 = pbVar28 + iVar39 * 4;
              bVar14 = pbVar28[(iVar39 + 2) * 4];
              bVar6 = *pbVar40;
              uVar27 = (ulonglong)bVar6;
              bVar15 = pbVar28[(iVar39 + -2) * 2];
              uVar47 = (ulonglong)bVar15;
              bVar7 = pbVar40[-4];
              uVar21 = (ulonglong)bVar7;
              bVar8 = pbVar40[4];
              uVar49 = (ulonglong)bVar8;
              bVar9 = pbVar43[-4];
              uVar45 = (ulonglong)bVar9;
              uVar41 = (ulonglong)pbVar28[(iVar39 + 4) * 2];
              bVar16 = pbVar28[iVar39 * 2];
              uVar26 = (ulonglong)bVar16;
              bVar10 = pbVar40[8];
              uVar44 = (ulonglong)bVar10;
              bVar11 = *pbVar43;
              uVar54 = (ulonglong)bVar11;
              bVar12 = pbVar43[4];
              uVar18 = uVar54 + (uVar29 + uVar27) * -2 + uVar51;
              uVar32 = ((uVar30 * 2 + uVar47 + uVar49) * 2 - (ulonglong)bVar12) - uVar41;
              uVar19 = ((uVar26 - uVar46) - uVar51) + uVar29;
              iVar38 = (uint)bVar4 + (uint)bVar4 * 4;
              uVar35 = uVar46 - uVar26;
              uVar20 = (uVar30 - uVar23) + uVar35;
              iVar25 = (((int)(((int)((uVar18 & 0xffffffff) << 3) - (int)uVar18) +
                               (int)(((((uVar46 + uVar21) * 2 - uVar45) - uVar44 & 0x7fffffff) * 2 +
                                      (ulonglong)bVar14 & 0xffffffff) << 1) +
                               (int)uVar32 + (int)((uVar32 & 0xffffffff) << 2) +
                              ((uint)bVar16 + (uint)bVar3) * -0xd) >> 1) * iVar25 +
                        ((int)((int)(((((((uVar27 - uVar49 & 0x7fffffff) * 2 - uVar54) - uVar21) +
                                        (ulonglong)bVar12 + uVar44 & 0x7fffffff) * 2 -
                                      (ulonglong)bVar14) + uVar45 & 0xffffffff) << 1) +
                               ((int)((uVar19 & 0xffffffff) << 3) - (int)uVar19) +
                               (int)(uVar41 - uVar47) + (int)((uVar41 - uVar47 & 0xffffffff) << 2) +
                              ((uint)bVar3 - (uint)bVar4) * 0xb) >> 1) * iVar33 +
                        ((int)((((int)(((((uVar27 - uVar30) - uVar21 & 0x7fffffff) * 2 - uVar54) +
                                        uVar45 + uVar26 & 0xffffffff) << 1) +
                                (int)(uVar46 - uVar23) + (int)((uVar46 - uVar23 & 0xffffffff) << 1))
                               - ((uint)bVar15 + (uint)bVar15 * 4)) +
                              ((uint)bVar37 * 8 - (uint)bVar37)) >> 1) * iVar42 +
                       ((int)((((uint)bVar16 * 2 + (uint)bVar6) * 2 - (uint)bVar11) - iVar38) >> 1)
                       * 0x100) * iVar50 +
                       (((int)((int)((((int)(((((uVar29 - uVar47 & 0x7fffffff) * 2 - uVar51) -
                                              uVar21) + uVar45 + uVar41 & 0xffffffff) << 1) -
                                      (uint)bVar14) + uVar44 & 0xffffffff) << 1) +
                               ((((uint)bVar3 - (uint)bVar11) - (uint)bVar13) + (uint)bVar6) * 7 +
                               ((uint)bVar16 - (uint)bVar4) * 0xb + ((uint)bVar12 - (uint)bVar8) * 5
                              ) >> 1) * iVar25 +
                        (((((int)((((((((uint)bVar11 - (uint)bVar12) -
                                      (uint)pbVar28[(iVar39 + 4) * 2]) - (uint)bVar37) - (uint)bVar6
                                    ) + (uint)bVar15 + (uint)bVar5) + uVar49 & 0xffffffff) << 1) +
                           (int)uVar20 + (int)((uVar20 & 0xffffffff) << 1)) - (uint)bVar9) -
                         (uint)bVar10) + (uint)bVar14 + (uint)bVar7) * iVar33 +
                       ((((((int)((uVar47 - uVar29 & 0xffffffff) << 1) - (uint)bVar9) - (uint)bVar13
                          ) - (uint)bVar16) - (uint)bVar6) + (uint)bVar11 + (uint)bVar3 +
                        (uint)bVar4 + (uint)bVar7) * iVar42) * iVar34 +
                       (((int)(((int)(((((ulonglong)(((uint)bVar37 - (uint)bVar4) - (uint)bVar7) &
                                        0x7fffffff) * 2 - uVar51) + uVar23 + uVar44 & 0xffffffff) <<
                                     1) - ((uint)bVar8 + (uint)bVar8 * 4)) +
                               ((uint)bVar6 * 8 - (uint)bVar6) +
                              (int)uVar35 + (int)((uVar35 & 0xffffffff) << 1)) >> 1) * iVar25 +
                        ((((((int)((uVar49 - uVar27 & 0xffffffff) << 1) - (uint)bVar13) -
                           (uint)bVar3) - (uint)bVar37) - (uint)bVar10) + (uint)bVar16 + (uint)bVar5
                         + (uint)bVar4 + (uint)bVar7) * iVar33 +
                       ((((uint)bVar4 - (uint)bVar37) - (uint)bVar6) + (uint)bVar7) * iVar42) *
                       iVar1 + (int)(((longlong)
                                      ((int)((((uint)bVar3 * 2 + (uint)bVar37) * 2 - (uint)bVar5) -
                                            iVar38) >> 1) * (longlong)iVar25 +
                                      (longlong)
                                      ((int)((((int)(uVar30 - uVar23) +
                                              (int)((uVar30 - uVar23 & 0xffffffff) << 1)) -
                                             (uint)bVar37) + (uint)bVar5) >> 1) * (longlong)iVar33 +
                                      (longlong)
                                      ((int)((((int)(uVar30 - uVar26) +
                                              (int)((uVar30 - uVar26 & 0xffffffff) << 1)) -
                                             (uint)bVar6) + (uint)bVar11) >> 1) * (longlong)iVar34 +
                                      (longlong)((int)((uint)bVar16 - (uint)bVar6) >> 1) *
                                      (longlong)iVar1 +
                                      (longlong)((int)((uint)bVar3 - (uint)bVar37) >> 1) *
                                      (longlong)iVar42 + uVar30 * 0x100 & 0xffffffff) << 8);
              if (iVar25 >> 0x10 < 0x100) {
                bVar37 = -(char)(iVar25 >> 0x1f) - 1U & (byte)((uint)iVar25 >> 0x10);
              }
              else {
                bVar37 = 0xff;
              }
              puStack_148[4] = bVar37;
              puVar36 = puStack_148;
              puVar31 = puStack_154;
            }
            puVar31 = puVar31 + 4;
            iStack_140 = iStack_140 + 2;
            puVar36 = puVar36 + 4;
            puStack_154 = puVar31;
            puStack_148 = puVar36;
          } while (iStack_140 < *(int *)(param_5 + 0x58));
        }
      }
      iStack_10c = iStack_10c + 1;
    } while (iStack_10c < *(int *)(param_5 + 0x5c));
  }
  return;
}
