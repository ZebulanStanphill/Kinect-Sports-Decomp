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

extern int fn_827ECB80();
extern float fn_82809CB0();
extern void fn_82810240();
extern float fn_82810280();
extern double fn_82810308();
extern void fn_82810328();
extern void fn_82810558();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savefpr_22 */
/* WARNING: Inlined function: __restfpr_22 */

undefined8
fn_827ED1F0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
           void *param_5,void *param_6)

{
  void *pvVar1;
  undefined8 uVar2;
  void *pvVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  float fVar22;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float afStack_f0 [4];
  float afStack_e0 [4];
  void *apvStack_d0 [4];
  float afStack_c0 [4];
  float afStack_b0 [4];
  float afStack_a0 [24];
  
  pvVar3 = (void *)param_4;
  apvStack_d0[0] = (void *)param_1;
  apvStack_d0[1] = (void *)param_2;
  apvStack_d0[2] = (void *)param_3;
  fn_82810328(param_5,pvVar3,afStack_b0);
  fn_82810328(param_6,pvVar3,afStack_a0);
  fn_82810240(afStack_b0,afStack_a0,&fStack_100);
  fVar22 = fn_82810280(&fStack_100,pvVar3);
  dVar14 = -(double)fVar22;
  fVar22 = fn_82810280(&fStack_100,(void *)param_1);
  afStack_c0[0] = (float)((double)fVar22 + dVar14);
  dVar20 = (double)afStack_c0[0];
  fVar22 = fn_82810280(&fStack_100,(void *)param_2);
  afStack_c0[1] = (float)((double)fVar22 + dVar14);
  dVar18 = (double)afStack_c0[1];
  fVar22 = fn_82810280(&fStack_100,(void *)param_3);
  afStack_c0[2] = (float)((double)fVar22 + dVar14);
  dVar15 = (double)afStack_c0[2];
  dVar14 = fn_82810308(&fStack_100);
  if ((float)(dVar20 * dVar20 + (double)(float)(dVar15 * dVar15 + (double)(float)(dVar18 * dVar18)))
      < (float)(dVar14 * 9.999999974752427e-07)) {
    uVar2 = fn_827ECB80(param_1,param_2,param_3,param_4,afStack_b0,afStack_a0,&fStack_100);
    return uVar2;
  }
  dVar14 = 0.0;
  if (((0.0 < dVar20) && (0.0 < dVar18)) && (0.0 < dVar15)) {
    return 0;
  }
  if (((dVar20 < 0.0) && (dVar18 < 0.0)) && (dVar15 < 0.0)) {
    return 0;
  }
  if ((float)(dVar18 * dVar20) <= 0.0) {
    iVar7 = 2;
    if ((float)(dVar15 * dVar20) <= 0.0) {
      iVar9 = 0;
      iVar8 = 1;
    }
    else {
      iVar9 = 1;
      iVar8 = 0;
    }
  }
  else {
    iVar9 = 2;
    iVar8 = 0;
    iVar7 = 1;
  }
  fVar22 = fn_82809CB0(fStack_100);
  dVar15 = (double)fVar22;
  fVar22 = fn_82809CB0(fStack_fc);
  if (dVar15 <= (double)fVar22) {
    fVar22 = fn_82809CB0(fStack_f8);
    dVar15 = (double)fVar22;
    fVar22 = fn_82809CB0(fStack_fc);
    iVar5 = 1;
    if (dVar15 <= (double)fVar22) {
      iVar5 = 2;
    }
LAB_827ed3d0:
    iVar6 = 0;
  }
  else {
    fVar22 = fn_82809CB0(fStack_f8);
    dVar15 = (double)fVar22;
    fVar22 = fn_82809CB0(fStack_100);
    if ((double)fVar22 < dVar15) {
      iVar5 = 1;
      goto LAB_827ed3d0;
    }
    iVar6 = 1;
    iVar5 = 2;
  }
  pvVar1 = apvStack_d0[iVar9];
  dVar16 = (double)afStack_b0[iVar6];
  dVar13 = (double)afStack_b0[iVar5];
  pfVar4 = afStack_f0;
  dVar20 = (double)afStack_a0[iVar6];
  dVar18 = (double)afStack_a0[iVar5];
  fn_82810328(apvStack_d0[iVar8],pvVar1,pfVar4);
  dVar19 = (double)afStack_c0[iVar9];
  fn_82810558(afStack_f0,pvVar1,
              (float)(dVar19 / (double)(float)(dVar19 - (double)afStack_c0[iVar8])),pfVar4);
  fn_82810328(afStack_f0,pvVar3,afStack_f0);
  dVar15 = (double)(float)(dVar18 * dVar16 - (double)(float)(dVar20 * dVar13));
  fVar22 = 1.0;
  if (dVar15 < 0.0) {
    fVar22 = -1.0;
  }
  dVar21 = (double)fVar22;
  dVar11 = (double)(float)(dVar21 * dVar15);
  dVar15 = (double)(float)((double)(float)((double)afStack_f0[iVar6] * dVar18 -
                                          (double)(float)((double)afStack_f0[iVar5] * dVar20)) *
                          dVar21);
  dVar12 = (double)(float)((double)(float)((double)afStack_f0[iVar5] * dVar16 -
                                          (double)(float)((double)afStack_f0[iVar6] * dVar13)) *
                          dVar21);
  if ((((double)(float)(dVar15 + dVar12) <= dVar11) && (dVar14 <= dVar12)) && (dVar14 <= dVar15)) {
    return 1;
  }
  pfVar4 = afStack_e0;
  fn_82810328(apvStack_d0[iVar7],pvVar1,pfVar4);
  fn_82810558(afStack_e0,pvVar1,
              (float)(dVar19 / (double)(float)(dVar19 - (double)afStack_c0[iVar7])),pfVar4);
  fn_82810328(afStack_e0,pvVar3,afStack_e0);
  dVar18 = (double)(float)((double)(float)((double)afStack_e0[iVar6] * dVar18 -
                                          (double)(float)((double)afStack_e0[iVar5] * dVar20)) *
                          dVar21);
  dVar20 = (double)(float)((double)(float)((double)afStack_e0[iVar5] * dVar16 -
                                          (double)(float)((double)afStack_e0[iVar6] * dVar13)) *
                          dVar21);
  if ((((double)(float)(dVar18 + dVar20) <= dVar11) && (dVar14 <= dVar20)) && (dVar14 <= dVar18)) {
    return 1;
  }
  dVar21 = (double)(float)(dVar15 - dVar18);
  dVar17 = (double)(float)(dVar12 - dVar20);
  fVar22 = fn_82809CB0((float)(dVar15 - dVar18));
  dVar10 = (double)fVar22;
  fVar22 = fn_82809CB0((float)dVar17);
  dVar13 = dVar12;
  dVar16 = dVar20;
  dVar19 = dVar17;
  if (dVar10 < (double)fVar22) {
    dVar13 = dVar15;
    dVar15 = dVar12;
    dVar16 = dVar18;
    dVar19 = dVar21;
    dVar18 = dVar20;
    dVar21 = dVar17;
  }
  dVar20 = (double)(float)(dVar21 * dVar13 - (double)(float)(dVar19 * dVar15));
  if (dVar21 <= dVar14) {
    if ((dVar14 < dVar20) || (dVar20 < (double)(float)(dVar21 * dVar11))) goto LAB_827ed5e0;
  }
  else if ((dVar20 < dVar14) || ((double)(float)(dVar21 * dVar11) < dVar20)) goto LAB_827ed5e0;
  if ((double)(float)(dVar18 * dVar15) <= dVar14) {
    return 1;
  }
LAB_827ed5e0:
  if (dVar19 <= dVar14) {
    if (((dVar14 <= dVar20) && ((double)(float)(dVar19 * dVar11) <= -dVar20)) &&
       ((double)(float)(dVar16 * dVar13) <= dVar14)) {
      return 1;
    }
  }
  else if (((dVar20 <= dVar14) && (-dVar20 <= (double)(float)(dVar19 * dVar11))) &&
          ((double)(float)(dVar16 * dVar13) <= dVar14)) {
    return 1;
  }
  return 0;
}
