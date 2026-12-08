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

extern float fn_82809CB0();
extern float fn_8280A550();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_8280D9D8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  
  fVar7 = param_2[1] * param_1[1] + *param_1 * *param_2 + param_2[2] * param_1[2] + 1.0;
  dVar6 = (double)fVar7;
  fVar7 = fn_82809CB0(fVar7);
  if (1e-06 <= fVar7) {
    dVar5 = (double)(param_2[2] * param_1[1] - param_2[1] * param_1[2]);
    dVar4 = (double)(param_2[1] * *param_1 - param_1[1] * *param_2);
    dVar3 = (double)(param_1[2] * *param_2 - param_2[2] * *param_1);
    fVar7 = fn_8280A550((float)dVar6);
    dVar2 = (double)(fVar7 * 0.70710677);
    *param_3 = (float)(dVar2 * dVar5);
    param_3[1] = (float)(dVar2 * dVar3);
    param_3[2] = (float)(dVar2 * dVar4);
    param_3[3] = (float)(dVar2 * dVar6);
  }
  else {
    fVar7 = fn_82809CB0(*param_1);
    dVar6 = 0.0;
    if (fVar7 <= 0.5) {
      *param_3 = 0.0;
      fVar1 = -param_1[2];
      param_3[1] = fVar1;
      fVar7 = param_1[1];
      param_3[2] = fVar7;
      fVar7 = fn_8280A550(fVar1 * fVar1 + fVar7 * fVar7);
      param_3[1] = fVar7 * param_3[1];
    }
    else {
      fVar7 = param_1[2];
      *param_3 = fVar7;
      param_3[1] = 0.0;
      fVar1 = -*param_1;
      param_3[2] = fVar1;
      fVar7 = fn_8280A550(fVar7 * fVar7 + fVar1 * fVar1);
      *param_3 = *param_3 * fVar7;
    }
    param_3[2] = param_3[2] * fVar7;
    param_3[3] = (float)dVar6;
  }
  return;
}
