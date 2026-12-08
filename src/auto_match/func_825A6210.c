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

extern int fn_8251E370();
extern int fn_82A1EFC0();
extern unsigned int lbl_821C8024;

undefined4 * fn_825A6210(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &lbl_821C8024;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0x3e4ccccd;
  param_1[0x5e] = param_2;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  param_1[0x53] = 0x3f800000;
  param_1[0x54] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x55) = 0;
  param_1[0x56] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  fn_82A1EFC0(param_1 + 0x18,0,0x60);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  fn_82A1EFC0(param_1 + 0x34,0,0x60);
  fn_8251E370(param_1 + 1,0x60,0);
  fn_8251E370(param_1 + 6,0x60,0);
  fn_8251E370(param_1 + 0xb,0x50,0);
  fn_8251E370(param_1 + 0x10,0x50,0);
  return param_1;
}
