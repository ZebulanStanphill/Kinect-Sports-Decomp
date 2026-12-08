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

void fn_82FE5BA8(double param_1,double param_2,double param_3,double param_4,double param_5,
                double param_6,float *param_7,float *param_8,float *param_9)

{
  double dVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float *pfVar15;
  longlong lVar14;
  float *pfVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  uint in_stack_0000005c;
  
  if (((param_2 == param_1) && (param_4 == param_3)) && (param_6 == param_5)) {
    pfVar15 = param_7 + in_stack_0000005c;
    if (param_7 < pfVar15) {
      uVar13 = (int)pfVar15 + (3 - (int)param_7);
      if (3 < (int)(((int)uVar13 >> 2) + (uint)((int)uVar13 < 0 && (uVar13 & 3) != 0))) {
        do {
          fVar3 = *param_8;
          fVar4 = param_8[1];
          fVar5 = param_8[2];
          fVar6 = param_8[3];
          param_8 = param_8 + 4;
          fVar7 = *param_9;
          fVar8 = param_9[1];
          fVar9 = param_9[2];
          fVar10 = param_9[3];
          param_9 = param_9 + 4;
          *param_7 = (float)(param_6 * (double)fVar7 +
                            (double)(float)((double)*param_7 * param_2 +
                                           (double)(float)((double)fVar3 * param_4)));
          param_7[1] = (float)((double)fVar8 * param_6 +
                              (double)(float)((double)param_7[1] * param_2 +
                                             (double)(float)((double)fVar4 * param_4)));
          param_7[2] = (float)((double)fVar9 * param_6 +
                              (double)(float)((double)param_7[2] * param_2 +
                                             (double)(float)((double)fVar5 * param_4)));
          param_7[3] = (float)((double)fVar10 * param_6 +
                              (double)(float)((double)param_7[3] * param_2 +
                                             (double)(float)((double)fVar6 * param_4)));
          param_7 = param_7 + 4;
        } while ((int)param_7 < (int)(pfVar15 + -3));
      }
      if (param_7 < pfVar15) {
        iVar11 = (int)param_8 - (int)param_7;
        iVar12 = (int)param_9 - (int)param_7;
        lVar14 = (ulonglong)((uint)((int)pfVar15 + (-1 - (int)param_7)) >> 2) + 1;
        do {
          *param_7 = (float)((double)*param_7 * param_2 +
                            (double)(float)((double)*(float *)(iVar12 + (int)param_7) * param_6 +
                                           (double)(float)((double)*(float *)(iVar11 + (int)param_7)
                                                          * param_4)));
          param_7 = param_7 + 1;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
        return;
      }
    }
  }
  else {
    fVar3 = (float)in_stack_0000005c;
    pfVar15 = param_7 + in_stack_0000005c;
    dVar17 = (double)((float)(param_2 - param_1) / fVar3);
    dVar21 = (double)((float)(param_4 - param_3) / fVar3);
    dVar20 = (double)((float)(param_6 - param_5) / fVar3);
    if (param_7 < pfVar15) {
      uVar13 = (int)pfVar15 + (3 - (int)param_7);
      if (3 < (int)(((int)uVar13 >> 2) + (uint)((int)uVar13 < 0 && (uVar13 & 3) != 0))) {
        do {
          dVar1 = dVar21 + param_3;
          fVar3 = *param_8;
          dVar2 = dVar17 + param_1;
          fVar4 = param_8[1];
          fVar5 = param_8[3];
          fVar6 = param_8[2];
          param_8 = param_8 + 4;
          fVar7 = *param_9;
          fVar8 = param_9[1];
          dVar24 = (double)(float)(dVar21 + (double)(float)dVar1);
          fVar9 = param_9[2];
          fVar10 = param_9[3];
          param_9 = param_9 + 4;
          dVar23 = (double)(float)(dVar17 + (double)(float)dVar2);
          dVar22 = (double)(float)(dVar20 + (double)(float)(dVar20 + param_5));
          dVar18 = (double)(float)(dVar21 + dVar24);
          dVar19 = (double)(float)(dVar17 + dVar23);
          dVar25 = (double)(float)(dVar20 + dVar22);
          *param_7 = (float)(param_5 * (double)fVar7 +
                            (double)(float)((double)*param_7 * param_1 +
                                           (double)(float)((double)fVar3 * param_3)));
          param_3 = (double)(float)(dVar21 + dVar18);
          param_1 = (double)(float)(dVar17 + dVar19);
          param_7[1] = (float)((double)fVar8 * (double)(float)(dVar20 + param_5) +
                              (double)(float)((double)param_7[1] * (double)(float)dVar2 +
                                             (double)(float)((double)fVar4 * (double)(float)dVar1)))
          ;
          param_5 = (double)(float)(dVar20 + dVar25);
          param_7[2] = (float)((double)fVar9 * dVar22 +
                              (double)(float)((double)param_7[2] * dVar23 +
                                             (double)(float)((double)fVar6 * dVar24)));
          param_7[3] = (float)((double)fVar10 * dVar25 +
                              (double)(float)((double)param_7[3] * dVar19 +
                                             (double)(float)((double)fVar5 * dVar18)));
          param_7 = param_7 + 4;
        } while ((int)param_7 < (int)(pfVar15 + -3));
      }
      if (param_7 < pfVar15) {
        iVar11 = (int)param_8 - (int)param_9;
        pfVar16 = param_7 + -1;
        lVar14 = (ulonglong)((uint)((int)pfVar15 + (-1 - (int)param_7)) >> 2) + 1;
        do {
          dVar2 = (double)pfVar16[1] * param_1;
          pfVar15 = (float *)(iVar11 + (int)param_9);
          fVar3 = *param_9;
          param_1 = (double)(float)(dVar17 + param_1);
          param_9 = param_9 + 1;
          dVar1 = (double)*pfVar15 * param_3;
          param_3 = (double)(float)(dVar21 + param_3);
          pfVar16 = pfVar16 + 1;
          *pfVar16 = (float)(param_5 * (double)fVar3 + (double)(float)(dVar1 + (double)(float)dVar2)
                            );
          param_5 = (double)(float)(dVar20 + param_5);
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
    }
  }
  return;
}
