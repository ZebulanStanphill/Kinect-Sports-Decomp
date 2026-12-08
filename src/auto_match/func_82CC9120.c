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

extern unsigned int lbl_83236BF4;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82CC9120(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  int iVar1;
  int iVar2;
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
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined1 *puVar30;
  ulonglong uVar31;
  int iVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  int iVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  undefined1 *puVar38;
  ulonglong uVar39;
  byte *pbVar40;
  int iVar41;
  int iVar43;
  ulonglong uVar42;
  ulonglong uVar44;
  int iVar45;
  int iVar46;
  byte bVar47;
  int iVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  int iVar51;
  byte *pbVar54;
  ulonglong uVar52;
  ulonglong uVar53;
  ulonglong uVar55;
  byte *pbVar57;
  ulonglong uVar56;
  ulonglong uVar58;
  ulonglong uVar59;
  undefined1 *puVar60;
  ulonglong uVar61;
  ulonglong uVar62;
  double dVar63;
  int iStack_168;
  undefined1 *puStack_160;
  int iStack_158;
  undefined1 *puStack_140;
  undefined1 *puStack_13c;
  int iStack_128;
  int iStack_114;
  int iStack_100;
  int iStack_f8;
  
  iVar18 = *(int *)(param_5 + 0x68);
  iVar19 = *(int *)(param_5 + 0x6c);
  iVar20 = *(int *)(param_5 + 0x50) >> 1;
  iStack_f8 = 0;
  if (0 < *(int *)(param_5 + 0x5c)) {
    puVar60 = (undefined1 *)(*(int *)(param_5 + 0x78) + -1);
    param_2 = param_2 - param_1;
    puVar30 = (undefined1 *)(*(int *)(param_5 + 0x74) + -1);
    puVar38 = (undefined1 *)(*(int *)(param_5 + 0x70) + -1);
    puStack_160 = puVar38;
    puStack_140 = puVar30;
    puStack_13c = puVar60;
    do {
      bVar27 = true;
      bVar26 = true;
      dVar63 = 0.0;
      if (*(int *)(param_5 + 0x60) != 0) {
        dVar63 = (param_3 - 1.0) * 0.5;
      }
      dVar63 = dVar63 + (double)(longlong)iStack_f8 * param_3 + param_4;
      iVar32 = (int)dVar63;
      iVar1 = (int)(dVar63 * 0.5);
      iVar43 = *(int *)(param_5 + 0x50) * iVar32 + *(int *)(param_5 + 100);
      iVar35 = (int)(dVar63 * 128.0 - (double)(longlong)(iVar1 << 8));
      iVar2 = (int)(dVar63 * 256.0 - (double)(longlong)(iVar32 << 8));
      iVar41 = iVar2 * iVar2 >> 8;
      iVar21 = iVar41 * iVar2 >> 8;
      iVar22 = iVar35 * iVar35 >> 8;
      iVar23 = iVar22 * iVar35 >> 8;
      if ((iVar32 < 2) || (*(int *)(param_5 + 0x54) + -4 <= iVar32)) {
        if (iVar32 < *(int *)(param_5 + 0x54)) {
          iVar35 = 0;
          iVar46 = *(int *)(param_5 + 0x58);
          if (iVar32 < *(int *)(param_5 + 0x54) + -1) {
            dVar63 = param_2;
            if (0 < iVar46) {
              do {
                dVar63 = dVar63 + param_1;
                iVar32 = (int)dVar63;
                if ((iVar32 < 0) || (*(int *)(param_5 + 0x50) <= iVar32)) {
                  puVar38[1] = 0x10;
                  if (!bVar27) goto LAB_82cca3dc;
                  puVar30[1] = 0x80;
                  bVar27 = false;
                  puVar60[1] = 0x80;
                  puVar60 = puVar60 + 1;
                  puVar30 = puVar30 + 1;
                }
                else {
                  puVar38[1] = (char)((ulonglong)
                                      ((longlong)(int)(uint)*(byte *)(iVar32 + iVar43) *
                                       (longlong)(0x100 - iVar2) +
                                      (longlong)
                                      (int)(uint)*(byte *)(*(int *)(param_5 + 0x50) + iVar32 +
                                                          iVar43) * (longlong)iVar2) >> 8);
                  if (bVar27) {
                    bVar27 = false;
                    iVar32 = iVar1 * iVar20 + (iVar32 >> 1);
                    puVar30[1] = *(undefined1 *)(iVar32 + iVar18);
                    puVar30 = puVar30 + 1;
                    puVar60[1] = *(undefined1 *)(iVar32 + iVar19);
                    puVar60 = puVar60 + 1;
                  }
                  else {
LAB_82cca3dc:
                    bVar27 = true;
                  }
                }
                puVar38 = puVar38 + 1;
                iVar46 = *(int *)(param_5 + 0x58);
                iVar35 = iVar35 + 1;
                puStack_160 = puVar38;
                puStack_140 = puVar30;
                puStack_13c = puVar60;
              } while (iVar35 < iVar46);
            }
          }
          else {
            dVar63 = param_2;
            if (0 < iVar46) {
              do {
                dVar63 = dVar63 + param_1;
                iVar32 = (int)dVar63;
                if ((iVar32 < 0) || (*(int *)(param_5 + 0x50) <= iVar32)) {
                  puVar38[1] = 0x10;
                  if (!bVar27) goto LAB_82cca48c;
                  puVar30[1] = 0x80;
                  bVar27 = false;
                  puVar60[1] = 0x80;
                  puVar60 = puVar60 + 1;
                  puVar30 = puVar30 + 1;
                }
                else {
                  puVar38[1] = *(undefined1 *)(iVar32 + iVar43);
                  if (bVar27) {
                    bVar27 = false;
                    iVar32 = iVar1 * iVar20 + (iVar32 >> 1);
                    puVar30[1] = *(undefined1 *)(iVar32 + iVar18);
                    puVar30 = puVar30 + 1;
                    puVar60[1] = *(undefined1 *)(iVar32 + iVar19);
                    puVar60 = puVar60 + 1;
                  }
                  else {
LAB_82cca48c:
                    bVar27 = true;
                  }
                }
                puVar38 = puVar38 + 1;
                iVar46 = *(int *)(param_5 + 0x58);
                iVar35 = iVar35 + 1;
                puStack_160 = puVar38;
                puStack_140 = puVar30;
                puStack_13c = puVar60;
              } while (iVar35 < iVar46);
            }
          }
        }
        else {
          iVar46 = *(int *)(param_5 + 0x58);
          iVar32 = 0;
          if (0 < iVar46) {
            do {
              puVar38[1] = 0x10;
              bVar27 = !bVar27;
              puVar38 = puVar38 + 1;
              if (!bVar27) {
                puVar30 = puVar30 + 1;
                *puVar30 = 0x80;
                puVar60 = puVar60 + 1;
                *puVar60 = 0x80;
              }
              iVar46 = *(int *)(param_5 + 0x58);
              iVar32 = iVar32 + 1;
              puStack_160 = puVar38;
              puStack_140 = puVar30;
              puStack_13c = puVar60;
            } while (iVar32 < iVar46);
          }
        }
      }
      else {
        iVar46 = *(int *)(param_5 + 0x58);
        iStack_114 = 0;
        dVar63 = param_2;
        if (0 < iVar46) {
          do {
            dVar63 = dVar63 + param_1;
            iVar32 = (int)dVar63;
            iVar46 = (int)(dVar63 * 256.0 - (double)(longlong)(iVar32 << 8));
            if ((iVar32 < 2) || (*(int *)(param_5 + 0x50) + -4 <= iVar32)) {
              iVar24 = *(int *)(param_5 + 0x50);
              if (iVar32 < iVar24) {
                if (iVar32 < iVar24 + -1) {
                  pbVar40 = (byte *)(iVar24 + iVar32 + iVar43);
                  bVar47 = *(byte *)(iVar32 + iVar43 + 1);
                  bVar3 = *pbVar40;
                  puVar38[1] = (char)(((int)(((((uint)pbVar40[1] - (uint)bVar47) - (uint)bVar3) +
                                             (uint)*(byte *)(iVar32 + iVar43)) * iVar46 * iVar2) >>
                                      8) + ((0x100 - iVar46) - iVar2) *
                                           (uint)*(byte *)(iVar32 + iVar43) + (uint)bVar47 * iVar46
                                      + (uint)bVar3 * iVar2 >> 8);
                }
                else {
                  puVar38[1] = (char)((ulonglong)
                                      ((longlong)(int)(uint)*(byte *)(iVar32 + iVar43) *
                                       (longlong)(0x100 - iVar2) +
                                      (longlong)(int)(uint)*(byte *)(iVar24 + iVar32 + iVar43) *
                                      (longlong)iVar2) >> 8);
                }
                puStack_160 = puVar38 + 1;
                if (bVar26) {
                  bVar26 = false;
                  iVar32 = iVar1 * iVar20 + (iVar32 >> 1);
                  puVar30[1] = *(undefined1 *)(iVar32 + iVar18);
                  puVar30 = puVar30 + 1;
                  puVar60[1] = *(undefined1 *)(iVar32 + iVar19);
                  puVar60 = puVar60 + 1;
                  puStack_140 = puVar30;
                  puStack_13c = puVar60;
                }
                else {
LAB_82cca1b8:
                  bVar26 = true;
                }
              }
              else {
                puVar38[1] = 0x10;
                puStack_160 = puVar38 + 1;
                if (!bVar26) goto LAB_82cca1b8;
                puVar30[1] = 0x80;
                puVar30 = puVar30 + 1;
                puVar60[1] = 0x80;
                puVar60 = puVar60 + 1;
                bVar26 = false;
                puStack_140 = puVar30;
                puStack_13c = puVar60;
              }
            }
            else {
              pbVar40 = (byte *)(iVar32 + iVar43);
              iVar32 = *(int *)(param_5 + 0x50);
              bVar15 = pbVar40[iVar32];
              uVar36 = (ulonglong)bVar15;
              bVar47 = *pbVar40;
              uVar44 = (ulonglong)bVar47;
              bVar3 = pbVar40[-1];
              uVar39 = (ulonglong)bVar3;
              bVar4 = pbVar40[2];
              uVar33 = (ulonglong)bVar4;
              bVar5 = pbVar40[1];
              uVar37 = (ulonglong)bVar5;
              pbVar57 = pbVar40 + -iVar32;
              iVar24 = iVar46 * iVar46 >> 8;
              pbVar54 = pbVar40 + iVar32 * 2;
              bVar6 = pbVar40[iVar32 + 1];
              uVar61 = (ulonglong)bVar6;
              bVar7 = pbVar57[-1];
              uVar34 = (ulonglong)bVar7;
              bVar8 = *pbVar57;
              uVar42 = (ulonglong)bVar8;
              bVar9 = pbVar57[1];
              uVar58 = (ulonglong)bVar9;
              bVar10 = pbVar40[iVar32 + -1];
              uVar59 = (ulonglong)bVar10;
              bVar11 = pbVar54[-1];
              uVar55 = (ulonglong)bVar11;
              uVar50 = (ulonglong)pbVar54[1];
              bVar12 = pbVar54[2];
              bVar13 = *pbVar54;
              uVar31 = (ulonglong)bVar13;
              bVar14 = pbVar57[2];
              uVar56 = (ulonglong)bVar14;
              uVar28 = (ulonglong)pbVar40[iVar32 + 2];
              uVar52 = uVar31 + (uVar39 + uVar42) * -2 + uVar33;
              uVar49 = ((uVar44 * 2 + uVar59 + uVar58) * 2 - uVar50) - uVar28;
              uVar53 = ((uVar36 - uVar61) - uVar33) + uVar39;
              iVar32 = iVar24 * iVar46 >> 8;
              iVar48 = (uint)bVar47 + (uint)bVar47 * 4;
              uVar29 = ((uVar61 - uVar36) - uVar37) + uVar44;
              iStack_128 = (int)(((((((uVar39 - uVar59 & 0x7fffffff) * 2 - uVar33) - uVar34) +
                                    uVar55 + uVar28 & 0x7fffffff) * 2 - (ulonglong)bVar12) + uVar56
                                 & 0x7fffffff) << 1);
              iStack_100 = (int)((((((uVar31 - uVar50) - uVar28) - uVar39) - uVar42) + uVar59 +
                                  uVar33 + uVar58 & 0x7fffffff) << 1);
              iVar32 = (((int)(((int)((uVar52 & 0xffffffff) << 3) - (int)uVar52) +
                               ((int)((((uVar61 + uVar34) * 2 - uVar55) - uVar56 & 0xffffffff) << 1)
                               + (uint)bVar12) * 2 + (int)uVar49 + (int)((uVar49 & 0xffffffff) << 2)
                              + ((uint)bVar15 + (uint)bVar5) * -0xd) >> 1) * iVar24 +
                        ((int)((int)(((((((uVar42 - uVar58 & 0x7fffffff) * 2 - uVar31) - uVar34) +
                                        uVar50 + uVar56 & 0x7fffffff) * 2 - (ulonglong)bVar12) +
                                      uVar55 & 0xffffffff) << 1) +
                               ((int)((uVar53 & 0xffffffff) << 3) - (int)uVar53) +
                               (int)(uVar28 - uVar59) + (int)((uVar28 - uVar59 & 0xffffffff) << 2) +
                              ((uint)bVar5 - (uint)bVar47) * 0xb) >> 1) * iVar32 +
                        ((int)((((((int)(((uVar42 - uVar44) - uVar34 & 0xffffffff) << 1) -
                                  (uint)bVar13) + (uint)bVar11 + (uint)bVar15) * 2 +
                                (int)(uVar61 - uVar37) + (int)((uVar61 - uVar37 & 0xffffffff) << 1))
                               - ((uint)bVar10 + (uint)bVar10 * 4)) +
                              ((uint)bVar3 * 8 - (uint)bVar3)) >> 1) * iVar46 +
                       ((int)((((uint)bVar15 * 2 + (uint)bVar8) * 2 - iVar48) - (uint)bVar13) >> 1)
                       * 0x100) * iVar41 +
                       (((int)(iStack_128 +
                               ((((uint)bVar5 - (uint)bVar13) - (uint)bVar6) + (uint)bVar8) * 7 +
                               ((uint)bVar15 - (uint)bVar47) * 0xb +
                              (int)(uVar50 - uVar58) + (int)((uVar50 - uVar58 & 0xffffffff) << 2))
                        >> 1) * iVar24 +
                        ((((iStack_100 + (int)uVar29 + (int)((uVar29 & 0xffffffff) << 1)) -
                          (uint)bVar11) - (uint)bVar14) + (uint)bVar12 + (uint)bVar7) * iVar32 +
                       ((((((int)((uVar59 - uVar39 & 0xffffffff) << 1) - (uint)bVar11) - (uint)bVar6
                          ) - (uint)bVar15) - (uint)bVar8) + (uint)bVar13 + (uint)bVar5 +
                        (uint)bVar47 + (uint)bVar7) * iVar46) * iVar21 +
                       (((int)((((int)(((((uVar39 - uVar44) - uVar34 & 0x7fffffff) * 2 - uVar33) +
                                        uVar37 + uVar56 & 0xffffffff) << 1) +
                                (int)(uVar61 - uVar36) + (int)((uVar61 - uVar36 & 0xffffffff) << 1))
                               - ((uint)bVar9 + (uint)bVar9 * 4)) + ((uint)bVar8 * 8 - (uint)bVar8))
                        >> 1) * iVar24 +
                        ((((((int)((uVar58 - uVar42 & 0xffffffff) << 1) - (uint)bVar6) - (uint)bVar5
                           ) - (uint)bVar3) - (uint)bVar14) + (uint)bVar15 + (uint)bVar4 +
                         (uint)bVar47 + (uint)bVar7) * iVar32 +
                       ((((uint)bVar47 - (uint)bVar3) - (uint)bVar8) + (uint)bVar7) * iVar46) *
                       iVar2 + (int)(((longlong)
                                      ((int)((((uint)bVar5 * 2 + (uint)bVar3) * 2 - iVar48) -
                                            (uint)bVar4) >> 1) * (longlong)iVar24 +
                                      (longlong)
                                      ((int)((((int)(uVar44 - uVar37) +
                                              (int)((uVar44 - uVar37 & 0xffffffff) << 1)) -
                                             (uint)bVar3) + (uint)bVar4) >> 1) * (longlong)iVar32 +
                                      (longlong)
                                      ((int)((((int)(uVar44 - uVar36) +
                                              (int)((uVar44 - uVar36 & 0xffffffff) << 1)) -
                                             (uint)bVar8) + (uint)bVar13) >> 1) * (longlong)iVar21 +
                                      (longlong)((int)((uint)bVar5 - (uint)bVar3) >> 1) *
                                      (longlong)iVar46 +
                                      (longlong)((int)((uint)bVar15 - (uint)bVar8) >> 1) *
                                      (longlong)iVar2 + uVar44 * 0x100 & 0xffffffff) << 8);
              if (iVar32 >> 0x10 < 0x100) {
                bVar47 = -(char)(iVar32 >> 0x1f) - 1U & (byte)((uint)iVar32 >> 0x10);
              }
              else {
                bVar47 = 0xff;
              }
              puVar38 = puStack_160 + 1;
              puStack_160[1] = bVar47;
              puVar30 = puStack_140;
              puVar60 = puStack_13c;
              puStack_160 = puVar38;
              if (!bVar26) goto LAB_82cca1b8;
              iVar45 = iVar1 * iVar20 + (int)(dVar63 * 0.5);
              iVar51 = iVar20 * 2;
              pbVar40 = (byte *)(iVar45 + iVar18);
              pbVar54 = pbVar40 + -iVar20;
              bVar47 = *pbVar40;
              uVar44 = (ulonglong)bVar47;
              bVar10 = pbVar40[iVar20 + 1];
              uVar55 = (ulonglong)bVar10;
              bVar3 = pbVar54[-1];
              uVar34 = (ulonglong)bVar3;
              bVar4 = *pbVar54;
              uVar37 = (ulonglong)bVar4;
              bVar5 = pbVar40[-1];
              uVar39 = (ulonglong)bVar5;
              bVar11 = pbVar40[iVar20 + -1];
              uVar56 = (ulonglong)bVar11;
              iVar48 = (uint)bVar47 + (uint)bVar47 * 4;
              bVar12 = pbVar40[iVar51 + -1];
              uVar53 = (ulonglong)bVar12;
              bVar6 = pbVar54[1];
              uVar59 = (ulonglong)bVar6;
              bVar13 = pbVar40[iVar51];
              uVar62 = (ulonglong)bVar13;
              uVar49 = (ulonglong)pbVar40[iVar51 + 1];
              bVar7 = pbVar54[2];
              uVar52 = (ulonglong)bVar7;
              bVar8 = pbVar40[2];
              uVar61 = (ulonglong)bVar8;
              uVar50 = (ulonglong)pbVar40[iVar20 + 2];
              uVar33 = uVar62 + (uVar39 + uVar37) * -2 + uVar61;
              bVar14 = pbVar40[iVar51 + 2];
              bVar15 = pbVar40[iVar20];
              uVar36 = (ulonglong)bVar15;
              bVar9 = pbVar40[1];
              uVar42 = (ulonglong)bVar9;
              uVar28 = ((uVar44 * 2 + uVar56 + uVar59) * 2 - uVar49) - uVar50;
              iVar32 = (int)(dVar63 * 128.0 - (double)(longlong)((int)(dVar63 * 0.5) << 8));
              iVar46 = iVar32 * iVar32 >> 8;
              iVar24 = iVar46 * iVar32 >> 8;
              iStack_158 = (int)(((((uVar37 - uVar59 & 0x7fffffff) * 2 - uVar62) - uVar34) + uVar49
                                  + uVar52 & 0x7fffffff) << 1);
              uVar29 = ((uVar36 - uVar55) - uVar61) + uVar39;
              uVar31 = uVar55 - uVar36;
              uVar58 = (uVar31 - uVar42) + uVar44;
              iVar48 = (((int)(((int)((uVar33 & 0xffffffff) << 3) - (int)uVar33) +
                               (int)(((((uVar55 + uVar34) * 2 - uVar53) - uVar52 & 0x7fffffff) * 2 +
                                      (ulonglong)bVar14 & 0xffffffff) << 1) +
                               (int)uVar28 + (int)((uVar28 & 0xffffffff) << 2) +
                              ((uint)bVar15 + (uint)bVar9) * -0xd) >> 1) * iVar46 +
                        ((int)(((iStack_158 - (uint)bVar14) + (uint)bVar12) * 2 +
                               ((int)((uVar29 & 0xffffffff) << 3) - (int)uVar29) +
                               ((uint)pbVar40[iVar20 + 2] - (uint)bVar11) * 5 +
                              ((uint)bVar9 - (uint)bVar47) * 0xb) >> 1) * iVar24 +
                        ((int)((((int)(((((uVar37 - uVar44) - uVar34 & 0x7fffffff) * 2 - uVar62) +
                                        uVar53 + uVar36 & 0xffffffff) << 1) +
                                (int)(uVar55 - uVar42) + (int)((uVar55 - uVar42 & 0xffffffff) << 1))
                               - ((uint)bVar11 + (uint)bVar11 * 4)) +
                              ((uint)bVar5 * 8 - (uint)bVar5)) >> 1) * iVar32 +
                       ((int)((((uint)bVar15 * 2 + (uint)bVar4) * 2 - iVar48) - (uint)bVar13) >> 1)
                       * 0x100) * iVar22 +
                       (((int)((int)((((int)(((((uVar39 - uVar56 & 0x7fffffff) * 2 - uVar61) -
                                              uVar34) + uVar53 + uVar50 & 0xffffffff) << 1) -
                                      (uint)bVar14) + uVar52 & 0xffffffff) << 1) +
                               ((((uint)bVar9 - (uint)bVar13) - (uint)bVar10) + (uint)bVar4) * 7 +
                               ((uint)bVar15 - (uint)bVar47) * 0xb +
                              (int)(uVar49 - uVar59) + (int)((uVar49 - uVar59 & 0xffffffff) << 2))
                        >> 1) * iVar46 +
                        (((((int)((((((uVar62 - uVar49) - uVar50) - uVar39) - uVar37) + uVar56 +
                                   uVar61 + uVar59 & 0xffffffff) << 1) +
                           (int)uVar58 + (int)((uVar58 & 0xffffffff) << 1)) - (uint)bVar12) -
                         (uint)bVar7) + (uint)bVar14 + (uint)bVar3) * iVar24 +
                       ((((((int)((uVar56 - uVar39 & 0xffffffff) << 1) - (uint)bVar12) -
                          (uint)bVar10) - (uint)bVar15) - (uint)bVar4) + (uint)bVar13 + (uint)bVar9
                        + (uint)bVar47 + (uint)bVar3) * iVar32) * iVar23 +
                       (((int)((((int)(((((uVar39 - uVar44) - uVar34 & 0x7fffffff) * 2 - uVar61) +
                                        uVar42 + uVar52 & 0xffffffff) << 1) +
                                (int)uVar31 + (int)((uVar31 & 0xffffffff) << 1)) -
                               ((uint)bVar6 + (uint)bVar6 * 4)) + ((uint)bVar4 * 8 - (uint)bVar4))
                        >> 1) * iVar46 +
                        ((((((int)((uVar59 - uVar37 & 0xffffffff) << 1) - (uint)bVar10) -
                           (uint)bVar9) - (uint)bVar5) - (uint)bVar7) + (uint)bVar15 + (uint)bVar8 +
                         (uint)bVar47 + (uint)bVar3) * iVar24 +
                       ((((uint)bVar47 - (uint)bVar5) - (uint)bVar4) + (uint)bVar3) * iVar32) *
                       iVar35 + (int)(((longlong)
                                       ((int)((((uint)bVar9 * 2 + (uint)bVar5) * 2 - iVar48) -
                                             (uint)bVar8) >> 1) * (longlong)iVar46 +
                                       (longlong)
                                       ((int)((((int)(uVar44 - uVar36) +
                                               (int)((uVar44 - uVar36 & 0xffffffff) << 1)) -
                                              (uint)bVar4) + (uint)bVar13) >> 1) * (longlong)iVar23
                                       + (longlong)
                                         ((int)((((int)(uVar44 - uVar42) +
                                                 (int)((uVar44 - uVar42 & 0xffffffff) << 1)) -
                                                (uint)bVar5) + (uint)bVar8) >> 1) * (longlong)iVar24
                                       + (longlong)((int)((uint)bVar9 - (uint)bVar5) >> 1) *
                                         (longlong)iVar32 +
                                       (longlong)((int)((uint)bVar15 - (uint)bVar4) >> 1) *
                                       (longlong)iVar35 + uVar44 * 0x100 & 0xffffffff) << 8);
              if (iVar48 >> 0x10 < 0x100) {
                bVar47 = -(char)(iVar48 >> 0x1f) - 1U & (byte)((uint)iVar48 >> 0x10);
              }
              else {
                bVar47 = 0xff;
              }
              puVar30 = puStack_140 + 1;
              pbVar40 = (byte *)(iVar45 + iVar19);
              puStack_140[1] = bVar47;
              pbVar54 = pbVar40 + -iVar20;
              bVar10 = pbVar40[iVar20 + 1];
              uVar52 = (ulonglong)bVar10;
              bVar11 = pbVar40[iVar20];
              uVar29 = (ulonglong)bVar11;
              bVar47 = pbVar40[2];
              uVar56 = (ulonglong)bVar47;
              bVar3 = pbVar40[-1];
              uVar34 = (ulonglong)bVar3;
              bVar4 = *pbVar54;
              uVar33 = (ulonglong)bVar4;
              bVar5 = *pbVar40;
              uVar37 = (ulonglong)bVar5;
              bVar12 = pbVar40[iVar20 + -1];
              uVar53 = (ulonglong)bVar12;
              bVar6 = pbVar54[1];
              uVar55 = (ulonglong)bVar6;
              bVar7 = pbVar54[-1];
              uVar58 = (ulonglong)bVar7;
              bVar8 = pbVar54[2];
              uVar50 = (ulonglong)bVar8;
              uVar42 = (ulonglong)pbVar40[iVar51 + 1];
              uVar39 = ((uVar29 - uVar52) - uVar56) + uVar34;
              bVar13 = pbVar40[iVar51 + -1];
              bVar14 = pbVar40[iVar51 + 2];
              bVar15 = pbVar40[iVar20 + 2];
              bVar9 = pbVar40[1];
              uVar31 = (ulonglong)bVar9;
              bVar16 = pbVar40[iVar51];
              uVar36 = (ulonglong)bVar16;
              uVar44 = uVar36 + (uVar34 + uVar33) * -2 + uVar56;
              uVar49 = bVar15 - uVar53;
              iStack_168 = (int)((uVar49 & 0x3fffffff) << 2);
              iVar48 = (uint)bVar5 + (uint)bVar5 * 4;
              uVar28 = ((uVar52 - uVar29) - uVar31) + uVar37;
              uVar25 = (uint)bVar9;
              iVar32 = (((int)(((int)((uVar44 & 0xffffffff) << 3) - (int)uVar44) +
                               (int)(((((uVar52 + uVar58) * 2 - (ulonglong)bVar13) - uVar50 &
                                      0x7fffffff) * 2 + (ulonglong)bVar14 & 0xffffffff) << 1) +
                               ((((uint)bVar5 * 2 + (uint)bVar12 + (uint)bVar6) * 2 -
                                (uint)pbVar40[iVar51 + 1]) - (uint)bVar15) * 5 +
                              ((uint)bVar11 + (uint)bVar9) * -0xd) >> 1) * iVar46 +
                        ((int)((((int)(((((uVar33 - uVar55 & 0x7fffffff) * 2 - uVar36) - uVar58) +
                                        uVar42 + uVar50 & 0xffffffff) << 1) - (uint)bVar14) +
                               (uint)bVar13) * 2 + ((int)((uVar39 & 0xffffffff) << 3) - (int)uVar39)
                               + (int)uVar49 + iStack_168 + ((uint)bVar9 - (uint)bVar5) * 0xb) >> 1)
                        * iVar24 +
                        ((int)((((int)(((((uVar33 - uVar37) - uVar58 & 0x7fffffff) * 2 - uVar36) +
                                        (ulonglong)bVar13 + uVar29 & 0xffffffff) << 1) +
                                (int)(uVar52 - uVar31) + (int)((uVar52 - uVar31 & 0xffffffff) << 1))
                               - ((uint)bVar12 + (uint)bVar12 * 4)) +
                              ((uint)bVar3 * 8 - (uint)bVar3)) >> 1) * iVar32 +
                       ((int)((((uint)bVar11 * 2 + (uint)bVar4) * 2 - iVar48) - (uint)bVar16) >> 1)
                       * 0x100) * iVar22 +
                       (((int)((int)(((((ulonglong)
                                        ((((int)((uVar34 - uVar53 & 0xffffffff) << 1) - (uint)bVar47
                                          ) - (uint)bVar7) + (uint)bVar13 + (uint)bVar15) &
                                       0x7fffffff) * 2 - (ulonglong)bVar14) + uVar50 & 0xffffffff)
                                    << 1) +
                               ((((uint)bVar9 - (uint)bVar16) - (uint)bVar10) + (uint)bVar4) * 7 +
                               ((uint)bVar11 - (uint)bVar5) * 0xb +
                              (int)(uVar42 - uVar55) + (int)((uVar42 - uVar55 & 0xffffffff) << 2))
                        >> 1) * iVar46 +
                        (((((int)((((((uVar36 - uVar42) - (ulonglong)bVar15) - uVar34) - uVar33) +
                                   uVar53 + uVar56 + uVar55 & 0xffffffff) << 1) +
                           (int)uVar28 + (int)((uVar28 & 0xffffffff) << 1)) - (uint)bVar13) -
                         (uint)bVar8) + (uint)bVar14 + (uint)bVar7) * iVar24 +
                       (((((((uint)bVar12 - (uint)bVar3) * 2 - (uint)bVar13) - (uint)bVar10) -
                         (uint)bVar11) - (uint)bVar4) + (uint)bVar16 + uVar25 + (uint)bVar5 +
                       (uint)bVar7) * iVar32) * iVar23 +
                       (((int)((((int)(((((uVar34 - uVar37) - uVar58 & 0x7fffffff) * 2 - uVar56) +
                                        uVar31 + uVar50 & 0xffffffff) << 1) +
                                (int)(uVar52 - uVar29) + (int)((uVar52 - uVar29 & 0xffffffff) << 1))
                               - ((uint)bVar6 + (uint)bVar6 * 4)) + ((uint)bVar4 * 8 - (uint)bVar4))
                        >> 1) * iVar46 +
                        ((((((int)((uVar55 - uVar33 & 0xffffffff) << 1) - (uint)bVar10) - uVar25) -
                          (uint)bVar3) - (uint)bVar8) + (uint)bVar11 + (uint)bVar47 + (uint)bVar5 +
                        (uint)bVar7) * iVar24 +
                       ((((uint)bVar5 - (uint)bVar3) - (uint)bVar4) + (uint)bVar7) * iVar32) *
                       iVar35 + (int)(((longlong)
                                       ((int)((((uint)bVar9 * 2 + (uint)bVar3) * 2 - iVar48) -
                                             (uint)bVar47) >> 1) * (longlong)iVar46 +
                                       (longlong)
                                       ((int)((((int)(uVar37 - uVar29) +
                                               (int)((uVar37 - uVar29 & 0xffffffff) << 1)) -
                                              (uint)bVar4) + (uint)bVar16) >> 1) * (longlong)iVar23
                                       + (longlong)
                                         ((int)((((int)(uVar37 - uVar31) +
                                                 (int)((uVar37 - uVar31 & 0xffffffff) << 1)) -
                                                (uint)bVar3) + (uint)bVar47) >> 1) *
                                         (longlong)iVar24 +
                                       (longlong)((int)(uVar25 - bVar3) >> 1) * (longlong)iVar32 +
                                       (longlong)((int)((uint)bVar11 - (uint)bVar4) >> 1) *
                                       (longlong)iVar35 + uVar37 * 0x100 & 0xffffffff) << 8);
              if (iVar32 >> 0x10 < 0x100) {
                bVar47 = -(char)(iVar32 >> 0x1f) - 1U & (byte)((uint)iVar32 >> 0x10);
              }
              else {
                bVar47 = 0xff;
              }
              bVar26 = false;
              puVar60 = puStack_13c + 1;
              puStack_13c[1] = bVar47;
              puStack_140 = puVar30;
              puStack_13c = puVar60;
            }
            iVar46 = *(int *)(param_5 + 0x58);
            iStack_114 = iStack_114 + 1;
            puVar38 = puStack_160;
          } while (iStack_114 < iVar46);
        }
      }
      dVar63 = (double)(longlong)(iStack_f8 + 1) * param_3 + param_4;
      iVar32 = (int)dVar63;
      lbl_83236BF4 = iVar32 << 8;
      iVar41 = *(int *)(param_5 + 0x50) * iVar32 + *(int *)(param_5 + 100);
      iVar1 = (int)(dVar63 * 256.0 - (double)(longlong)lbl_83236BF4);
      iVar35 = iVar1 * iVar1 >> 8;
      iVar2 = iVar35 * iVar1 >> 8;
      if ((iVar32 < 2) || (*(int *)(param_5 + 0x54) + -4 <= iVar32)) {
        if (iVar32 < *(int *)(param_5 + 0x54)) {
          if (iVar32 < *(int *)(param_5 + 0x54) + -1) {
            iVar32 = 0;
            dVar63 = param_2;
            if (0 < iVar46) {
              do {
                dVar63 = dVar63 + param_1;
                iVar35 = (int)dVar63;
                if ((iVar35 < 0) || (*(int *)(param_5 + 0x50) <= iVar35)) {
                  puVar38[1] = 0x10;
                }
                else {
                  puVar38[1] = (char)((ulonglong)
                                      ((longlong)(int)(uint)*(byte *)(iVar35 + iVar41) *
                                       (longlong)(0x100 - iVar1) +
                                      (longlong)
                                      (int)(uint)*(byte *)(iVar35 + *(int *)(param_5 + 0x50) +
                                                          iVar41) * (longlong)iVar1) >> 8);
                }
                iVar32 = iVar32 + 1;
                puVar38 = puVar38 + 1;
                puStack_160 = puVar38;
              } while (iVar32 < *(int *)(param_5 + 0x58));
            }
          }
          else {
            iVar32 = 0;
            dVar63 = param_2;
            if (0 < iVar46) {
              do {
                dVar63 = dVar63 + param_1;
                iVar1 = (int)dVar63;
                if ((iVar1 < 0) || (*(int *)(param_5 + 0x50) <= iVar1)) {
                  puVar38[1] = 0x10;
                }
                else {
                  puVar38[1] = *(undefined1 *)(iVar1 + iVar41);
                }
                iVar32 = iVar32 + 1;
                puVar38 = puVar38 + 1;
                puStack_160 = puVar38;
              } while (iVar32 < *(int *)(param_5 + 0x58));
            }
          }
        }
        else {
          iVar32 = 0;
          if (0 < iVar46) {
            do {
              iVar32 = iVar32 + 1;
              puVar38 = puVar38 + 1;
              *puVar38 = 0x10;
              puStack_160 = puVar38;
            } while (iVar32 < *(int *)(param_5 + 0x58));
          }
        }
      }
      else {
        iStack_114 = 0;
        dVar63 = param_2;
        if (0 < iVar46) {
          do {
            dVar63 = dVar63 + param_1;
            iVar32 = (int)dVar63;
            if ((iVar32 < 2) || (*(int *)(param_5 + 0x50) + -4 <= iVar32)) {
              if (iVar32 < *(int *)(param_5 + 0x50)) {
                puVar38[1] = *(undefined1 *)(iVar32 + iVar41);
              }
              else {
                puVar38[1] = 0x10;
              }
            }
            else {
              pbVar40 = (byte *)(iVar32 + iVar41);
              iVar21 = *(int *)(param_5 + 0x50);
              lbl_83236BF4 = iVar32 << 8;
              pbVar57 = pbVar40 + -iVar21;
              bVar47 = pbVar40[2];
              uVar31 = (ulonglong)bVar47;
              bVar3 = pbVar57[-1];
              uVar34 = (ulonglong)bVar3;
              bVar4 = pbVar40[iVar21 + 1];
              uVar55 = (ulonglong)bVar4;
              pbVar54 = pbVar40 + iVar21 * 2;
              bVar5 = *pbVar40;
              uVar44 = (ulonglong)bVar5;
              bVar6 = pbVar40[iVar21 + -1];
              uVar56 = (ulonglong)bVar6;
              bVar7 = pbVar40[-1];
              uVar42 = (ulonglong)bVar7;
              bVar8 = *pbVar57;
              uVar39 = (ulonglong)bVar8;
              bVar9 = pbVar54[-1];
              uVar52 = (ulonglong)bVar9;
              bVar10 = pbVar57[1];
              uVar58 = (ulonglong)bVar10;
              bVar11 = pbVar57[2];
              uVar53 = (ulonglong)bVar11;
              bVar12 = *pbVar54;
              uVar33 = (ulonglong)bVar12;
              bVar13 = pbVar54[2];
              bVar14 = pbVar54[1];
              bVar15 = pbVar40[1];
              uVar37 = (ulonglong)bVar15;
              bVar17 = pbVar40[iVar21];
              uVar36 = (ulonglong)bVar17;
              bVar16 = pbVar40[iVar21 + 2];
              uVar28 = uVar33 + (uVar42 + uVar39) * -2 + uVar31;
              uVar50 = ((uVar44 * 2 + uVar56 + uVar58) * 2 - (ulonglong)bVar14) - (ulonglong)bVar16;
              iVar32 = (int)(dVar63 * 256.0 - (double)(longlong)lbl_83236BF4);
              uVar29 = ((uVar37 - uVar33) - uVar55) + uVar39;
              iVar21 = iVar32 * iVar32 >> 8;
              iVar22 = (int)(uVar55 - uVar36);
              uVar49 = (iVar22 - (uint)bVar15) + uVar44;
              iStack_128 = (int)(((((((((uint)bVar12 - (uint)bVar14) - (uint)bVar16) - (uint)bVar7)
                                    - (uint)bVar8) + (uint)bVar6) + uVar31 & 0xffffffff) + uVar58 &
                                 0x7fffffff) << 1);
              iStack_168 = (int)((uVar58 - uVar39 & 0x7fffffff) << 1);
              iVar32 = (((int)(((int)((uVar28 & 0xffffffff) << 3) - (int)uVar28) +
                               (int)(((((uVar55 + uVar34) * 2 - uVar52) - uVar53 & 0x7fffffff) * 2 +
                                      (ulonglong)bVar13 & 0xffffffff) << 1) +
                               (int)uVar50 + (int)((uVar50 & 0xffffffff) << 2) +
                              ((uint)bVar17 + (uint)bVar15) * -0xd) >> 1) * iVar35 +
                        ((int)((((int)(((((uVar42 - uVar56 & 0x7fffffff) * 2 - uVar31) - uVar34) +
                                        uVar52 + (ulonglong)bVar16 & 0xffffffff) << 1) -
                                (uint)bVar13) + (uint)bVar11) * 2 +
                               ((int)((uVar29 & 0xffffffff) << 3) - (int)uVar29) +
                               ((uint)bVar17 - (uint)bVar5) * 0xb +
                              ((uint)bVar14 - (uint)bVar10) * 5) >> 1) * iVar2 +
                       ((int)((((int)(((((int)(((uVar42 - uVar44) - uVar34 & 0xffffffff) << 1) -
                                        (uint)bVar47) + (uint)bVar15) + uVar53 & 0xffffffff) << 1) +
                               iVar22 + (int)((uVar55 - uVar36 & 0xffffffff) << 1)) -
                              ((uint)bVar10 + (uint)bVar10 * 4)) + ((uint)bVar8 * 8 - (uint)bVar8))
                       >> 1) * iVar1) * iVar21 +
                       (((int)((int)((((int)(((((uVar39 - uVar58 & 0x7fffffff) * 2 - uVar33) -
                                              uVar34) + (ulonglong)bVar14 + uVar53 & 0xffffffff) <<
                                            1) - (uint)bVar13) + uVar52 & 0xffffffff) << 1) +
                               ((((uint)bVar17 - (uint)bVar4) - (uint)bVar47) + (uint)bVar7) * 7 +
                               ((uint)bVar16 - (uint)bVar6) * 5 + ((uint)bVar15 - (uint)bVar5) * 0xb
                              ) >> 1) * iVar35 +
                        ((((iStack_128 + (int)uVar49 + (int)((uVar49 & 0xffffffff) << 1)) -
                          (uint)bVar9) - (uint)bVar11) + (uint)bVar13 + (uint)bVar3) * iVar2 +
                        (((((iStack_168 - (uint)bVar4) - (uint)bVar15) - (uint)bVar7) - (uint)bVar11
                         ) + (uint)bVar17 + (uint)bVar47 + (uint)bVar5 + (uint)bVar3) * iVar1 +
                       ((int)((((int)(uVar44 - uVar37) + (int)((uVar44 - uVar37 & 0xffffffff) << 1))
                              - (uint)bVar7) + (uint)bVar47) >> 1) * 0x100) * (iVar21 * iVar32 >> 8)
                       + (((int)((((int)(((((uVar39 - uVar44) - uVar34 & 0x7fffffff) * 2 - uVar33) +
                                          uVar52 + uVar36 & 0xffffffff) << 1) +
                                  (int)(uVar55 - uVar37) +
                                  (int)((uVar55 - uVar37 & 0xffffffff) << 1)) -
                                 ((uint)bVar6 + (uint)bVar6 * 4)) + ((uint)bVar7 * 8 - (uint)bVar7))
                          >> 1) * iVar35 +
                          ((((((int)((uVar56 - uVar42 & 0xffffffff) << 1) - (uint)bVar9) -
                             (uint)bVar4) - (uint)bVar17) - (uint)bVar8) + (uint)bVar12 +
                           (uint)bVar15 + (uint)bVar5 + (uint)bVar3) * iVar2 +
                          ((((uint)bVar5 - (uint)bVar7) - (uint)bVar8) + (uint)bVar3) * iVar1 +
                         ((int)((uint)bVar15 - (uint)bVar7) >> 1) * 0x100) * iVar32 +
                       (int)(((longlong)
                              ((int)((((uint)bVar17 * 2 + (uint)bVar8) * 2 - (uint)bVar12) +
                                    (uint)bVar5 * -5) >> 1) * (longlong)iVar35 +
                              (longlong)
                              ((int)((((uint)bVar15 * 2 + (uint)bVar7) * 2 - (uint)bVar47) +
                                    (uint)bVar5 * -5) >> 1) * (longlong)iVar21 +
                              (longlong)
                              ((int)((((int)(uVar44 - uVar36) +
                                      (int)((uVar44 - uVar36 & 0xffffffff) << 1)) - (uint)bVar8) +
                                    (uint)bVar12) >> 1) * (longlong)iVar2 +
                              (longlong)((int)((uint)bVar17 - (uint)bVar8) >> 1) * (longlong)iVar1 +
                              uVar44 * 0x100 & 0xffffffff) << 8);
              if (iVar32 >> 0x10 < 0x100) {
                bVar47 = -(char)(iVar32 >> 0x1f) - 1U & (byte)((uint)iVar32 >> 0x10);
              }
              else {
                bVar47 = 0xff;
              }
              puStack_160[1] = bVar47;
              puVar30 = puStack_140;
              puVar60 = puStack_13c;
              puVar38 = puStack_160;
            }
            puVar38 = puVar38 + 1;
            iStack_114 = iStack_114 + 1;
            puStack_160 = puVar38;
          } while (iStack_114 < *(int *)(param_5 + 0x58));
        }
      }
      iStack_f8 = iStack_f8 + 2;
    } while (iStack_f8 < *(int *)(param_5 + 0x5c));
  }
  return;
}
