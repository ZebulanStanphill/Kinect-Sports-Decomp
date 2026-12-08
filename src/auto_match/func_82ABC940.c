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

extern int memset();

void fn_82ABC940(uint *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  
  if (param_1[0x111] != 0) {
    memset(param_2,0xffffffffffffffff,0x54);
    return;
  }
  *param_2 = (float)param_1[0x10f] * 0.020833334;
  param_2[1] = (float)param_1[0x10e] * 0.020833334;
  param_2[7] = (float)param_1[0x110] * 0.03125;
  fVar5 = (float)param_1[0x109] * 0.5;
  if ((float)param_1[0x109] * 0.5 <= (float)param_1[0x10b] * 0.015625) {
    fVar5 = (float)param_1[0x10b] * 0.015625;
  }
  param_2[5] = fVar5;
  fVar7 = (float)param_1[0x10a] * 0.015625;
  if ((float)param_1[0x10a] * 0.015625 < (float)param_1[0x108] * 0.5) {
    fVar7 = (float)param_1[0x108] * 0.5;
  }
  param_2[6] = fVar7;
  param_2[3] = (float)param_1[0x10d] * 0.0625;
  param_2[4] = (float)param_1[0x10c] * 0.0625;
  if (param_1[0x107] == 0) {
    fVar1 = (float)((*param_1 >> 0x14 & 0xf) + 1);
    if ((param_1[1] & 0xc) == 8) {
      if (4.0 < fVar1) {
LAB_82abcb1c:
        param_2[2] = fVar1 * 0.0625;
        goto LAB_82abcb34;
      }
      fVar1 = 0.25;
    }
    else {
      if (2.0 < fVar1) goto LAB_82abcb1c;
      fVar1 = 0.125;
    }
  }
  else {
    fVar1 = 0.0;
  }
  param_2[2] = fVar1;
LAB_82abcb34:
  fVar1 = param_2[3];
  fVar2 = param_2[2];
  fVar3 = fVar2;
  if (fVar2 < fVar1) {
    fVar3 = fVar1;
  }
  fVar4 = fVar5;
  if ((fVar5 <= fVar3) && (fVar4 = fVar2, fVar2 < fVar1)) {
    fVar4 = fVar1;
  }
  fVar3 = param_2[7];
  fVar8 = fVar3;
  if (fVar3 <= fVar4) {
    fVar4 = fVar2;
    if (fVar2 < fVar1) {
      fVar4 = fVar1;
    }
    fVar8 = fVar5;
    if ((fVar5 <= fVar4) && (fVar8 = fVar2, fVar2 < fVar1)) {
      fVar8 = fVar1;
    }
  }
  fVar4 = *param_2;
  if (fVar4 <= fVar8) {
    fVar4 = fVar2;
    if (fVar2 < fVar1) {
      fVar4 = fVar1;
    }
    fVar8 = fVar5;
    if ((fVar5 <= fVar4) && (fVar8 = fVar2, fVar2 < fVar1)) {
      fVar8 = fVar1;
    }
    fVar4 = fVar3;
    if (fVar3 <= fVar8) {
      fVar8 = fVar2;
      if (fVar2 < fVar1) {
        fVar8 = fVar1;
      }
      fVar4 = fVar5;
      if ((fVar5 <= fVar8) && (fVar4 = fVar2, fVar2 < fVar1)) {
        fVar4 = fVar1;
      }
    }
  }
  fVar5 = param_2[4];
  param_2[8] = fVar4;
  fVar1 = fVar2;
  if (fVar2 < fVar5) {
    fVar1 = fVar5;
  }
  fVar4 = fVar7;
  if ((fVar7 <= fVar1) && (fVar4 = fVar2, fVar2 < fVar5)) {
    fVar4 = fVar5;
  }
  fVar1 = fVar3;
  if (fVar3 <= fVar4) {
    fVar4 = fVar2;
    if (fVar2 < fVar5) {
      fVar4 = fVar5;
    }
    fVar1 = fVar7;
    if ((fVar7 <= fVar4) && (fVar1 = fVar2, fVar2 < fVar5)) {
      fVar1 = fVar5;
    }
  }
  fVar4 = param_2[1];
  if (param_2[1] <= fVar1) {
    fVar1 = fVar2;
    if (fVar2 < fVar5) {
      fVar1 = fVar5;
    }
    fVar8 = fVar7;
    if ((fVar7 <= fVar1) && (fVar8 = fVar2, fVar2 < fVar5)) {
      fVar8 = fVar5;
    }
    fVar4 = fVar3;
    if (fVar3 <= fVar8) {
      fVar1 = fVar2;
      if (fVar2 < fVar5) {
        fVar1 = fVar5;
      }
      fVar4 = fVar7;
      if ((fVar7 <= fVar1) && (fVar4 = fVar2, fVar2 < fVar5)) {
        fVar4 = fVar5;
      }
    }
  }
  param_2[9] = fVar4;
  for (pfVar9 = param_2; pfVar9 < param_2 + 0x15; pfVar9 = pfVar9 + 1) {
    *pfVar9 = *pfVar9 * 64.0;
  }
  param_2[0xc] = (float)param_1[0x103];
  param_2[10] = (float)param_1[0x101];
  param_2[0xb] = (float)param_1[0x102];
  param_2[0xd] = (float)param_1[0x104];
  param_2[0xe] = (float)param_1[0x105];
  param_2[0xf] = (float)param_1[0x106];
  uVar6 = *param_1;
  if (param_1[0x107] == 0) {
    uVar6 = uVar6 >> 8;
  }
  param_2[0x10] = (float)(uVar6 & 0x3f);
  param_2[0x12] = ((float)param_1[0x116] + (float)param_1[0x115]) * 0.5;
  param_2[0x14] = ((float)param_1[0x11c] + (float)param_1[0x11b]) * 0.5;
  param_2[0x11] = ((float)param_1[0x114] + (float)param_1[0x113]) * 0.5;
  param_2[0x13] = ((float)param_1[0x11a] + (float)param_1[0x119]) * 0.5;
  return;
}
