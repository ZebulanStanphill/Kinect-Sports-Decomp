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

extern int fn_82E323D0();
extern int memset();

undefined8 fn_82E32F68(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = fn_82E323D0();
  if (-1 < (int)uVar1) {
    memset(param_1,0,0x10b60);
    *(undefined4 *)(param_1 + 0x75e4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x75f4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7614) = 0x358637bd;
    *(undefined4 *)(param_1 + 0x761c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7620) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x75ac) = 1;
    *(undefined4 *)(param_1 + 0x75b0) = 1;
    *(undefined4 *)(param_1 + 0x75b8) = 1;
    *(undefined1 *)(param_1 + 0x75c0) = 0xf;
    *(undefined4 *)(param_1 + 0x776c) = 0x7fffffff;
    *(undefined2 *)(param_1 + 0x108d0) = 1;
    *(undefined4 *)(param_1 + 0x109c4) = 1;
    *(undefined4 *)(param_1 + 0x77cc) = 0;
  }
  return uVar1;
}
