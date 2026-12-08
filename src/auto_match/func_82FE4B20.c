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

extern int fn_82F655D8();
extern int fn_82F65E20();
extern double fn_82F65FB0();

/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_82FE4B20(double param_1,double param_2,int param_3,undefined8 param_4,undefined8 param_5,
                uint param_6,uint param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = 10.0;
  dVar1 = (double)fn_82F655D8(10.0,((double)param_7 * -3.0) / (param_1 * (double)param_6));
  dVar2 = fn_82F65FB0(dVar1);
  dVar3 = (double)fn_82F65E20(dVar3);
  dVar2 = dVar2 * dVar3 * -(param_2 * param_2 - 1.0) * 0.25;
  if (0.999 < dVar2) {
    dVar2 = 0.999;
  }
  *(float *)(param_3 + 8) = (float)-dVar2;
  *(float *)(param_3 + 4) = (float)((1.0 - dVar2) * dVar1);
  return;
}
