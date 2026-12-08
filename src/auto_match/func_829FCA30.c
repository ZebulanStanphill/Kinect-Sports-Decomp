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

/* WARNING: Inlined function: __savegprlr_24 */

void fn_829FCA30(int param_1,int param_2,uint *param_3,int param_4,ushort *param_5,
                undefined4 *param_6)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  float *pfVar5;
  short *psVar6;
  short *psVar7;
  ushort *puVar8;
  longlong lVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  longlong lVar14;
  short asStack_80 [8];
  undefined8 uStack_70;
  undefined8 uStack_68;
  float afStack_60 [6];
  
  puVar8 = (ushort *)(param_1 + 0x2eff0);
  lVar9 = 0x3c;
  puVar13 = puVar8;
  puVar10 = (ushort *)(param_1 + 0x1c3ec);
  puVar12 = param_5;
  do {
    puVar11 = puVar10 + 0x280;
    lVar14 = 0x50;
    do {
      uVar1 = puVar10[8];
      if (((uVar1 == 0) || (6 < uVar1)) || (uVar2 = puVar10[9], (uVar2 & 2) == 0)) {
        puVar12[1] = 0;
        *puVar12 = 0;
      }
      else {
        uVar4 = (uint)*puVar13;
        if ((((uVar2 & 0x40) != 0) && ((puVar10[1] & 2) != 0)) && (*puVar10 == uVar1)) {
          uVar4 = uVar4 - ((int)(uVar4 - puVar13[-1]) >> 0x1f & uVar4 - puVar13[-1]) & 0xffff;
        }
        if ((((uVar2 & 0x80) != 0) && ((puVar10[0x11] & 2) != 0)) && (puVar10[0x10] == uVar1)) {
          uVar4 = uVar4 - ((int)(uVar4 - puVar13[1]) >> 0x1f & uVar4 - puVar13[1]) & 0xffff;
        }
        if ((((uVar2 & 0x10) != 0) && ((puVar10[-0x277] & 2) != 0)) && (puVar10[-0x278] == uVar1)) {
          uVar4 = uVar4 - ((int)(uVar4 - puVar13[-0x50]) >> 0x1f & uVar4 - puVar13[-0x50]) & 0xffff;
        }
        if ((((uVar2 & 0x20) != 0) && ((puVar10[0x289] & 2) != 0)) && (puVar10[0x288] == uVar1)) {
          uVar4 = uVar4 - ((int)(uVar4 - puVar13[0x50]) >> 0x1f & uVar4 - puVar13[0x50]) & 0xffff;
        }
        *puVar12 = uVar1 & 0xff;
        puVar12[1] = (short)uVar4 + 0xc9;
      }
      puVar12 = puVar12 + 2;
      puVar10 = puVar10 + 8;
      puVar13 = puVar13 + 1;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    lVar9 = lVar9 + -1;
    puVar10 = puVar11;
  } while (lVar9 != 0);
  asStack_80[0] = 0;
  asStack_80[7] = 0;
  asStack_80[1] = 1;
  asStack_80[3] = 3;
  uStack_70 = 0;
  uStack_68 = 0;
  asStack_80[2] = 2;
  asStack_80[4] = 4;
  asStack_80[5] = 5;
  asStack_80[6] = 6;
  if ((*param_3 != 0) && (*(int *)(*param_3 * 4 + param_2 + -4) != 1)) {
    uStack_70 = (ulonglong)(uint)(float)*param_3 << 0x20;
    asStack_80[*param_3] = 0;
  }
  if ((param_3[1] != 0) && (*(int *)(param_3[1] * 4 + param_2 + -4) != 1)) {
    uStack_70 = CONCAT44((*((unsigned int *)(&(uStack_70)) + 0)),(float)param_3[1]);
    asStack_80[param_3[1]] = 0;
  }
  if ((param_3[2] != 0) && (*(int *)(param_3[2] * 4 + param_2 + -4) != 1)) {
    uStack_68 = CONCAT44((float)param_3[2],(*((unsigned int *)(&(uStack_68)) + 1)));
    asStack_80[param_3[2]] = 0;
  }
  lVar9 = 3;
  pfVar5 = afStack_60;
  afStack_60[0] = 0.0;
  afStack_60[1] = 0.0;
  afStack_60[2] = 0.0;
  afStack_60[3] = 0.0;
  *param_6 = (*((unsigned int *)(&(uStack_70)) + 0));
  param_6[1] = (*((unsigned int *)(&(uStack_70)) + 1));
  param_6[2] = (*((unsigned int *)(&(uStack_68)) + 0));
  param_6[3] = (*((unsigned int *)(&(uStack_68)) + 1));
  do {
    uVar4 = *(uint *)(((int)param_3 - (int)afStack_60) + (int)pfVar5);
    if (uVar4 == 0) {
      *pfVar5 = -1.0;
    }
    else {
      *pfVar5 = (float)uVar4;
    }
    pfVar5 = pfVar5 + 1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  param_6[4] = afStack_60[0];
  param_6[5] = afStack_60[1];
  param_6[6] = afStack_60[2];
  param_6[7] = afStack_60[3];
  if (param_4 != 0) {
    psVar6 = (short *)(param_4 + -2);
    lVar9 = 0x3c;
    do {
      lVar14 = 0x10;
      do {
        psVar7 = psVar6;
        if (*param_5 < 8) {
          sVar3 = asStack_80[*param_5];
        }
        else {
          sVar3 = 0;
        }
        psVar7[1] = (-(ushort)(*puVar8 < 4000) & *puVar8) * 8 + sVar3;
        if (param_5[2] < 8) {
          sVar3 = asStack_80[param_5[2]];
        }
        else {
          sVar3 = 0;
        }
        psVar7[2] = (-(ushort)(puVar8[1] < 4000) & puVar8[1]) * 8 + sVar3;
        if (param_5[4] < 8) {
          sVar3 = asStack_80[param_5[4]];
        }
        else {
          sVar3 = 0;
        }
        psVar7[3] = (-(ushort)(puVar8[2] < 4000) & puVar8[2]) * 8 + sVar3;
        if (param_5[6] < 8) {
          sVar3 = asStack_80[param_5[6]];
        }
        else {
          sVar3 = 0;
        }
        psVar7[4] = (-(ushort)(puVar8[3] < 4000) & puVar8[3]) * 8 + sVar3;
        puVar13 = puVar8 + 4;
        if (param_5[8] < 8) {
          sVar3 = asStack_80[param_5[8]];
        }
        else {
          sVar3 = 0;
        }
        puVar8 = puVar8 + 5;
        param_5 = param_5 + 10;
        psVar7[5] = (-(ushort)(*puVar13 < 4000) & *puVar13) * 8 + sVar3;
        lVar14 = lVar14 + -1;
        psVar6 = psVar7 + 5;
      } while (lVar14 != 0);
      lVar9 = lVar9 + -1;
      psVar6 = psVar7 + 0x35;
    } while (lVar9 != 0);
  }
  return;
}
