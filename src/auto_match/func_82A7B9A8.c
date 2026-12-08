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

extern unsigned int lbl_820A6D30;

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82A7B9A8(float *param_1,uint param_2,byte *param_3,int param_4,ulonglong param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  float *pfVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    iVar14 = 0;
  }
  else {
    uVar17 = (ulonglong)(param_2 >> 3);
    pbVar7 = param_3;
    if (uVar17 != 0) {
      do {
        uVar10 = uVar17;
        if ((param_5 & 0xffff) <= (uVar17 & 0xffffffff)) {
          uVar10 = param_5 & 0xffff;
        }
        *pbVar7 = 1;
        pbVar7[1] = 1;
        uVar17 = uVar17 - uVar10;
        iVar14 = 0x80;
        iVar16 = 0x80;
        pbVar7[2] = 0;
        pbVar7[3] = 0x80;
        pbVar7[4] = 0;
        pbVar7[5] = 0x80;
        fVar1 = *param_1;
        fVar3 = param_1[1];
        pfVar5 = param_1 + 2;
        if (uVar10 == 1) {
          iVar18 = 0;
          iVar8 = 0;
          uVar10 = 0;
        }
        else {
          fVar2 = *pfVar5;
          uVar10 = uVar10 - 2;
          pfVar5 = param_1 + 4;
          iVar18 = (int)(fVar2 * 32768.0);
          iVar8 = (int)(param_1[3] * 32768.0);
        }
        *(short *)(pbVar7 + 6) = (short)iVar18;
        *(short *)(pbVar7 + 8) = (short)iVar8;
        *(short *)(pbVar7 + 10) = (short)(int)(fVar1 * 32768.0);
        *(short *)(pbVar7 + 0xc) = (short)(int)(fVar3 * 32768.0);
        pbVar7 = pbVar7 + 0xe;
        iVar13 = (int)(fVar1 * 32768.0);
        iVar11 = (int)(fVar3 * 32768.0);
        param_1 = pfVar5;
        uVar4 = uVar10 & 0xffffffff;
        while (uVar4 != 0) {
          pfVar5 = param_1 + 1;
          iVar13 = iVar18 * 2 - iVar13;
          uVar6 = ((int)(*param_1 * 32768.0) - iVar13) / iVar14;
          if ((int)uVar6 < 8) {
            if ((int)uVar6 < -8) {
              uVar6 = 0xfffffff8;
            }
          }
          else {
            uVar6 = 7;
          }
          iVar9 = uVar6 * iVar14 + iVar13;
          if (iVar9 < 0x8000) {
            if (iVar9 < -0x8000) {
              iVar9 = -0x8000;
            }
          }
          else {
            iVar9 = 0x7fff;
          }
          iVar14 = *(int *)(&lbl_820A6D30 + (uVar6 & 0xf) * 4) * iVar14 >> 8;
          if (iVar14 < 0x10) {
            iVar14 = 0x10;
          }
          iVar11 = iVar8 * 2 - iVar11;
          param_1 = param_1 + 2;
          uVar15 = ((int)(*pfVar5 * 32768.0) - iVar11) / iVar16;
          if ((int)uVar15 < 8) {
            if ((int)uVar15 < -8) {
              uVar15 = 0xfffffff8;
            }
          }
          else {
            uVar15 = 7;
          }
          iVar12 = uVar15 * iVar16 + iVar11;
          if (iVar12 < 0x8000) {
            if (iVar12 < -0x8000) {
              iVar12 = -0x8000;
            }
          }
          else {
            iVar12 = 0x7fff;
          }
          iVar16 = *(int *)(&lbl_820A6D30 + (uVar15 & 0xf) * 4) * iVar16 >> 8;
          if (iVar16 < 0x10) {
            iVar16 = 0x10;
          }
          *pbVar7 = (char)uVar6 << 4 | (byte)uVar15 & 0xf;
          pbVar7 = pbVar7 + 1;
          uVar10 = uVar10 - 1;
          iVar13 = iVar18;
          iVar11 = iVar8;
          iVar18 = iVar9;
          iVar8 = iVar12;
          uVar4 = uVar10;
        }
      } while ((uVar17 & 0xffffffff) != 0);
    }
    iVar14 = (int)pbVar7 - (int)param_3;
  }
  return iVar14;
}
