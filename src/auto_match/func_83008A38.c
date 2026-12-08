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

extern int fn_82FF5400();
extern int fn_82FF59A8();
extern unsigned int lbl_832642F4;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_83008A38(double param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
                ulonglong param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  
  if (param_3[2] != 0) {
    fStack_54 = (float)param_1;
    fn_82FF5400(lbl_832642F4,param_3[2],0x10000,param_5,param_7,param_6,param_5);
  }
  if (param_3[2] == 0) {
    fStack_58 = (float)param_3[3];
    if ((param_5 & 0xffffffff) == 0) {
      param_1 = 0.0;
      fStack_54 = 0.0;
    }
    else if ((param_5 & 0xffffffff) < 3) {
      fStack_54 = (float)param_1;
    }
    else {
      param_1 = (double)fStack_54;
    }
    if (((double)fStack_58 == param_1) || (iStack_50 = (int)param_7, iStack_50 == 0)) {
      (**(code **)*param_3)(param_3,0x10000);
    }
    else {
      uStack_4c = (undefined4)param_6;
      uStack_5c = 0x10000;
      uStack_48 = 1;
      puStack_60 = param_3;
      uVar1 = fn_82FF59A8(lbl_832642F4,&puStack_60,1,0);
      param_3[2] = uVar1;
    }
  }
  return;
}
