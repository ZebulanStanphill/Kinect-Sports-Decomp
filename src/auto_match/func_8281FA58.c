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

extern int XGetVideoMode();
extern void fn_8281F890();
extern int fn_82A1EFC0();
extern unsigned int lbl_821B9BC8;
extern int memset();

undefined4 * fn_8281FA58(undefined4 *param_1)

{
  double dVar1;
  undefined1 auStack_50 [20];
  float fStack_3c;
  
  dVar1 = 1.0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0x3f800000;
  *param_1 = &lbl_821B9BC8;
  param_1[0x1e] = 0;
  *(undefined8 *)(param_1 + 0x24) = 500000;
  param_1[0x26] = 2;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 1;
  memset(param_1 + 2,0,0x70);
  fn_82A1EFC0(auStack_50,0,0x30);
  XGetVideoMode(auStack_50);
  param_1[0x1f] = fStack_3c;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  param_1[0x20] = (float)(dVar1 / (double)fStack_3c);
  *(undefined8 *)(param_1 + 0x1c) = 0;
  param_1[0x21] = (float)(dVar1 / (double)fStack_3c) * 60.0;
  fn_8281F890(param_1,'\x01');
  return param_1;
}
