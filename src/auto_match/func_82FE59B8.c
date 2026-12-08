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

void fn_82FE59B8(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar9;
  longlong lVar8;
  float *pfVar10;
  
  pfVar9 = param_2 + param_3;
  if (param_2 < pfVar9) {
    uVar7 = (int)pfVar9 + (3 - (int)param_2);
    if (3 < (int)(((int)uVar7 >> 2) + (uint)((int)uVar7 < 0 && (uVar7 & 3) != 0))) {
      fVar1 = param_1[2];
      do {
        fVar2 = *param_2;
        fVar3 = *param_1;
        fVar4 = param_2[1];
        fVar5 = param_2[2];
        *param_1 = fVar2;
        fVar6 = param_2[3];
        *param_1 = fVar4;
        *param_1 = fVar5;
        *param_1 = fVar6;
        fVar3 = param_1[1] * fVar1 + (fVar2 - fVar3);
        *param_2 = fVar3;
        param_1[1] = fVar3;
        fVar2 = fVar3 * fVar1 + (fVar4 - fVar2);
        param_2[1] = fVar2;
        param_1[1] = fVar2;
        fVar2 = fVar2 * fVar1 + (fVar5 - fVar4);
        param_2[2] = fVar2;
        param_1[1] = fVar2;
        fVar2 = fVar2 * fVar1 + (fVar6 - fVar5);
        param_2[3] = fVar2;
        param_2 = param_2 + 4;
        param_1[1] = fVar2;
      } while ((int)param_2 < (int)(pfVar9 + -3));
    }
    if (param_2 < pfVar9) {
      fVar1 = param_1[2];
      pfVar10 = param_2 + -1;
      lVar8 = (ulonglong)((uint)((int)pfVar9 + (-1 - (int)param_2)) >> 2) + 1;
      do {
        fVar2 = pfVar10[1];
        fVar3 = *param_1;
        *param_1 = fVar2;
        fVar2 = param_1[1] * fVar1 + (fVar2 - fVar3);
        param_1[1] = fVar2;
        pfVar10 = pfVar10 + 1;
        *pfVar10 = fVar2;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  param_1[1] = (param_1[1] + 1e-18) - 1e-18;
  return;
}
