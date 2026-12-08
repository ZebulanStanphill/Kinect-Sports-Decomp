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

void fn_8292EBC8(int param_1)

{
  float fVar1;
  
  if ((*(uint *)(param_1 + 4) & 0xfffffe3f) == 0x1a200013) {
    fVar1 = 15.0;
  }
  else {
    fVar1 = 255.0;
  }
  *(float *)(param_1 + 0x80) = fVar1;
  *(float *)(param_1 + 0x84) = 1.0 / fVar1;
  *(float *)(param_1 + 0x24) =
       (float)(longlong)(int)(*(float *)(param_1 + 0x24) * 31.0 + 0.5) * 0.032258064;
  *(float *)(param_1 + 0x28) =
       (float)(longlong)(int)(*(float *)(param_1 + 0x28) * 63.0 + 0.5) * 0.015873017;
  *(float *)(param_1 + 0x2c) =
       (float)(longlong)(int)(*(float *)(param_1 + 0x2c) * 31.0 + 0.5) * 0.032258064;
  *(float *)(param_1 + 0x30) =
       (float)(longlong)(int)(*(float *)(param_1 + 0x30) * fVar1 + 0.5) * (1.0 / fVar1);
  return;
}
