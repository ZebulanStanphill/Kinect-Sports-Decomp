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

extern int RtlInitializeCriticalSection();
extern int memset();

void fn_829D4690(int param_1)

{
  RtlInitializeCriticalSection(param_1 + 0x24980);
  memset(param_1,0,0x24980);
  memset(param_1 + 0x249a0,0,0x6a690);
  *(undefined8 *)(param_1 + 0x8f3e0) = 0;
  *(undefined8 *)(param_1 + 0x8f3e8) = 0;
  *(undefined8 *)(param_1 + 0x8f3f0) = 0;
  *(undefined8 *)(param_1 + 0x8f3f8) = 0;
  *(undefined4 *)(param_1 + 0x8f400) = 0;
  memset(param_1 + 0x8f030,0,0x3b0);
  memset(param_1 + 0x8f408,0,0xa8);
  *(undefined4 *)(param_1 + 0x8f4b0) = 0;
  *(undefined4 *)(param_1 + 0x8f4b8) = 0;
  *(undefined4 *)(param_1 + 0x8f4bc) = 0;
  *(undefined4 *)(param_1 + 0x8f4c0) = 0;
  *(undefined4 *)(param_1 + 0x8f4c4) = 0;
  *(undefined4 *)(param_1 + 0x8f4c8) = 0;
  *(undefined4 *)(param_1 + 0x8f4d4) = 0;
  *(undefined4 *)(param_1 + 0x8f404) = 0;
  *(undefined4 *)(param_1 + 0x8f4d8) = 0;
  return;
}
