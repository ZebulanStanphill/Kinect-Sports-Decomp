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

extern int fn_827EC538();
extern int fn_827EC5A8();
extern float fn_82809CB0();
extern float fn_8280A5D8();
extern void fn_82810328();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_23 */
/* WARNING: Inlined function: __restfpr_23 */

int fn_827ECB80(void *param_1,void *param_2,void *param_3,void *param_4,int param_5,int param_6,
               float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  float afStack_b0 [4];
  float afStack_a0 [4];
  float afStack_90 [22];
  
  fn_82810328(param_1,param_4,afStack_b0);
  fn_82810328(param_2,param_4,afStack_a0);
  fn_82810328(param_3,param_4,afStack_90);
  fVar24 = fn_82809CB0(*param_7);
  dVar15 = (double)fVar24;
  fVar24 = fn_82809CB0(param_7[1]);
  if (dVar15 <= (double)fVar24) {
    fVar24 = fn_82809CB0(param_7[2]);
    dVar15 = (double)fVar24;
    fVar24 = fn_82809CB0(param_7[1]);
    iVar5 = 1;
    if (dVar15 <= (double)fVar24) {
      iVar5 = 2;
    }
  }
  else {
    fVar24 = fn_82809CB0(param_7[2]);
    dVar15 = (double)fVar24;
    fVar24 = fn_82809CB0(*param_7);
    if (dVar15 <= (double)fVar24) {
      iVar6 = 1;
      iVar5 = 2;
      goto LAB_827ecc48;
    }
    iVar5 = 1;
  }
  iVar6 = 0;
LAB_827ecc48:
  dVar23 = (double)*(float *)(iVar6 * 4 + param_6);
  dVar22 = (double)*(float *)(iVar5 * 4 + param_5);
  dVar21 = (double)*(float *)(iVar6 * 4 + param_5);
  dVar20 = (double)*(float *)(iVar5 * 4 + param_6);
  fVar24 = fn_8280A5D8((float)(dVar20 * dVar21 - (double)(float)(dVar23 * dVar22)));
  dVar7 = (double)fVar24;
  dVar16 = (double)afStack_b0[iVar5];
  dVar15 = (double)afStack_b0[iVar6];
  dVar14 = 1.0;
  dVar17 = 0.0;
  fVar24 = (float)((double)(float)(dVar15 * dVar20 - (double)(float)(dVar16 * dVar23)) * dVar7);
  fVar1 = (float)((double)(float)(dVar16 * dVar21 - (double)(float)(dVar15 * dVar22)) * dVar7);
  if (((1.0 < fVar24 + fVar1) || (fVar1 < 0.0)) || (fVar24 < 0.0)) {
    dVar19 = (double)afStack_a0[iVar5];
    dVar18 = (double)afStack_a0[iVar6];
    fVar2 = (float)((double)(float)(dVar18 * dVar20 - (double)(float)(dVar19 * dVar23)) * dVar7);
    dVar11 = (double)fVar2;
    fVar3 = (float)((double)(float)(dVar19 * dVar21 - (double)(float)(dVar18 * dVar22)) * dVar7);
    dVar10 = (double)fVar3;
    if (((1.0 < (float)(dVar11 + dVar10)) || (dVar10 < 0.0)) || (dVar11 < 0.0)) {
      dVar8 = (double)fVar24;
      dVar9 = (double)fVar1;
      iVar4 = fn_827EC5A8(fVar24,fVar1,fVar2,fVar3);
      if (iVar4 == 0) {
        dVar13 = (double)afStack_90[iVar5];
        dVar12 = (double)afStack_90[iVar6];
        fVar24 = (float)((double)(float)(dVar12 * dVar20 - (double)(float)(dVar13 * dVar23)) * dVar7
                        );
        fVar1 = (float)((double)(float)(dVar13 * dVar21 - (double)(float)(dVar12 * dVar22)) * dVar7)
        ;
        if (((dVar14 < (double)(float)((double)fVar24 + (double)fVar1)) || ((double)fVar1 < dVar17))
           || ((double)fVar24 < dVar17)) {
          dVar7 = (double)fVar24;
          dVar14 = (double)fVar1;
          iVar5 = fn_827EC5A8((float)dVar8,(float)dVar9,fVar24,fVar1);
          if ((iVar5 == 0) &&
             (iVar5 = fn_827EC5A8((float)dVar11,(float)dVar10,(float)dVar7,(float)dVar14),
             iVar5 == 0)) {
            dVar15 = -dVar15;
            dVar16 = -dVar16;
            iVar5 = fn_827EC538((float)(dVar18 + dVar15),(float)(dVar19 + dVar16),
                                (float)(dVar12 + dVar15),(float)(dVar13 + dVar16),(float)dVar15,
                                (float)dVar16);
            return iVar5;
          }
        }
      }
    }
  }
  return 1;
}
