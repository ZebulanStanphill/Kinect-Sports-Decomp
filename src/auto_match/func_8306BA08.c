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

extern float fn_82810280();

void fn_8306BA08(int param_1,undefined4 *param_2)

{
  float fVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 0x48);
  param_2[1] = *(undefined4 *)(param_1 + 0x4c);
  param_2[2] = *(undefined4 *)(param_1 + 0x50);
  param_2[3] = *(undefined4 *)(param_1 + 0x54);
  param_2[4] = *(undefined4 *)(param_1 + 0x58);
  param_2[5] = *(undefined4 *)(param_1 + 0x5c);
  param_2[6] = *(undefined4 *)(param_1 + 0x60);
  param_2[7] = *(undefined4 *)(param_1 + 100);
  param_2[8] = *(undefined4 *)(param_1 + 0x68);
  param_2[9] = *(undefined4 *)(param_1 + 0x6c);
  param_2[10] = *(undefined4 *)(param_1 + 0x70);
  param_2[0xb] = *(undefined4 *)(param_1 + 0x74);
  param_2[0xc] = *(undefined4 *)(param_1 + 0x78);
  param_2[0xd] = *(undefined4 *)(param_1 + 0x7c);
  param_2[0xe] = *(undefined4 *)(param_1 + 0x80);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x84);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x98);
  param_2[0x11] = *(undefined4 *)(param_1 + 0x9c);
  param_2[0x12] = *(undefined4 *)(param_1 + 0xa0);
  param_2[0x13] = *(undefined4 *)(param_1 + 0xa4);
  param_2[0x10] = -(float)param_2[0x10];
  param_2[0x11] = -(float)param_2[0x11];
  param_2[0x12] = -(float)param_2[0x12];
  param_2[0x13] = -(float)param_2[0x13];
  param_2[0x14] = *(undefined4 *)(param_1 + 0x98);
  param_2[0x15] = *(undefined4 *)(param_1 + 0x9c);
  param_2[0x16] = *(undefined4 *)(param_1 + 0xa0);
  param_2[0x17] = *(undefined4 *)(param_1 + 0xa4);
  fVar1 = fn_82810280(param_2 + 0x14,(void *)(param_1 + 0x30));
  param_2[0x17] = fVar1;
  return;
}
