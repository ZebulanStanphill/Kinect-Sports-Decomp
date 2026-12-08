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

extern double fn_828094D0();

/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_8280C580(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                double param_6,float *param_7)

{
  double dVar1;
  
  dVar1 = fn_828094D0();
  param_7[9] = (float)-param_6;
  param_7[8] = (float)-param_5;
  param_7[10] = -1.0;
  param_7[4] = 0.0;
  param_7[0xc] = 0.0;
  param_7[1] = 0.0;
  param_7[0xd] = 0.0;
  param_7[2] = 0.0;
  param_7[6] = 0.0;
  param_7[0xe] = 0.0;
  param_7[3] = 0.0;
  param_7[7] = 0.0;
  param_7[0xb] = 0.0;
  param_7[5] = (float)((double)(float)(1.0 / dVar1) * param_4);
  param_7[0xf] = 1.0;
  *param_7 = (float)((double)(float)((double)(float)(1.0 / dVar1) / param_2) * param_3);
  return;
}
