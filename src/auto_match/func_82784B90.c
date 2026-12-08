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

void fn_82784B90(undefined8 param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (param_3[1] - param_2[1]) * (1.0 / param_2[2]);
  fVar2 = (*param_2 - *param_3) * (1.0 / param_2[2]);
  *(float *)(param_5 + 0x20) = *param_4 * fVar1;
  *(float *)(param_5 + 0x24) = *param_4 * fVar2;
  *(float *)(param_5 + 0x50) = fVar1 * param_4[1];
  *(float *)(param_5 + 0x54) = fVar2 * param_4[1];
  *(float *)(param_5 + 0x28) = param_4[3] * fVar1;
  *(float *)(param_5 + 0x2c) = param_4[3] * fVar2;
  *(float *)(param_5 + 0x58) = param_4[4] * fVar1;
  fVar1 = param_4[4];
  *(float *)(param_5 + 0x5c) = fVar1 * fVar2;
  *(float *)(param_5 + 0xa0) = *param_2 - *(float *)(param_5 + 0x28);
  *(float *)(param_5 + 0xa4) = param_2[1] - *(float *)(param_5 + 0x2c);
  *(float *)(param_5 + 0xa8) = *param_2 + *(float *)(param_5 + 0x58);
  *(float *)(param_5 + 0xac) = fVar1 * fVar2 + param_2[1];
  *(float *)(param_5 + 0xb0) = param_4[3];
  fVar1 = param_4[4];
  *(undefined1 *)(param_5 + 0xda) = 0;
  *(float *)(param_5 + 0xb4) = fVar1;
  *(undefined1 *)(param_5 + 0xd8) = 0;
  *(undefined1 *)(param_5 + 0xd5) = 0;
  *(undefined1 *)(param_5 + 0xd4) = 0;
  return;
}
