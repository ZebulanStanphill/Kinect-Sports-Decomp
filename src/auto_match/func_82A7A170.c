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

int fn_82A7A170(byte *param_1,uint param_2,byte *param_3,int param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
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
    uStack_18c = param_2 >> 2;
    pbVar7 = param_3;
    if (uStack_18c != 0) {
      do {
        uVar21 = uStack_18c;
        if ((param_5 & 0xffff) <= uStack_18c) {
          uVar21 = param_5 & 0xffff;
        }
        uStack_18c = uStack_18c - uVar21;
        uVar13 = 0;
        uVar15 = 0;
        iVar14 = 0;
        lVar23 = 5;
        pbVar19 = param_1;
        do {
          if (uVar15 < uVar21) {
            bVar1 = *pbVar19;
            pbVar5 = pbVar19 + 1;
            bVar3 = pbVar19[2];
            bVar2 = pbVar19[3];
            pbVar19 = pbVar19 + 4;
            *(uint *)((int)aiStack_140 + iVar14) = (uint)*pbVar5 * 0x100 + (uint)bVar1;
            *(uint *)((int)aiStack_160 + iVar14) = (uint)bVar2 * 0x100 + (uint)bVar3;
          }
          else {
            *(undefined4 *)((int)aiStack_140 + iVar14) = 0;
            *(undefined4 *)((int)aiStack_160 + iVar14) = 0;
          }
          uVar15 = uVar15 + 1;
          iVar14 = iVar14 + 4;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        do {
          iVar14 = *(int *)((int)&lbl_820A6CF8 + uVar13);
          iVar4 = *(int *)((int)&lbl_820A6D14 + uVar13);
          iVar18 = aiStack_140[0] * iVar4 + aiStack_140[1] * iVar14 >> 8;
          *(undefined4 *)((int)auStack_100 + uVar13) = 0;
          *(undefined4 *)((int)auStack_120 + uVar13) = 0;
          iVar9 = iVar18 - aiStack_140[2];
          if (iVar18 <= aiStack_140[2]) {
            iVar9 = aiStack_140[2] - iVar18;
          }
          iVar18 = aiStack_140[1] * iVar4 + aiStack_140[2] * iVar14 >> 8;
          iVar11 = iVar18 - aiStack_140[3];
          if (iVar18 <= aiStack_140[3]) {
            iVar11 = aiStack_140[3] - iVar18;
          }
          iVar18 = aiStack_140[2] * iVar4 + aiStack_140[3] * iVar14 >> 8;
          if (iStack_130 < iVar18) {
            iVar18 = iVar18 - iStack_130;
          }
          else {
            iVar18 = iStack_130 - iVar18;
          }
          iVar18 = (iVar18 + iVar11 + iVar9) / 0xc;
          if (iVar18 < 0x10) {
            iVar18 = 0x10;
          }
          iVar9 = aiStack_160[0] * iVar4 + aiStack_160[1] * iVar14 >> 8;
          iVar11 = iVar9 - aiStack_160[2];
          if (iVar9 <= aiStack_160[2]) {
            iVar11 = aiStack_160[2] - iVar9;
          }
          iVar9 = aiStack_160[1] * iVar4 + aiStack_160[2] * iVar14 >> 8;
          iVar12 = iVar9 - aiStack_160[3];
          if (iVar9 <= aiStack_160[3]) {
            iVar12 = aiStack_160[3] - iVar9;
          }
          iVar9 = aiStack_160[2] * iVar4 + aiStack_160[3] * iVar14 >> 8;
          if (iStack_150 < iVar9) {
            iVar9 = iVar9 - iStack_150;
          }
          else {
            iVar9 = iStack_150 - iVar9;
          }
          iVar9 = (iVar9 + iVar12 + iVar11) / 0xc;
          if (iVar9 < 0x10) {
            iVar9 = 0x10;
          }
          *(int *)((int)aiStack_e0 + uVar13) = iVar18;
          *(int *)((int)aiStack_c0 + uVar13) = iVar9;
          if (2 < uVar21) {
            lVar23 = (ulonglong)uVar21 - 2;
            pbVar19 = param_1 + 7;
            iVar11 = aiStack_140[1];
            iVar6 = aiStack_140[0];
            iVar12 = aiStack_160[1];
            iVar8 = aiStack_160[0];
            do {
              iVar17 = iVar12;
              iVar22 = iVar11;
              iVar11 = iVar6 * iVar4 + iVar22 * iVar14 >> 8;
              iVar6 = (uint)pbVar19[2] * 0x100 + (uint)pbVar19[1];
              uVar15 = (iVar6 - iVar11) / iVar18;
              if ((int)uVar15 < 8) {
                if ((int)uVar15 < -8) {
                  uVar15 = 0xfffffff8;
                }
              }
              else {
                uVar15 = 7;
              }
              iVar11 = uVar15 * iVar18 + iVar11;
              if (iVar11 < 0x8000) {
                if (iVar11 < -0x8000) {
                  iVar11 = -0x8000;
                }
              }
              else {
                iVar11 = 0x7fff;
              }
              iVar18 = *(int *)(&lbl_820A6D30 + (uVar15 & 0xf) * 4) * iVar18 >> 8;
              if (iVar18 < 0x10) {
                iVar18 = 0x10;
              }
              iVar6 = iVar11 - iVar6;
              pbVar5 = pbVar19 + 3;
              pbVar19 = pbVar19 + 4;
              iVar10 = (uint)*pbVar19 * 0x100 + (uint)*pbVar5;
              iVar12 = iVar8 * iVar4 + iVar17 * iVar14 >> 8;
              *(int *)((int)auStack_100 + uVar13) =
                   (iVar6 * iVar6 >> 7) + *(int *)((int)auStack_100 + uVar13);
              uVar15 = (iVar10 - iVar12) / iVar9;
              if ((int)uVar15 < 8) {
                if ((int)uVar15 < -8) {
                  uVar15 = 0xfffffff8;
                }
              }
              else {
                uVar15 = 7;
              }
              iVar12 = uVar15 * iVar9 + iVar12;
              if (iVar12 < 0x8000) {
                if (iVar12 < -0x8000) {
                  iVar12 = -0x8000;
                }
              }
              else {
                iVar12 = 0x7fff;
              }
              iVar9 = *(int *)(&lbl_820A6D30 + (uVar15 & 0xf) * 4) * iVar9 >> 8;
              if (iVar9 < 0x10) {
                iVar9 = 0x10;
              }
              iVar10 = iVar12 - iVar10;
              *(int *)((int)auStack_120 + uVar13) =
                   (iVar10 * iVar10 >> 7) + *(int *)((int)auStack_120 + uVar13);
              lVar23 = lVar23 + -1;
              iVar6 = iVar22;
              iVar8 = iVar17;
            } while (lVar23 != 0);
          }
          uVar13 = uVar13 + 4;
        } while (uVar13 < 0x1c);
        uVar13 = auStack_100[0];
        if (auStack_100[1] < auStack_100[0]) {
          uVar13 = auStack_100[1];
        }
        uVar16 = (uint)(auStack_100[1] < auStack_100[0]);
        uVar15 = auStack_120[0];
        if (auStack_120[1] < auStack_120[0]) {
          uVar15 = auStack_120[1];
        }
        uVar20 = (uint)(auStack_120[1] < auStack_120[0]);
        if (auStack_100[2] < uVar13) {
          uVar16 = 2;
          uVar13 = auStack_100[2];
        }
        if (auStack_120[2] < uVar15) {
          uVar20 = 2;
          uVar15 = auStack_120[2];
        }
        if (auStack_100[3] < uVar13) {
          uVar16 = 3;
          uVar13 = auStack_100[3];
        }
        if (auStack_120[3] < uVar15) {
          uVar20 = 3;
          uVar15 = auStack_120[3];
        }
        if (uStack_f0 < uVar13) {
          uVar16 = 4;
          uVar13 = uStack_f0;
        }
        if (uStack_110 < uVar15) {
          uVar20 = 4;
          uVar15 = uStack_110;
        }
        if (uStack_ec < uVar13) {
          uVar16 = 5;
          uVar13 = uStack_ec;
        }
        if (uStack_10c < uVar15) {
          uVar20 = 5;
          uVar15 = uStack_10c;
        }
        if (uStack_e8 < uVar13) {
          uVar16 = 6;
        }
        if (uStack_108 < uVar15) {
          uVar20 = 6;
        }
        iVar14 = (&lbl_820A6CF8)[uVar20];
        iVar4 = (&lbl_820A6CF8)[uVar16];
        iVar18 = aiStack_e0[uVar16];
        iVar9 = aiStack_c0[uVar20];
        iVar11 = (&lbl_820A6D14)[uVar16];
        iVar12 = (&lbl_820A6D14)[uVar20];
        *pbVar7 = (byte)uVar16;
        pbVar7[1] = (byte)uVar20;
        *(short *)(pbVar7 + 2) = (short)iVar18;
        *(short *)(pbVar7 + 4) = (short)iVar9;
        *(short *)(pbVar7 + 6) = (short)aiStack_140[1];
        *(short *)(pbVar7 + 8) = (short)aiStack_160[1];
        *(short *)(pbVar7 + 10) = (short)aiStack_140[0];
        *(short *)(pbVar7 + 0xc) = (short)aiStack_160[0];
        pbVar7 = pbVar7 + 0xe;
        param_1 = param_1 + 8;
        iVar6 = aiStack_160[0];
        iVar8 = aiStack_160[1];
        iVar17 = aiStack_140[0];
        iVar22 = aiStack_140[1];
        for (lVar23 = (ulonglong)uVar21 - 2; lVar23 != 0; lVar23 = lVar23 + -1) {
          iVar10 = iVar11 * iVar17 + iVar4 * iVar22 >> 8;
          uVar21 = (int)(((uint)param_1[1] * 0x100 + (uint)*param_1) - iVar10) / iVar18;
          if ((int)uVar21 < 8) {
            if ((int)uVar21 < -8) {
              uVar21 = 0xfffffff8;
            }
          }
          else {
            uVar21 = 7;
          }
          iVar10 = uVar21 * iVar18 + iVar10;
          if (iVar10 < 0x8000) {
            if (iVar10 < -0x8000) {
              iVar10 = -0x8000;
            }
          }
          else {
            iVar10 = 0x7fff;
          }
          iVar18 = *(int *)(&lbl_820A6D30 + (uVar21 & 0xf) * 4) * iVar18 >> 8;
          if (iVar18 < 0x10) {
            iVar18 = 0x10;
          }
          iVar17 = iVar12 * iVar6 + iVar14 * iVar8 >> 8;
          uVar13 = (int)(((uint)param_1[3] * 0x100 + (uint)param_1[2]) - iVar17) / iVar9;
          param_1 = param_1 + 4;
          if ((int)uVar13 < 8) {
            if ((int)uVar13 < -8) {
              uVar13 = 0xfffffff8;
            }
          }
          else {
            uVar13 = 7;
          }
          iVar17 = uVar13 * iVar9 + iVar17;
          if (iVar17 < 0x8000) {
            if (iVar17 < -0x8000) {
              iVar17 = -0x8000;
            }
          }
          else {
            iVar17 = 0x7fff;
          }
          iVar9 = *(int *)(&lbl_820A6D30 + (uVar13 & 0xf) * 4) * iVar9 >> 8;
          if (iVar9 < 0x10) {
            iVar9 = 0x10;
          }
          *pbVar7 = (char)uVar21 << 4 | (byte)uVar13 & 0xf;
          pbVar7 = pbVar7 + 1;
          iVar6 = iVar8;
          iVar8 = iVar17;
          iVar17 = iVar22;
          iVar22 = iVar10;
        }
      } while (uStack_18c != 0);
    }
    return (int)pbVar7 - (int)param_3;
  }
  return 0;
}
