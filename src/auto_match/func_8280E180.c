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

extern float fn_828095F8();
extern float fn_82809950();
extern float fn_8280A550();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_8280E180(double param_1,float *param_2,float *param_3,float *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  
  dVar2 = 1.0;
  dVar3 = (double)(float)(1.0 - param_1);
  dVar4 = (double)(param_3[2] * param_2[2] +
                  param_3[3] * param_2[3] + param_3[1] * param_2[1] + *param_2 * *param_3);
  if (dVar4 < 0.0) {
    dVar4 = -dVar4;
    param_1 = -param_1;
  }
  if (dVar4 < 0.9999899864196777) {
    fVar5 = fn_828095F8((float)dVar4);
    dVar1 = (double)fVar5;
    fVar5 = fn_8280A550(-(float)(dVar4 * dVar4 - dVar2));
    dVar2 = (double)fVar5;
    fVar5 = fn_82809950((float)(dVar1 * dVar3));
    dVar3 = (double)(float)((double)fVar5 * dVar2);
    fVar5 = fn_82809950((float)(dVar1 * param_1));
    param_1 = (double)(float)((double)fVar5 * dVar2);
  }
  *param_4 = (float)((double)*param_2 * dVar3 + (double)(float)((double)*param_3 * param_1));
  param_4[1] = (float)((double)param_3[1] * param_1 + (double)(float)((double)param_2[1] * dVar3));
  param_4[2] = (float)((double)param_3[2] * param_1 + (double)(float)((double)param_2[2] * dVar3));
  param_4[3] = (float)((double)param_3[3] * param_1 + (double)(float)((double)param_2[3] * dVar3));
  return;
}
