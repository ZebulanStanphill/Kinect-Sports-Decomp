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

extern unsigned int fn_826BD078();

longlong fn_826BD7D0(longlong param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint auStack_10 [4];
  
  uVar3 = (uint)param_2;
  uVar2 = (undefined4)(param_2 >> 0x20);
  auStack_10[0] = uVar3;
  if (param_3 == -1) {
    if (0 < (int)param_1) {
      do {
        param_1 = param_1 + -1;
        uVar1 = fn_826BD078(auStack_10);
        if (uVar1 == 0) break;
      } while (0 < (int)param_1);
      param_2 = (ulonglong)auStack_10[0];
    }
  }
  else if (0 < param_3) {
    while (0 < (int)param_1) {
      param_1 = param_1 + -1;
      uVar1 = fn_826BD078(auStack_10);
      param_2 = (ulonglong)auStack_10[0];
      if ((uVar1 == 0) || (param_3 <= (int)(auStack_10[0] - uVar3))) break;
    }
  }
  return param_2 - CONCAT44(uVar2,uVar3);
}
