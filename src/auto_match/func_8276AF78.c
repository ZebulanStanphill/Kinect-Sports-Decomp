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

extern int fn_82769900();

float * fn_8276AF78(int param_1,uint param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  
  dVar2 = 1024.0;
  if ((param_2 == 0xffffffff) || (*(uint *)(param_1 + 0x38) <= param_2)) {
    param_3[3] = 1024.0;
    param_3[2] = 512.0;
    param_3[1] = 0.0;
    *param_3 = 0.0;
  }
  else {
    fn_82769900(param_1 + 0x2c);
  }
  fVar1 = (float)*(uint *)(param_1 + 0x58);
  *param_3 = (float)((double)*param_3 * dVar2) / fVar1;
  param_3[1] = (float)((double)param_3[1] * dVar2) / fVar1;
  param_3[2] = (float)((double)param_3[2] * dVar2) / fVar1;
  param_3[3] = (float)((double)param_3[3] * dVar2) / fVar1;
  return param_3;
}
