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

extern unsigned int lbl_821550CC;
extern unsigned int lbl_821631DC;
extern unsigned int lbl_821631F0;

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_82F48950(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  param_1[1] = &lbl_821550CC;
  param_1[5] = param_2;
  param_1[3] = 0;
  param_1[2] = 1;
  *param_1 = &lbl_821631F0;
  param_1[1] = &lbl_821631DC;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  uVar1 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 1;
  param_1[0xb] = 0;
  param_1[0xe] = param_1 + 0xd;
  param_1[0xd] = param_1 + 0xd;
  param_1[0xc] = 0;
  param_1[0x11] = param_1 + 0x10;
  param_1[0x10] = param_1 + 0x10;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x17] = 0;
  if ((int *)param_1[5] == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar1;
  }
  return param_1;
}
