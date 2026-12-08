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

extern unsigned int fn_826E7468();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_826E7E60(int *param_1,float *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  longlong lVar7;
  double dVar8;
  
  if (param_1[3] != 0) {
    param_1[2] = param_1[2] + 1;
  }
  param_1[3] = 0;
  bVar1 = *(byte *)(param_1[2] + *param_1);
  param_1[3] = 1;
  bVar2 = *(byte *)(param_1[2] + *param_1);
  param_1[3] = 2;
  uVar4 = fn_826E7468(param_1,4);
  if ((bVar2 & 0x40) == 0) {
    pfVar6 = param_2 + -2;
    lVar7 = 4;
    do {
      pfVar6 = pfVar6 + 2;
      *pfVar6 = 1.0;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  else {
    uVar5 = fn_826E7468(param_1,uVar4);
    uVar3 = 1 << (uVar4 - 1 & 0x3f);
    if ((uVar3 & uVar5) != 0) {
      uVar5 = -1 << (uVar4 & 0x3f) | uVar5;
    }
    dVar8 = 0.00390625;
    *param_2 = (float)((double)(longlong)(int)uVar5 * 0.00390625);
    uVar5 = fn_826E7468(param_1,uVar4);
    if ((uVar3 & uVar5) != 0) {
      uVar5 = -1 << (uVar4 & 0x3f) | uVar5;
    }
    param_2[2] = (float)((double)(longlong)(int)uVar5 * dVar8);
    uVar5 = fn_826E7468(param_1,uVar4);
    if ((uVar3 & uVar5) != 0) {
      uVar5 = -1 << (uVar4 & 0x3f) | uVar5;
    }
    param_2[6] = 1.0;
    param_2[4] = (float)((double)(longlong)(int)uVar5 * dVar8);
  }
  dVar8 = 1.0;
  if ((bVar1 & 0x80) == 0) {
    param_2 = param_2 + -1;
    lVar7 = 4;
    do {
      param_2 = param_2 + 2;
      *param_2 = 0.0;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  else {
    uVar5 = fn_826E7468(param_1,uVar4);
    uVar3 = 1 << (uVar4 - 1 & 0x3f);
    if ((uVar3 & uVar5) != 0) {
      uVar5 = -1 << (uVar4 & 0x3f) | uVar5;
    }
    param_2[1] = (float)(longlong)(int)uVar5;
    uVar5 = fn_826E7468(param_1,uVar4);
    if ((uVar3 & uVar5) != 0) {
      uVar5 = -1 << (uVar4 & 0x3f) | uVar5;
    }
    param_2[3] = (float)(longlong)(int)uVar5;
    uVar5 = fn_826E7468(param_1,uVar4);
    if ((uVar3 & uVar5) != 0) {
      uVar5 = -1 << (uVar4 & 0x3f) | uVar5;
    }
    param_2[7] = (float)dVar8;
    param_2[5] = (float)(longlong)(int)uVar5;
  }
  return;
}
