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

extern void fn_8253FDC8();

void fn_825B3620(double param_1,void *param_2,float *param_3)

{
  double dVar1;
  float fStack_30;
  float afStack_2c [5];
  
  dVar1 = 0.5;
  fn_8253FDC8((float)(param_1 * 0.5),param_2,afStack_2c);
  *param_3 = fStack_30 * 0.25;
  param_3[3] = fStack_30 * 0.25;
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_3[1] = afStack_2c[0] * 0.25;
  param_3[2] = afStack_2c[0] * -0.25;
  param_3[4] = (float)((double)(afStack_2c[0] * 0.125 + fStack_30 * 0.125) + dVar1);
  param_3[5] = (float)((double)(afStack_2c[0] * -0.125 + fStack_30 * 0.125) + dVar1);
  return;
}
