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

void fn_8268CD40(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2 * param_2[4] - param_2[1] * param_2[3];
  if (fVar1 == 0.0) {
    param_1[2] = 0.0;
    param_1[5] = 0.0;
    param_1[1] = 0.0;
    param_1[3] = 0.0;
    *param_1 = 1.0;
    param_1[4] = 1.0;
    param_1[2] = -param_2[2];
    fVar1 = param_2[5];
  }
  else {
    fVar1 = 1.0 / fVar1;
    *param_1 = param_2[4] * fVar1;
    param_1[4] = *param_2 * fVar1;
    param_1[1] = -(param_2[1] * fVar1);
    param_1[3] = -(param_2[3] * fVar1);
    param_1[2] = -(param_2[2] * *param_1 + param_2[5] * param_1[1]);
    fVar1 = param_2[5] * param_1[4] + param_2[2] * param_1[3];
  }
  param_1[5] = -fVar1;
  return;
}
