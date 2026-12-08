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

extern int XMsgStartIORequest();
extern unsigned int fn_82A2B798();

ulonglong fn_82CE1C28(undefined8 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4,
                     ulonglong param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  uint uStack_24;
  undefined4 *puStack_20;
  
  if ((0x535 < *param_3) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = 0;
    param_4[1] = 0;
    uStack_24 = *param_3;
    uStack_30 = param_2;
    uStack_2c = param_1;
    puStack_20 = param_4;
    iVar1 = XMsgStartIORequest(0xfb,0xb001b,param_5,&uStack_30,0x14);
    if (-1 < iVar1) {
      if ((param_5 & 0xffffffff) == 0) {
        uVar2 = fn_82A2B798();
        return -(ulonglong)(uVar2 != 0) & 0x65b;
      }
      return 0x3e5;
    }
    if (iVar1 != -0x7feaadf9) {
      return 0x65b;
    }
  }
  *param_3 = 0x536;
  return 0x7a;
}
