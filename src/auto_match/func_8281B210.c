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

extern unsigned int DAT_8320a5fc;
extern unsigned int DAT_8320a600;
extern unsigned int DAT_8320a604;
extern unsigned int DAT_8320a608;
extern unsigned int DAT_8320a60c;
extern unsigned int DAT_8320a610;
extern unsigned int DAT_8320a614;
extern unsigned int DAT_8320a61c;
extern unsigned int DAT_8320a620;
extern unsigned int DAT_8320a624;
extern unsigned int DAT_8320a62c;
extern unsigned int DAT_8320a630;
extern int fn_82819110();
extern int fn_8281A158();
extern int fn_8281A5C8();
extern int fn_8281AA88();
extern int fn_8281AB10();
extern int fn_8281AB58();
extern int fn_8281ABA8();
extern int fn_8281ABE0();
extern int fn_8281ADC8();
extern int fn_8281AE38();
extern int fn_8281AEC0();
extern int fn_8281AFD8();
extern int fn_8281B088();
extern void fn_8281C4B0();
extern int fn_82822DC8();
extern int fn_82822F60();
extern void fn_82A1F248();
extern unsigned int lbl_8320A5F8;
extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_8281B210(int *param_1,short param_2,ulonglong param_3,longlong param_4,longlong param_5,
                longlong param_6,ulonglong param_7)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar3 = param_3;
  fn_82A1F248();
  if ((uVar3 & 0x600) == 0) {
    if (DAT_8320a630 == 0) {
      memset(0xffffffff8320a5f8,0,0x38);
      lbl_8320A5F8 = fn_8281B088;
      DAT_8320a5fc = fn_8281A158;
      DAT_8320a608 = fn_8281AA88;
      DAT_8320a604 = fn_8281ADC8;
      DAT_8320a624 = fn_8281AFD8;
      DAT_8320a60c = fn_8281AB10;
      DAT_8320a610 = fn_8281AB58;
      DAT_8320a600 = fn_8281AE38;
      DAT_8320a61c = fn_8281AEC0;
      DAT_8320a62c = fn_8281A5C8;
      DAT_8320a614 = fn_8281ABA8;
      DAT_8320a620 = fn_8281ABE0;
      DAT_8320a630 = 1;
    }
    param_6 = param_6 - param_5;
    lVar6 = (param_4 - param_3) + -0x10c;
    if ((param_7 & 2) != 0) {
      memset(param_5,0xee,param_6);
    }
    fn_82819110(param_3,param_6,param_7);
    lVar7 = param_3 + 0x10c;
    iVar1 = (int)param_3;
    *(code ***)(iVar1 + 0x10) = &lbl_8320A5F8;
    *(int *)(iVar1 + 0x7c) = (int)lVar7;
    *(undefined2 *)(iVar1 + 0x82) = 0;
    *(undefined2 *)(iVar1 + 0x84) = 0;
    *(short *)(iVar1 + 0x80) = param_2;
    *(undefined2 *)(iVar1 + 0x108) = 0xffff;
    memset(lVar7,0,lVar6);
    iVar5 = 0;
    if (0 < param_2) {
      do {
        sVar4 = (short)iVar5 + 1;
        iVar2 = iVar5 * 0x40 + (int)lVar7;
        *(short *)(iVar2 + 0x34) = (short)iVar5;
        iVar5 = (int)sVar4;
        *(undefined2 *)(iVar2 + 0x2e) = 0xffff;
        *(undefined2 *)(iVar2 + 0x2c) = 0xffff;
        *(undefined2 *)(iVar2 + 0x30) = 0xffff;
        *(undefined2 *)(iVar2 + 0x32) = 0xffff;
      } while (sVar4 < param_2);
    }
    *(short *)(iVar1 + 0x82) = *(short *)(iVar1 + 0x82) + 1;
    *(int *)(iVar1 + 300) = (int)param_5;
    *(int *)(iVar1 + 0x130) = (int)param_6;
    *(undefined2 *)(iVar1 + 0x138) = 0xffff;
    *(undefined2 *)(iVar1 + 0x13a) = 0xffff;
    *(undefined2 *)(iVar1 + 0x13c) = 0xffff;
    *(undefined2 *)(iVar1 + 0x13e) = 0xffff;
    iVar5 = (int)lVar6;
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) - iVar5;
    *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + iVar5;
    *param_1 = iVar1;
    if ((param_7 & 0x10) != 0) {
      fn_8281C4B0();
    }
    memset(param_3 + 0x88,0,0x40);
    lVar6 = param_3 + 200;
    *(undefined4 *)(iVar1 + 0xa8) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0xac) = 0;
    memset(lVar6,0,0x40);
    *(undefined4 *)(iVar1 + 0xe8) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0xec) = 0;
    *(undefined4 *)(iVar1 + 0xc4) = 0xffffffff;
    fn_82822DC8(param_3 + 0x88);
    fn_82822DC8(lVar6);
    fn_82822DC8(param_3 + 0xd8);
    fn_82822F60(lVar6,lVar7,0xffffffff82819260,0);
    fn_82822F60(param_3 + 0xd8,param_3 + 0x11c,0xffffffff82819288,0);
  }
  else {
    *param_1 = 0;
  }
  return;
}
