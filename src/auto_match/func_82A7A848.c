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

extern unsigned int lbl_820A6CF8;
extern unsigned int lbl_820A6D14;
extern unsigned int lbl_820A6D30;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82A7A848(float *param_1,uint param_2,byte *param_3,int param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  uint uStack_18c;
  int aiStack_160 [4];
  int iStack_150;
  int aiStack_140 [4];
  int iStack_130;
  uint auStack_120 [4];
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint auStack_100 [4];
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  int aiStack_e0 [8];
  int aiStack_c0 [10];
  
  if ((param_2 != 0) && (param_4 != 0)) {
    uStack_18c = param_2 >> 3;
    pbVar7 = param_3;
    if (uStack_18c != 0) {
      do {
        uVar8 = param_5 & 0xffff;
        if (uStack_18c < (param_5 & 0xffff)) {
          uVar8 = uStack_18c;
        }
        uStack_18c = uStack_18c - uVar8;
        uVar10 = 0;
        uVar19 = 0;
        iVar17 = 0;
        lVar23 = 5;
        pfVar6 = param_1;
        do {
          if (uVar19 < uVar8) {
            fVar1 = *pfVar6;
            fVar2 = pfVar6[1];
            pfVar6 = pfVar6 + 2;
            *(int *)((int)aiStack_160 + iVar17) = (int)(fVar1 * 32768.0);
            *(int *)((int)aiStack_140 + iVar17) = (int)(fVar2 * 32768.0);
          }
          else {
            *(undefined4 *)((int)aiStack_160 + iVar17) = 0;
            *(undefined4 *)((int)aiStack_140 + iVar17) = 0;
          }
          uVar19 = uVar19 + 1;
          iVar17 = iVar17 + 4;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        do {
          iVar17 = *(int *)((int)&lbl_820A6CF8 + uVar10);
          iVar3 = *(int *)((int)&lbl_820A6D14 + uVar10);
          iVar18 = aiStack_160[0] * iVar3 + aiStack_160[1] * iVar17 >> 8;
          *(undefined4 *)((int)auStack_120 + uVar10) = 0;
          *(undefined4 *)((int)auStack_100 + uVar10) = 0;
          iVar11 = iVar18 - aiStack_160[2];
          if (iVar18 <= aiStack_160[2]) {
            iVar11 = aiStack_160[2] - iVar18;
          }
          iVar18 = aiStack_160[1] * iVar3 + aiStack_160[2] * iVar17 >> 8;
          iVar13 = iVar18 - aiStack_160[3];
          if (iVar18 <= aiStack_160[3]) {
            iVar13 = aiStack_160[3] - iVar18;
          }
          iVar18 = aiStack_160[2] * iVar3 + aiStack_160[3] * iVar17 >> 8;
          if (iStack_150 < iVar18) {
            iVar18 = iVar18 - iStack_150;
          }
          else {
            iVar18 = iStack_150 - iVar18;
          }
          iVar18 = (iVar18 + iVar13 + iVar11) / 0xc;
          if (iVar18 < 0x10) {
            iVar18 = 0x10;
          }
          iVar11 = aiStack_140[0] * iVar3 + aiStack_140[1] * iVar17 >> 8;
          iVar13 = iVar11 - aiStack_140[2];
          if (iVar11 <= aiStack_140[2]) {
            iVar13 = aiStack_140[2] - iVar11;
          }
          iVar11 = aiStack_140[1] * iVar3 + aiStack_140[2] * iVar17 >> 8;
          iVar14 = iVar11 - aiStack_140[3];
          if (iVar11 <= aiStack_140[3]) {
            iVar14 = aiStack_140[3] - iVar11;
          }
          iVar11 = aiStack_140[2] * iVar3 + aiStack_140[3] * iVar17 >> 8;
          if (iStack_130 < iVar11) {
            iVar11 = iVar11 - iStack_130;
          }
          else {
            iVar11 = iStack_130 - iVar11;
          }
          iVar11 = (iVar11 + iVar14 + iVar13) / 0xc;
          if (iVar11 < 0x10) {
            iVar11 = 0x10;
          }
          *(int *)((int)aiStack_e0 + uVar10) = iVar18;
          *(int *)((int)aiStack_c0 + uVar10) = iVar11;
          if (2 < uVar8) {
            lVar23 = (ulonglong)uVar8 - 2;
            pfVar6 = param_1 + 3;
            iVar13 = aiStack_160[1];
            iVar5 = aiStack_160[0];
            iVar14 = aiStack_140[1];
            iVar9 = aiStack_140[0];
            do {
              iVar21 = iVar14;
              iVar22 = iVar13;
              pfVar4 = pfVar6 + 1;
              iVar13 = iVar5 * iVar3 + iVar22 * iVar17 >> 8;
              uVar19 = ((int)(*pfVar4 * 32768.0) - iVar13) / iVar18;
              if ((int)uVar19 < 8) {
                if ((int)uVar19 < -8) {
                  uVar19 = 0xfffffff8;
                }
              }
              else {
                uVar19 = 7;
              }
              iVar13 = uVar19 * iVar18 + iVar13;
              if (iVar13 < 0x8000) {
                if (iVar13 < -0x8000) {
                  iVar13 = -0x8000;
                }
              }
              else {
                iVar13 = 0x7fff;
              }
              iVar18 = *(int *)(&lbl_820A6D30 + (uVar19 & 0xf) * 4) * iVar18 >> 8;
              if (iVar18 < 0x10) {
                iVar18 = 0x10;
              }
              pfVar6 = pfVar6 + 2;
              fVar1 = *pfVar6;
              iVar5 = iVar13 - (int)(*pfVar4 * 32768.0);
              iVar14 = iVar9 * iVar3 + iVar21 * iVar17 >> 8;
              *(int *)((int)auStack_120 + uVar10) =
                   (iVar5 * iVar5 >> 7) + *(int *)((int)auStack_120 + uVar10);
              uVar19 = ((int)(fVar1 * 32768.0) - iVar14) / iVar11;
              if ((int)uVar19 < 8) {
                if ((int)uVar19 < -8) {
                  uVar19 = 0xfffffff8;
                }
              }
              else {
                uVar19 = 7;
              }
              iVar14 = uVar19 * iVar11 + iVar14;
              if (iVar14 < 0x8000) {
                if (iVar14 < -0x8000) {
                  iVar14 = -0x8000;
                }
              }
              else {
                iVar14 = 0x7fff;
              }
              iVar11 = *(int *)(&lbl_820A6D30 + (uVar19 & 0xf) * 4) * iVar11 >> 8;
              if (iVar11 < 0x10) {
                iVar11 = 0x10;
              }
              iVar5 = iVar14 - (int)(fVar1 * 32768.0);
              *(int *)((int)auStack_100 + uVar10) =
                   (iVar5 * iVar5 >> 7) + *(int *)((int)auStack_100 + uVar10);
              lVar23 = lVar23 + -1;
              iVar5 = iVar22;
              iVar9 = iVar21;
            } while (lVar23 != 0);
          }
          uVar10 = uVar10 + 4;
        } while (uVar10 < 0x1c);
        uVar19 = auStack_120[0];
        if (auStack_120[1] < auStack_120[0]) {
          uVar19 = auStack_120[1];
        }
        uVar15 = (uint)(auStack_120[1] < auStack_120[0]);
        uVar10 = auStack_100[0];
        if (auStack_100[1] < auStack_100[0]) {
          uVar10 = auStack_100[1];
        }
        uVar20 = (uint)(auStack_100[1] < auStack_100[0]);
        if (auStack_120[2] < uVar19) {
          uVar15 = 2;
          uVar19 = auStack_120[2];
        }
        if (auStack_100[2] < uVar10) {
          uVar20 = 2;
          uVar10 = auStack_100[2];
        }
        if (auStack_120[3] < uVar19) {
          uVar15 = 3;
          uVar19 = auStack_120[3];
        }
        if (auStack_100[3] < uVar10) {
          uVar20 = 3;
          uVar10 = auStack_100[3];
        }
        if (uStack_110 < uVar19) {
          uVar15 = 4;
          uVar19 = uStack_110;
        }
        if (uStack_f0 < uVar10) {
          uVar20 = 4;
          uVar10 = uStack_f0;
        }
        if (uStack_10c < uVar19) {
          uVar15 = 5;
          uVar19 = uStack_10c;
        }
        if (uStack_ec < uVar10) {
          uVar20 = 5;
          uVar10 = uStack_ec;
        }
        if (uStack_108 < uVar19) {
          uVar15 = 6;
        }
        if (uStack_e8 < uVar10) {
          uVar20 = 6;
        }
        iVar17 = (&lbl_820A6CF8)[uVar20];
        iVar3 = (&lbl_820A6CF8)[uVar15];
        iVar18 = aiStack_e0[uVar15];
        iVar11 = aiStack_c0[uVar20];
        iVar13 = (&lbl_820A6D14)[uVar15];
        iVar14 = (&lbl_820A6D14)[uVar20];
        *pbVar7 = (byte)uVar15;
        pbVar7[1] = (byte)uVar20;
        *(short *)(pbVar7 + 2) = (short)iVar18;
        *(short *)(pbVar7 + 4) = (short)iVar11;
        *(short *)(pbVar7 + 6) = (short)aiStack_160[1];
        *(short *)(pbVar7 + 8) = (short)aiStack_140[1];
        *(short *)(pbVar7 + 10) = (short)aiStack_160[0];
        *(short *)(pbVar7 + 0xc) = (short)aiStack_140[0];
        pbVar7 = pbVar7 + 0xe;
        param_1 = param_1 + 4;
        iVar5 = aiStack_160[0];
        iVar9 = aiStack_160[1];
        iVar21 = aiStack_140[0];
        iVar22 = aiStack_140[1];
        for (lVar23 = (ulonglong)uVar8 - 2; lVar23 != 0; lVar23 = lVar23 + -1) {
          iVar12 = iVar13 * iVar5 + iVar3 * iVar9 >> 8;
          uVar8 = ((int)(*param_1 * 32768.0) - iVar12) / iVar18;
          if ((int)uVar8 < 8) {
            if ((int)uVar8 < -8) {
              uVar8 = 0xfffffff8;
            }
          }
          else {
            uVar8 = 7;
          }
          iVar12 = uVar8 * iVar18 + iVar12;
          if (iVar12 < 0x8000) {
            if (iVar12 < -0x8000) {
              iVar12 = -0x8000;
            }
          }
          else {
            iVar12 = 0x7fff;
          }
          iVar18 = *(int *)(&lbl_820A6D30 + (uVar8 & 0xf) * 4) * iVar18 >> 8;
          if (iVar18 < 0x10) {
            iVar18 = 0x10;
          }
          iVar16 = iVar14 * iVar21 + iVar17 * iVar22 >> 8;
          uVar19 = ((int)(param_1[1] * 32768.0) - iVar16) / iVar11;
          param_1 = param_1 + 2;
          if ((int)uVar19 < 8) {
            if ((int)uVar19 < -8) {
              uVar19 = 0xfffffff8;
            }
          }
          else {
            uVar19 = 7;
          }
          iVar16 = uVar19 * iVar11 + iVar16;
          if (iVar16 < 0x8000) {
            if (iVar16 < -0x8000) {
              iVar16 = -0x8000;
            }
          }
          else {
            iVar16 = 0x7fff;
          }
          iVar11 = *(int *)(&lbl_820A6D30 + (uVar19 & 0xf) * 4) * iVar11 >> 8;
          if (iVar11 < 0x10) {
            iVar11 = 0x10;
          }
          *pbVar7 = (char)uVar8 << 4 | (byte)uVar19 & 0xf;
          pbVar7 = pbVar7 + 1;
          iVar5 = iVar9;
          iVar9 = iVar12;
          iVar21 = iVar22;
          iVar22 = iVar16;
        }
      } while (uStack_18c != 0);
    }
    return (int)pbVar7 - (int)param_3;
  }
  return 0;
}
