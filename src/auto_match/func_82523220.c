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

extern int fn_82523B00();
extern int fn_82524388();
extern int fn_8252DAB8();
extern int fn_82A1EFC0();
extern unsigned int lbl_821C2FA8;
extern int memcpy();
extern int memset();

undefined4 * fn_82523220(undefined4 *param_1,ulonglong param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 auStack_400 [1000];
  
  iVar1 = fn_8252DAB8();
  *(undefined1 *)(iVar1 + 0xb64) = param_3;
  *param_1 = &lbl_821C2FA8;
  fn_82A1EFC0(iVar1 + 0x9cc,0,0x24);
  fn_82A1EFC0(param_1 + 0x27c,0,0x24);
  param_1[0x270] = 1;
  param_1[0xc660] = 0;
  fn_82523B00(param_1);
  if ((param_2 & 0xffffffff) == 0) {
    memset(param_1 + 0x78,0);
  }
  else {
    memcpy(auStack_400,param_2,1000);
    memcpy(param_1 + 0x78,auStack_400,1000);
    fn_82524388(param_1);
  }
  return param_1;
}
