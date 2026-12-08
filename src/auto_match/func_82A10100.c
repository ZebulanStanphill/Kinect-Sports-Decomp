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

extern int memset();

void fn_82A10100(undefined4 *param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = param_1 + 0x6d4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  lVar2 = 8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  param_1[0x6dd] = 0;
  param_1[0x6de] = 0;
  param_1[0x6df] = 0;
  param_1[0x6e0] = 0;
  param_1[0x6e1] = 0;
  param_1[0x6e2] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x74c] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0xa7] = 0;
  param_1[0xb5] = 0;
  memset(param_1 + 0xe7,0,0xe0);
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  memset(param_1 + 0xb6,0,0x150);
  memset(param_1 + 0x123,0,0x380);
  memset(param_1 + 0x203,0,0x340);
  memset(param_1 + 0x2e0,0,0x34);
  param_1[0x2ee] = 0;
  memset(param_1 + 0x2ef,0,0x38);
  memset(param_1 + 0x2fd,0,0x34);
  memset(param_1 + 0x30a,0,0x150);
  memset(param_1 + 0x334,0,0xa80);
  memset(param_1 + 0x484,0,0x80);
  memset(param_1 + 0x4a4,0,0xa80);
  puVar1 = param_1 + 0x663;
  lVar2 = 8;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  memset(param_1 + 0x5f4,0,0x1c0);
  puVar1 = param_1 + 0x66b;
  lVar2 = 8;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  memset(param_1 + 0x75f,0,0xf0);
  memset(param_1 + 0x74f,0,0x38);
  memset(param_1 + 0x30,0,0xa8);
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  memset(param_1 + 0x5e,0,0xa8);
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0xe0] = 0;
  param_1[0x74b] = 0;
  param_1[0x6e3] = 0;
  param_1[0x6e4] = 0;
  param_1[0x6ef] = 0;
  param_1[0x6f0] = 0;
  return;
}
