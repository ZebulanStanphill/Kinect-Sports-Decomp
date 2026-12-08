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

extern int fn_82279768();
extern int fn_82284F38();
extern int fn_82BA02A8();
extern unsigned int lbl_821A8C88;
extern unsigned int lbl_821A8C90;

undefined4 * fn_822845D8(undefined4 *param_1,undefined8 param_2)

{
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  uStack_20 = 0;
  fn_82279768(param_1,param_2,0,0,3,auStack_30,0,0);
  param_1[0x4c] = 0;
  *param_1 = &lbl_821A8C88;
  param_1[0x4d] = &lbl_821A8C90;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0xffffffff;
  param_1[0x4e] = param_1;
  param_1[0x4f] = fn_82284F38;
  param_1[0x50] = fn_82BA02A8;
  param_1[0x51] = fn_82BA02A8;
  param_1[0x29] = param_1 + 0x4d;
  return param_1;
}
