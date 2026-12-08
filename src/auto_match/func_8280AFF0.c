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

void fn_8280AFF0(float *param_1,int param_2,int param_3,longlong param_4)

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
  float fVar19;
  float fVar20;
  float *pfVar21;
  float *pfVar22;
  
  fVar1 = *param_1;
  fVar2 = param_1[4];
  fVar3 = param_1[8];
  fVar4 = param_1[0xc];
  fVar5 = param_1[1];
  fVar6 = param_1[5];
  fVar7 = param_1[9];
  fVar8 = param_1[0xd];
  fVar9 = param_1[2];
  fVar10 = param_1[6];
  fVar11 = param_1[10];
  fVar12 = param_1[0xe];
  fVar13 = param_1[3];
  fVar14 = param_1[7];
  fVar15 = param_1[0xb];
  fVar16 = param_1[0xf];
  if ((int)param_4 != 0) {
    pfVar21 = (float *)(param_3 + -4);
    pfVar22 = (float *)(param_2 + 4);
    do {
      fVar17 = pfVar22[1];
      fVar18 = pfVar22[-1];
      fVar19 = *pfVar22;
      fVar20 = 1.0 / (fVar19 * fVar14 + fVar18 * fVar13 + fVar17 * fVar15 + fVar16);
      pfVar21[1] = (fVar19 * fVar2 + fVar18 * fVar1 + fVar17 * fVar3 + fVar4) * fVar20;
      *(float *)((param_3 - param_2) + (int)pfVar22) =
           fVar20 * (fVar19 * fVar6 + fVar18 * fVar5 + fVar17 * fVar7 + fVar8);
      pfVar21 = pfVar21 + 3;
      *pfVar21 = fVar20 * (fVar19 * fVar10 + fVar18 * fVar9 + fVar17 * fVar11 + fVar12);
      pfVar22 = pfVar22 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}
