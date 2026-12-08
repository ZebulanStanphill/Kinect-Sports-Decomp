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

extern int fn_82281308();
extern int fn_82284118();
extern int fn_822C5B18();
extern void fn_82359C18();
extern int fn_824816F0();
extern int fn_82483238();
extern int fn_82483488();
extern int fn_82483570();
extern void fn_824C1BF8();
extern void fn_8265C9E0();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern int fn_82A1EFC0();
extern int fn_82BA02A8();
extern unsigned int lbl_821A8C90;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 *
fn_8247E810(undefined4 *param_1,int *param_2,undefined4 param_3,undefined8 param_4,
           undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar4;
  ulonglong uVar3;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined1 auStack_60 [40];
  
  param_1[5] = 0;
  *param_1 = &lbl_821A8C90;
  memcpy(param_1 + 6,param_2,0x30);
  param_1[0x12] = param_3;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  fn_822C5B18(param_1 + 0x22,param_4);
  param_1[0x28] = param_5;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x36] = &lbl_821A8C90;
  param_1[0x41] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 1;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  fn_824C1BF8(param_1 + 0x45);
  fn_824C1BF8(param_1 + 0x14f);
  param_1[0x259] = 0;
  param_1[0x2b] = 0;
  param_1[1] = param_1;
  param_1[0x2c] = 0;
  piVar7 = (int *)(param_1[0x12] + 4);
  param_1[2] = fn_824816F0;
  param_1[3] = fn_82BA02A8;
  param_1[4] = fn_82BA02A8;
  if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
    *piVar7 = *param_2;
  }
  lVar1 = 0x68;
  fn_8265C9E0(0x68);
  if (lVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_1[0x28];
    uVar2 = fn_822C5B18(auStack_60,param_1 + 0x22);
    uVar4 = fn_82281308(lVar1,0,param_1,1,0,0,uVar2,uVar4);
  }
  param_1[5] = uVar4;
  fn_82A1EFC0(param_1 + 0x19,0,0x10);
  if ((param_1 + 0xf != (int *)0x0) && (param_1[0xf] != 0)) {
    uVar3 = 0xd44;
    fn_8265C9E0(0xd44);
    if ((uVar3 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = fn_82284118();
    }
    param_1[0x32] = uVar4;
  }
  param_1[0x37] = param_1;
  param_1[0x38] = fn_82483238;
  param_1[0x39] = fn_82483488;
  param_1[0x3a] = fn_82483570;
  iVar5 = fn_82864988(auStack_60,0xffffffff821a7cd8);
  uVar6 = fn_828647D8(iVar5);
  param_1[0x42] = uVar6;
  fn_82864898(auStack_60);
  iVar5 = fn_82864988(auStack_60,0xffffffff821a7cfc);
  uVar6 = fn_828647D8(iVar5);
  param_1[0x43] = uVar6;
  fn_82864898(auStack_60);
  iVar5 = fn_82864988(auStack_60,0xffffffff821bd744);
  uVar6 = fn_828647D8(iVar5);
  param_1[0x44] = uVar6;
  fn_82864898(auStack_60);
  fn_82359C18((void *)param_4);
  return param_1;
}
