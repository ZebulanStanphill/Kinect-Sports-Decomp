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

extern int memcpy();

void fn_826785E0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2220) = 2;
  *(undefined4 *)(param_1 + 0x224c) = *param_2;
  *(undefined4 *)(param_1 + 0x2250) = param_2[1];
  *(undefined4 *)(param_1 + 0x2254) = param_2[2];
  *(undefined4 *)(param_1 + 0x2258) = param_2[3];
  *(undefined4 *)(param_1 + 0x225c) = param_2[4];
  *(undefined4 *)(param_1 + 0x2260) = param_2[5];
  *(undefined4 *)(param_1 + 0x2264) = param_2[6];
  *(undefined4 *)(param_1 + 0x2268) = param_2[7];
  *(undefined4 *)(param_1 + 0x226c) = param_2[8];
  *(undefined4 *)(param_1 + 0x2228) = 0xffffffff;
  memcpy(param_1 + 0x222c,param_1 + 0x134,0x20);
  return;
}
