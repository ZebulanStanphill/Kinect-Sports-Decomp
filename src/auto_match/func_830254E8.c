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

extern float lbl_83264AA8;

void fn_830254E8(double param_1,int param_2,undefined8 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (0xff < param_2) {
    fVar2 = (float)(&lbl_83264AA8)[param_2 + -0x100];
    if (0x17f < param_2) {
      param_4[1] = (1.0 - fVar2) + param_4[1];
      param_4[4] = fVar2 + param_4[4];
      return;
    }
    param_4[3] = (1.0 - fVar2) + param_4[3];
    param_4[4] = fVar2 + param_4[4];
    return;
  }
  fVar2 = (float)(&lbl_83264AA8)[param_2];
  fVar4 = 1.0 - fVar2;
  if (0x7f < param_2) {
    param_4[3] = fVar4 + param_4[3];
    *param_4 = *param_4 + fVar2;
    return;
  }
  if (0.0 < param_1) {
    fVar3 = (float)(&lbl_83264AA8)[param_2 * 2];
    param_4[2] = (float)((double)fVar3 * param_1 + (double)param_4[2]);
    fVar1 = (float)(1.0 - param_1);
    fVar3 = (float)((double)(float)(1.0 - (double)fVar3) * param_1);
    if (0x3f < param_2) {
      param_4[1] = fVar1 * fVar4 + param_4[1];
      *param_4 = fVar1 * fVar2 + fVar3 + *param_4;
      return;
    }
    *param_4 = fVar1 * fVar2 + *param_4;
    param_4[1] = fVar1 * fVar4 + fVar3 + param_4[1];
    return;
  }
  param_4[1] = fVar4 + param_4[1];
  *param_4 = *param_4 + fVar2;
  return;
}
