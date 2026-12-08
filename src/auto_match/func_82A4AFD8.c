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

extern int fn_82A5C010();

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_82A4AFD8(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,ulonglong param_6,undefined8 param_7)

{
  longlong lVar1;
  int *piVar2;
  undefined4 *in_stack_0000005c;
  undefined4 auStack_60 [4];
  
  piVar2 = (int *)(param_1 + 0x1c);
  (**(code **)(*(int *)(param_1 + 0x1c) + 8))(piVar2);
  lVar1 = param_6 + 4;
  if ((param_6 & 0xffffffff) == 0) {
    lVar1 = 0;
  }
  auStack_60[0] = 0;
  lVar1 = fn_82A5C010(param_1 + 4,lVar1,auStack_60,param_2,param_3,param_4,param_5,param_7);
  if (-1 < lVar1) {
    *in_stack_0000005c = auStack_60[0];
  }
  (**(code **)(*piVar2 + 0x14))(piVar2);
  return lVar1;
}
