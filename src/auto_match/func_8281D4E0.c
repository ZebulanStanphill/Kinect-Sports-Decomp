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

/* WARNING: Inlined function: __savefpr_23 */
/* WARNING: Inlined function: __restfpr_23 */

void fn_8281D4E0(float *param_1,float *param_2,float *param_3)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar1 = param_1[3];
  fVar2 = param_2[4];
  fVar3 = param_2[7];
  fVar4 = param_2[1];
  fVar5 = param_1[1];
  fVar6 = *param_2;
  fVar7 = param_2[8];
  fVar8 = param_1[8];
  fVar9 = param_1[5];
  fVar10 = param_1[4];
  fVar11 = *param_1;
  fVar12 = param_1[7];
  fVar13 = param_2[2];
  fVar14 = param_2[3];
  fVar15 = param_2[6];
  fVar16 = param_1[2];
  fVar17 = param_2[5];
  fVar18 = param_1[6];
  *param_3 = fVar13 * fVar18 + fVar6 * fVar11 + fVar4 * fVar1;
  param_3[3] = fVar17 * fVar18 + fVar11 * fVar14 + fVar2 * fVar1;
  param_3[1] = fVar4 * fVar10 + fVar13 * fVar12 + fVar6 * fVar5;
  param_3[6] = fVar7 * fVar18 + fVar15 * fVar11 + fVar3 * fVar1;
  param_3[8] = fVar16 * fVar15 + fVar9 * fVar3 + fVar8 * fVar7;
  param_3[2] = fVar8 * fVar13 + fVar16 * fVar6 + fVar9 * fVar4;
  param_3[4] = fVar12 * fVar17 + fVar5 * fVar14 + fVar10 * fVar2;
  param_3[7] = fVar12 * fVar7 + fVar5 * fVar15 + fVar10 * fVar3;
  param_3[5] = fVar8 * fVar17 + fVar16 * fVar14 + fVar9 * fVar2;
  return;
}
