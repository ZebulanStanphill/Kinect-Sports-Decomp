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

extern int fn_8227D7E8();
extern void fn_8227D908();
extern int fn_8251F720();
extern int fn_82520158();
extern void fn_8265C9E0();

undefined4 * fn_823DB178(undefined4 *param_1,undefined4 param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_30 [24];
  
  *param_1 = param_2;
  uVar1 = 0x50;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  dVar4 = 0.0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x37] = 0;
  param_1[0x10] = 0;
  param_1[0x35] = 0;
  param_1[0x11] = 0;
  param_1[0x38] = 0;
  param_1[0x12] = 0;
  param_1[0xc] = 0;
  fn_8265C9E0(0x50);
  if ((uVar1 & 0xffffffff) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = fn_8227D7E8();
  }
  param_1[0x15] = iVar2;
  fn_8227D908(iVar2,1);
  param_1[0x24] = (float)dVar4;
  param_1[0x25] = (float)dVar4;
  param_1[0x20] = 0;
  param_1[0x26] = (float)dVar4;
  uVar1 = 0x50;
  fn_8265C9E0(0x50);
  if ((uVar1 & 0xffffffff) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = fn_8227D7E8();
  }
  param_1[0x29] = iVar2;
  fn_8227D908(iVar2,0);
  fn_82520158(0xffffffff821b677c,auStack_30,0);
  uVar3 = fn_8251F720(auStack_30,0);
  param_1[0x2c] = uVar3;
  dVar5 = 0.699999988079071;
  dVar4 = 1.0;
  param_1[0x2d] = 0x3f333333;
  param_1[0x2e] = 0x3f800000;
  fn_82520158(0xffffffff821b67a4,auStack_30,0);
  uVar3 = fn_8251F720(auStack_30,0);
  param_1[0x2f] = uVar3;
  param_1[0x30] = (float)dVar4;
  param_1[0x31] = (float)dVar5;
  fn_82520158(0xffffffff821b67cc,auStack_30,0);
  uVar3 = fn_8251F720(auStack_30,0);
  param_1[0x32] = uVar3;
  param_1[0x33] = (float)dVar4;
  param_1[0x34] = (float)dVar5;
  return param_1;
}
