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

extern int fn_8268CEC0();

void fn_827A8A28(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float afStack_40 [5];
  undefined4 uStack_2c;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  afStack_40[4] = 1.0;
  param_1[2] = param_1[1] * fVar2 + *param_1 * fVar1 + param_1[2];
  param_1[5] = param_1[3] * fVar1 + param_1[4] * fVar2 + param_1[5];
  dVar3 = (double)(param_2[2] - *param_2);
  afStack_40[0] = afStack_40[4];
  if (32767.0 < dVar3) {
    afStack_40[0] = (float)(dVar3 * 3.0518509447574615e-05);
    dVar3 = 32767.0;
  }
  dVar4 = (double)(param_2[3] - param_2[1]);
  if (32767.0 < dVar4) {
    afStack_40[4] = (float)(dVar4 * 3.0518509447574615e-05);
    dVar4 = 32767.0;
  }
  dVar5 = 0.0;
  afStack_40[1] = 0.0;
  afStack_40[2] = 0.0;
  afStack_40[3] = 0.0;
  uStack_2c = 0;
  fn_8268CEC0(param_1,afStack_40);
  *param_3 = (float)dVar5;
  param_3[1] = (float)dVar5;
  param_3[2] = (float)dVar3;
  param_3[3] = (float)dVar4;
  return;
}
