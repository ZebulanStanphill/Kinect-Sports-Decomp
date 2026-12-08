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

/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_8268D280(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[1];
  fVar2 = param_1[1];
  fVar3 = *param_3;
  fVar4 = param_3[2];
  fVar5 = param_1[4];
  fVar6 = *param_1;
  fVar7 = param_1[3];
  fVar8 = param_3[3];
  fVar9 = param_1[2];
  fVar10 = param_1[5];
  fVar11 = fVar6 * fVar3 + fVar2 * fVar1 + fVar9;
  *param_2 = fVar11;
  fVar12 = fVar6 * fVar4 + fVar2 * fVar1 + fVar9;
  param_2[2] = fVar11;
  fVar13 = fVar5 * fVar8 + fVar7 * fVar4 + fVar10;
  fVar14 = fVar7 * fVar3 + fVar5 * fVar1 + fVar10;
  param_2[1] = fVar14;
  param_2[3] = fVar14;
  fVar15 = fVar7 * fVar4 + fVar5 * fVar1 + fVar10;
  fVar1 = fVar2 * fVar8 + fVar6 * fVar3 + fVar9;
  fVar9 = fVar2 * fVar8 + fVar6 * fVar4 + fVar9;
  fVar10 = fVar5 * fVar8 + fVar7 * fVar3 + fVar10;
  fVar2 = fVar12;
  if (fVar11 < fVar12) {
    fVar2 = fVar11;
  }
  *param_2 = fVar2;
  fVar3 = fVar15;
  if (fVar14 < fVar15) {
    fVar3 = fVar14;
  }
  param_2[1] = fVar3;
  if (fVar11 <= fVar12) {
    fVar11 = fVar12;
  }
  param_2[2] = fVar11;
  if (fVar15 < fVar14) {
    fVar15 = fVar14;
  }
  param_2[3] = fVar15;
  fVar4 = fVar9;
  if (fVar2 < fVar9) {
    fVar4 = fVar2;
  }
  *param_2 = fVar4;
  fVar2 = fVar13;
  if (fVar3 < fVar13) {
    fVar2 = fVar3;
  }
  param_2[1] = fVar2;
  if (fVar11 <= fVar9) {
    fVar11 = fVar9;
  }
  param_2[2] = fVar11;
  if (fVar15 <= fVar13) {
    fVar15 = fVar13;
  }
  param_2[3] = fVar15;
  if (fVar1 <= fVar4) {
    fVar4 = fVar1;
  }
  *param_2 = fVar4;
  if (fVar10 <= fVar2) {
    fVar2 = fVar10;
  }
  param_2[1] = fVar2;
  if (fVar11 <= fVar1) {
    fVar11 = fVar1;
  }
  param_2[2] = fVar11;
  if (fVar10 < fVar15) {
    fVar10 = fVar15;
  }
  param_2[3] = fVar10;
  return;
}
