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

extern unsigned int DAT_8327f894;
extern int fn_8260BD80();
extern int fn_82A1DD38();
extern float lbl_8327F880;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Removing unreachable block (ram,0x8260bab4) */

void fn_8260BA88(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  
  uVar1 = param_1[0x55];
  uVar9 = *param_1 + 1;
  if (1 < (int)uVar9) {
    uVar9 = uVar9 - (uVar9 & 0xfffffffe);
  }
  *param_1 = uVar9;
  fn_82A1DD38(param_1 + uVar9 * 10 + 1,param_2,0x28);
  fVar2 = DAT_8327f894;
  puVar5 = &lbl_8327F880;
  uVar6 = 1;
  pfVar8 = (float *)(param_1 + 0x15);
  lVar10 = 0x20;
  dVar12 = 0.0;
  uVar9 = param_1[uVar9 * 10 + 4];
  do {
    pfVar8[0x20] = *pfVar8;
    if ((uVar6 & uVar9) == 0) {
      *pfVar8 = 0.0;
    }
    else {
      *pfVar8 = *pfVar8 + fVar2;
    }
    pfVar8 = pfVar8 + 1;
    uVar6 = uVar6 << 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  iVar4 = fn_8260BD80(param_1);
  if (iVar4 == 0) {
    uVar9 = param_1[0x55] & 0xfffffffd;
  }
  else {
    uVar9 = param_1[0x55] | 2;
  }
  uVar6 = *param_1;
  param_1[0x55] = uVar9;
  if (((double)(float)param_1[uVar6 * 10 + 5] == dVar12) &&
     ((double)(float)param_1[uVar6 * 10 + 6] == dVar12)) {
    bVar3 = false;
    uVar9 = param_1[0x55] & 0xfffffffb;
  }
  else {
    bVar3 = true;
    uVar9 = param_1[0x55] | 4;
  }
  param_1[0x55] = uVar9;
  if (((uVar1 & 4) == 0) || (bVar3)) {
    uVar9 = param_1[0x55] & 0xfffffeff;
  }
  else {
    uVar9 = uVar9 | 0x100;
  }
  param_1[0x55] = uVar9;
  if (((double)(float)param_1[uVar6 * 10 + 7] == dVar12) &&
     ((double)(float)param_1[uVar6 * 10 + 8] == dVar12)) {
    bVar3 = false;
    uVar9 = param_1[0x55] & 0xfffffff7;
  }
  else {
    bVar3 = true;
    uVar9 = param_1[0x55] | 8;
  }
  param_1[0x55] = uVar9;
  if (((uVar1 & 8) == 0) || (bVar3)) {
    uVar9 = param_1[0x55] & 0xfffffdff;
  }
  else {
    uVar9 = uVar9 | 0x200;
  }
  param_1[0x55] = uVar9;
  if (param_1[uVar6 * 10 + 4] == 0) {
    uVar9 = param_1[0x55] & 0xffffff7f;
  }
  else {
    uVar9 = param_1[0x55] | 0x80;
  }
  param_1[0x55] = uVar9;
  if (param_1[uVar6 * 10 + 4] == 0) {
    uVar9 = param_1[0x55] & 0xffffffbf;
  }
  else {
    uVar9 = param_1[0x55] | 0x40;
  }
  param_1[0x55] = uVar9;
  if (param_1[uVar6 * 10 + 1] == 0) {
    uVar9 = param_1[0x55] & 0xffffffef;
  }
  else {
    uVar9 = param_1[0x55] | 0x10;
  }
  param_1[0x55] = uVar9;
  if (param_1[uVar6 * 10 + 2] == 0) {
    uVar9 = param_1[0x55] & 0xffffffdf;
  }
  else {
    uVar9 = param_1[0x55] | 0x20;
  }
  param_1[0x55] = uVar9;
  lVar10 = 2;
  iVar4 = 0;
  dVar11 = dVar12;
  do {
    iVar7 = uVar6 * 10 + 9 + iVar4;
    iVar4 = iVar4 + 1;
    dVar11 = (double)(float)((double)(float)param_1[iVar7] + dVar11);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  if (dVar11 <= dVar12) {
    uVar9 = param_1[0x55] & 0xfffffbff;
  }
  else {
    uVar9 = param_1[0x55] | 0x400;
  }
  param_1[0x55] = uVar9;
  if (((uVar1 & 0x400) == 0) || (dVar11 > dVar12)) {
    uVar9 = param_1[0x55] & 0xfffff7ff;
  }
  else {
    uVar9 = uVar9 | 0x800;
  }
  param_1[0x55] = uVar9;
  if (uVar9 == 0) {
    if (((float)param_1[0x56] < 999999.9) &&
       (fVar2 = (float)param_1[0x56] + (float)puVar5[5], param_1[0x56] = (uint)fVar2,
       999999.9 <= fVar2)) {
      param_1[0x56] = 0x497423fe;
    }
  }
  else {
    param_1[0x56] = (uint)(float)dVar12;
  }
  return;
}
