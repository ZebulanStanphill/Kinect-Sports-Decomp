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

/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

bool fn_8281DF88(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *param_1;
  fVar10 = (param_1[1] * param_1[5] - param_1[2] * param_1[4]) * param_1[6] +
           ((param_1[4] * param_1[8] - param_1[5] * param_1[7]) * fVar1 -
           (param_1[1] * param_1[8] - param_1[2] * param_1[7]) * param_1[3]);
  if (fVar10 != 0.0) {
    fVar2 = param_1[5];
    fVar3 = param_1[8];
    fVar4 = param_1[3];
    fVar5 = param_1[7];
    fVar6 = param_1[6];
    fVar7 = param_1[4];
    fVar8 = param_1[2];
    fVar9 = param_1[1];
    fVar11 = 1.0 / fVar10;
    param_2[5] = (fVar8 * fVar4 - fVar2 * fVar1) * fVar11;
    param_2[3] = (fVar2 * fVar6 - fVar4 * fVar3) * fVar11;
    param_2[7] = (fVar9 * fVar6 - fVar5 * fVar1) * fVar11;
    param_2[6] = (fVar5 * fVar4 - fVar7 * fVar6) * fVar11;
    param_2[4] = (fVar3 * fVar1 - fVar8 * fVar6) * fVar11;
    param_2[1] = (fVar8 * fVar5 - fVar9 * fVar3) * fVar11;
    param_2[8] = (fVar7 * fVar1 - fVar9 * fVar4) * fVar11;
    *param_2 = (fVar7 * fVar3 - fVar5 * fVar2) * fVar11;
    param_2[2] = (fVar9 * fVar2 - fVar8 * fVar7) * fVar11;
  }
  return fVar10 != 0.0;
}
