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

int fn_82A78B38(byte *param_1,ulonglong param_2,byte *param_3,int param_4,ulonglong param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulonglong uVar5;
  int iVar8;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  int aiStack_100 [4];
  int iStack_f0;
  uint auStack_e0 [4];
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  int aiStack_c0 [10];
  
  if (((param_2 & 0xffffffff) != 0) && (param_4 != 0)) {
    pbVar4 = param_3;
    do {
      uVar6 = param_2;
      if ((param_5 & 0xffff) <= (param_2 & 0xffffffff)) {
        uVar6 = param_5 & 0xffff;
      }
      param_2 = param_2 - uVar6;
      pbVar3 = param_1 + -1;
      uVar5 = 0;
      piVar12 = aiStack_100;
      lVar16 = 5;
      do {
        if ((uVar5 & 0xffffffff) < (uVar6 & 0xffffffff)) {
          pbVar3 = pbVar3 + 1;
          *piVar12 = (*pbVar3 - 0x80) * 0x100;
        }
        else {
          *piVar12 = 0;
        }
        uVar5 = uVar5 + 1;
        piVar12 = piVar12 + 1;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
      uVar11 = 0;
      do {
        iVar2 = *(int *)((int)&lbl_820A6CF8 + uVar11);
        iVar10 = *(int *)((int)&lbl_820A6D14 + uVar11);
        *(undefined4 *)((int)auStack_e0 + uVar11) = 0;
        iVar13 = aiStack_100[0] * iVar10 + aiStack_100[1] * iVar2 >> 8;
        iVar8 = iVar13 - aiStack_100[2];
        if (iVar13 <= aiStack_100[2]) {
          iVar8 = aiStack_100[2] - iVar13;
        }
        iVar13 = aiStack_100[1] * iVar10 + aiStack_100[2] * iVar2 >> 8;
        iVar9 = iVar13 - aiStack_100[3];
        if (iVar13 <= aiStack_100[3]) {
          iVar9 = aiStack_100[3] - iVar13;
        }
        iVar13 = aiStack_100[2] * iVar10 + aiStack_100[3] * iVar2 >> 8;
        if (iStack_f0 < iVar13) {
          iVar13 = iVar13 - iStack_f0;
        }
        else {
          iVar13 = iStack_f0 - iVar13;
        }
        iVar13 = (iVar13 + iVar9 + iVar8) / 0xc;
        if (iVar13 < 0x10) {
          iVar13 = 0x10;
        }
        *(int *)((int)aiStack_c0 + uVar11) = iVar13;
        if (2 < (uVar6 & 0xffffffff)) {
          lVar16 = uVar6 - 2;
          pbVar3 = param_1 + 1;
          iVar8 = aiStack_100[1];
          iVar9 = aiStack_100[0];
          do {
            iVar15 = iVar8;
            pbVar3 = pbVar3 + 1;
            iVar8 = iVar9 * iVar10 + iVar15 * iVar2 >> 8;
            uVar14 = (int)((*pbVar3 - 0x80) * 0x100 - iVar8) / iVar13;
            if ((int)uVar14 < 8) {
              if ((int)uVar14 < -8) {
                uVar14 = 0xfffffff8;
              }
            }
            else {
              uVar14 = 7;
            }
            iVar8 = uVar14 * iVar13 + iVar8;
            if (iVar8 < 0x8000) {
              if (iVar8 < -0x8000) {
                iVar8 = -0x8000;
              }
            }
            else {
              iVar8 = 0x7fff;
            }
            iVar13 = *(int *)(&lbl_820A6D30 + (uVar14 & 0xf) * 4) * iVar13 >> 8;
            if (iVar13 < 0x10) {
              iVar13 = 0x10;
            }
            iVar9 = iVar8 + (*pbVar3 - 0x80) * -0x100;
            *(int *)((int)auStack_e0 + uVar11) =
                 (iVar9 * iVar9 >> 7) + *(int *)((int)auStack_e0 + uVar11);
            lVar16 = lVar16 + -1;
            iVar9 = iVar15;
          } while (lVar16 != 0);
        }
        uVar11 = uVar11 + 4;
      } while (uVar11 < 0x1c);
      uVar11 = auStack_e0[0];
      if (auStack_e0[1] < auStack_e0[0]) {
        uVar11 = auStack_e0[1];
      }
      uVar14 = (uint)(auStack_e0[1] < auStack_e0[0]);
      if (auStack_e0[2] < uVar11) {
        uVar14 = 2;
        uVar11 = auStack_e0[2];
      }
      if (auStack_e0[3] < uVar11) {
        uVar14 = 3;
        uVar11 = auStack_e0[3];
      }
      if (uStack_d0 < uVar11) {
        uVar14 = 4;
        uVar11 = uStack_d0;
      }
      if (uStack_cc < uVar11) {
        uVar14 = 5;
        uVar11 = uStack_cc;
      }
      if (uStack_c8 < uVar11) {
        uVar14 = 6;
      }
      iVar2 = (&lbl_820A6CF8)[uVar14];
      iVar10 = aiStack_c0[uVar14];
      iVar13 = (&lbl_820A6D14)[uVar14];
      *pbVar4 = (byte)uVar14;
      *(short *)(pbVar4 + 1) = (short)iVar10;
      *(short *)(pbVar4 + 3) = (short)aiStack_100[1];
      *(short *)(pbVar4 + 5) = (short)aiStack_100[0];
      pbVar4 = pbVar4 + 7;
      uVar6 = uVar6 - 2;
      uVar5 = uVar6;
      param_1 = param_1 + 2;
      iVar9 = aiStack_100[0];
      iVar8 = aiStack_100[1];
      while (uVar6 != 0) {
        iVar15 = iVar13 * iVar9 + iVar2 * iVar8 >> 8;
        pbVar3 = param_1 + 1;
        uVar7 = uVar5 - 1;
        uVar11 = (int)((*param_1 - 0x80) * 0x100 - iVar15) / iVar10;
        if ((int)uVar11 < 8) {
          if ((int)uVar11 < -8) {
            uVar11 = 0xfffffff8;
          }
        }
        else {
          uVar11 = 7;
        }
        iVar15 = uVar11 * iVar10 + iVar15;
        if (iVar15 < 0x8000) {
          if (iVar15 < -0x8000) {
            iVar15 = -0x8000;
          }
        }
        else {
          iVar15 = 0x7fff;
        }
        iVar10 = *(int *)(&lbl_820A6D30 + (uVar11 & 0xf) * 4) * iVar10 >> 8;
        if (iVar10 < 0x10) {
          iVar10 = 0x10;
        }
        if ((uVar7 & 0xffffffff) == 0) {
          uVar14 = 0;
          iVar9 = iVar8;
          iVar8 = iVar15;
        }
        else {
          bVar1 = *pbVar3;
          iVar8 = iVar2 * iVar15 + iVar13 * iVar8 >> 8;
          pbVar3 = param_1 + 2;
          uVar7 = uVar5 - 2;
          uVar14 = (int)((bVar1 - 0x80) * 0x100 - iVar8) / iVar10;
          if ((int)uVar14 < 8) {
            if ((int)uVar14 < -8) {
              uVar14 = 0xfffffff8;
            }
          }
          else {
            uVar14 = 7;
          }
          iVar8 = iVar10 * uVar14 + iVar8;
          if (iVar8 < 0x8000) {
            if (iVar8 < -0x8000) {
              iVar8 = -0x8000;
            }
          }
          else {
            iVar8 = 0x7fff;
          }
          iVar10 = *(int *)(&lbl_820A6D30 + (uVar14 & 0xf) * 4) * iVar10 >> 8;
          iVar9 = iVar15;
          if (iVar10 < 0x10) {
            iVar10 = 0x10;
          }
        }
        *pbVar4 = (char)uVar11 << 4 | (byte)uVar14 & 0xf;
        pbVar4 = pbVar4 + 1;
        uVar5 = uVar7;
        param_1 = pbVar3;
        uVar6 = uVar7 & 0xffffffff;
      }
    } while ((param_2 & 0xffffffff) != 0);
    return (int)pbVar4 - (int)param_3;
  }
  return 0;
}
