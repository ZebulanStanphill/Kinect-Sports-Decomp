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

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82A7B330(int param_1,uint param_2,byte *param_3,int param_4,ulonglong param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  float *pfVar5;
  float *pfVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    iVar2 = 0;
  }
  else {
    uVar12 = (ulonglong)(param_2 >> 2);
    pbVar4 = param_3;
    if (uVar12 != 0) {
      pfVar5 = (float *)(param_1 + -4);
      do {
        uVar7 = uVar12;
        if ((param_5 & 0xffff) <= (uVar12 & 0xffffffff)) {
          uVar7 = param_5 & 0xffff;
        }
        *pbVar4 = 1;
        pbVar4[1] = 0;
        pbVar4[2] = 0x80;
        uVar12 = uVar12 - uVar7;
        iVar2 = (int)(pfVar5[1] * 32768.0);
        iVar10 = 0x80;
        pfVar6 = pfVar5 + 1;
        if (uVar7 == 1) {
          iVar9 = 0;
          uVar7 = 0;
        }
        else {
          pfVar6 = pfVar5 + 2;
          uVar7 = uVar7 - 2;
          iVar9 = (int)(pfVar5[2] * 32768.0);
        }
        *(short *)(pbVar4 + 3) = (short)iVar9;
        *(short *)(pbVar4 + 5) = (short)iVar2;
        pbVar4 = pbVar4 + 7;
        pfVar5 = pfVar6;
        while ((uVar7 & 0xffffffff) != 0) {
          pfVar6 = pfVar5 + 1;
          iVar2 = iVar9 * 2 - iVar2;
          uVar8 = uVar7 - 1;
          uVar3 = ((int)(pfVar5[1] * 32768.0) - iVar2) / iVar10;
          if ((int)uVar3 < 8) {
            if ((int)uVar3 < -8) {
              uVar3 = 0xfffffff8;
            }
          }
          else {
            uVar3 = 7;
          }
          iVar2 = uVar3 * iVar10 + iVar2;
          if (iVar2 < 0x8000) {
            if (iVar2 < -0x8000) {
              iVar2 = -0x8000;
            }
          }
          else {
            iVar2 = 0x7fff;
          }
          iVar10 = *(int *)(&lbl_820A6D30 + (uVar3 & 0xf) * 4) * iVar10 >> 8;
          if (iVar10 < 0x10) {
            iVar10 = 0x10;
          }
          if ((uVar8 & 0xffffffff) == 0) {
            uVar11 = 0;
            iVar1 = iVar2;
            iVar2 = iVar9;
          }
          else {
            pfVar6 = pfVar5 + 2;
            uVar8 = uVar7 - 2;
            iVar9 = iVar2 * 2 - iVar9;
            uVar11 = ((int)(*pfVar6 * 32768.0) - iVar9) / iVar10;
            if ((int)uVar11 < 8) {
              if ((int)uVar11 < -8) {
                uVar11 = 0xfffffff8;
              }
            }
            else {
              uVar11 = 7;
            }
            iVar1 = iVar10 * uVar11 + iVar9;
            if (iVar1 < 0x8000) {
              if (iVar1 < -0x8000) {
                iVar1 = -0x8000;
              }
            }
            else {
              iVar1 = 0x7fff;
            }
            iVar10 = *(int *)(&lbl_820A6D30 + (uVar11 & 0xf) * 4) * iVar10 >> 8;
            if (iVar10 < 0x10) {
              iVar10 = 0x10;
            }
          }
          *pbVar4 = (char)uVar3 << 4 | (byte)uVar11 & 0xf;
          pbVar4 = pbVar4 + 1;
          uVar7 = uVar8;
          pfVar5 = pfVar6;
          iVar9 = iVar1;
        }
      } while ((uVar12 & 0xffffffff) != 0);
    }
    iVar2 = (int)pbVar4 - (int)param_3;
  }
  return iVar2;
}
