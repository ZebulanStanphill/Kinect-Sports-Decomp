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

extern int fn_827EDAD0();
extern int fn_827EDFA0();
extern int fn_827EE1F8();
extern int fn_827EEDE8();
extern void fn_82810240();
extern float fn_82810280();
extern void fn_828102A8();
extern double fn_82810308();
extern void fn_82810328();
extern void fn_82810558();
extern void fn_828106A0();
extern void fn_82810B78();
extern unsigned int lbl_831F13BC;
extern unsigned int lbl_831F13C0;

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Inlined function: __savefpr_21 */
/* WARNING: Inlined function: __restfpr_21 */

undefined8
fn_827EEF48(double param_1,double param_2,void *param_3,undefined8 param_4,void *param_5,
           float *param_6,void *param_7,float *param_8,float *param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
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
  float fVar19;
  float *in_stack_00000054;
  undefined4 *in_stack_0000005c;
  float fStack_170;
  undefined4 uStack_168;
  float *pfStack_164;
  float *pfStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [12];
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  undefined1 auStack_108 [16];
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [112];
  
  pfVar7 = param_8;
  pfVar8 = param_9;
  fn_82810328(param_7,param_6,&fStack_128);
  fn_82810328(param_8,param_6,&fStack_118);
  fn_82810328(param_3,param_6,auStack_138);
  fn_828106A0(in_stack_0000005c);
  fn_82810240(&fStack_128,&fStack_118,auStack_108);
  dVar14 = 0.0;
  if ((((lbl_831F13BC & 1) == 0) ||
      (fVar19 = fn_82810280(auStack_108,auStack_138), dVar14 <= (double)fVar19)) &&
     (dVar9 = fn_82810308(auStack_108), 9.999999747378752e-05 <= dVar9)) {
    fn_82810328(param_5,param_9,auStack_148);
    puVar4 = auStack_108;
    fVar19 = fn_82810280(auStack_148,puVar4);
    dVar9 = (double)fVar19;
    if (((lbl_831F13BC & 2) == 0) || (dVar9 < dVar14)) {
      pfVar5 = param_6;
      pfVar6 = param_8;
      iVar2 = fn_827EDAD0(param_3,(float)param_1,puVar4,param_6,param_7);
      bVar1 = false;
      dVar10 = fn_82810308(auStack_148);
      if (dVar10 < 9.999999974752427e-07) {
        if (iVar2 != 0) {
          *in_stack_00000054 = (float)dVar14;
          return 1;
        }
        return 0;
      }
      fn_82810B78(auStack_108,&uStack_168);
      fVar19 = fn_82810280(auStack_138,&uStack_168);
      if ((double)fVar19 <= param_1) {
        dVar18 = -param_1;
        fVar19 = fn_82810280(auStack_138,&uStack_168);
        if ((double)fVar19 < dVar18) {
          if (dVar9 < dVar14) {
            return 0;
          }
          fn_82810558(auStack_148,auStack_138,(float)param_2,pfVar5);
          fVar19 = fn_82810280(auStack_158,&uStack_168);
          if ((double)fVar19 < dVar18) {
            return 0;
          }
        }
      }
      else {
        if (dVar14 < dVar9) {
          return 0;
        }
        fn_82810558(auStack_148,auStack_138,(float)param_2,pfVar5);
        fVar19 = fn_82810280(auStack_158,&uStack_168);
        if (param_1 < (double)fVar19) {
          return 0;
        }
      }
      dVar18 = -param_1;
      fn_82810558(&uStack_168,auStack_138,(float)dVar18,pfVar5);
      fStack_170 = (float)param_2;
      dVar9 = param_2;
      fVar19 = fn_82810280(auStack_158,&uStack_168);
      if (dVar18 <= (double)fVar19) {
        pfVar7 = &fStack_12c;
        pfVar5 = &fStack_118;
        iVar3 = fn_827EE1F8(auStack_158,&fStack_128,pfVar5,auStack_148,(float)param_2,pfVar6);
        if (((iVar3 != 0) && (dVar18 = (double)fStack_12c, dVar18 <= param_2)) &&
           ((lbl_831F13C0 == 0 || (dVar14 <= dVar18)))) {
          fStack_170 = fStack_12c;
          bVar1 = true;
          *in_stack_0000005c = uStack_168;
          in_stack_0000005c[1] = pfStack_164;
          in_stack_0000005c[2] = pfStack_160;
          dVar9 = dVar18;
          pfVar8 = pfStack_160;
        }
      }
      fn_82810558(&uStack_168,auStack_138,(float)param_1,pfVar5);
      fVar19 = fn_82810280(auStack_158,&uStack_168);
      if (((double)fVar19 <= param_1) && (lbl_831F13BC == 0)) {
        pfVar7 = &fStack_12c;
        iVar3 = fn_827EE1F8(auStack_158,&fStack_128,&fStack_118,auStack_148,(float)param_2,pfVar6);
        if (((iVar3 != 0) && (dVar18 = (double)fStack_12c, dVar18 <= dVar9)) &&
           ((lbl_831F13C0 == 0 || (dVar14 <= dVar18)))) {
          fStack_170 = fStack_12c;
          bVar1 = true;
          *in_stack_0000005c = uStack_168;
          in_stack_0000005c[1] = pfStack_164;
          in_stack_0000005c[2] = pfStack_160;
          pfVar8 = pfStack_164;
          pfVar7 = pfStack_160;
          fn_828102A8(in_stack_0000005c,in_stack_0000005c,-1.0);
          dVar9 = dVar18;
        }
      }
      if (!bVar1) {
        fVar19 = fn_82810280(&uStack_168,auStack_138);
        dVar9 = (double)fVar19;
        fVar19 = fn_82810280(&uStack_168,auStack_148);
        dVar18 = (double)fVar19;
        dVar15 = (double)(float)(param_1 * param_1);
        dVar17 = (double)(float)(dVar18 * dVar18);
        dVar16 = (double)(float)(dVar9 * dVar9 - dVar15);
        dVar11 = fn_82810308(&fStack_128);
        dVar12 = fn_82810308(&fStack_118);
        fVar19 = fn_82810280(&fStack_128,&fStack_118);
        dVar13 = (double)fVar19;
        fStack_f8 = (float)((double)fStack_128 * dVar13 -
                           (double)(float)((double)fStack_118 * dVar11));
        fStack_e8 = (float)((double)fStack_128 * dVar12 -
                           (double)(float)((double)fStack_118 * dVar13));
        fStack_f4 = (float)((double)fStack_124 * dVar13 -
                           (double)(float)((double)fStack_114 * dVar11));
        fStack_e4 = (float)((double)fStack_124 * dVar12 -
                           (double)(float)((double)fStack_114 * dVar13));
        fStack_f0 = (float)((double)fStack_120 * dVar13 -
                           (double)(float)((double)fStack_110 * dVar11));
        fStack_e0 = (float)((double)fStack_120 * dVar12 -
                           (double)(float)((double)fStack_110 * dVar13));
        fn_82810328(&fStack_e8,&fStack_f8,auStack_c8);
        fn_82810328(&fStack_118,&fStack_128,auStack_d8);
        dVar13 = fn_82810308(auStack_d8);
        fn_82810328(auStack_138,&fStack_128,auStack_158);
        iVar3 = fn_827EDFA0(&fStack_128,&fStack_f8,auStack_138,auStack_148,(float)dVar9,
                            (float)dVar16,(float)dVar18,(float)dVar17,(float)dVar11,(float)param_2,
                            pfVar6,pfVar7);
        if ((iVar3 != 0) && ((lbl_831F13C0 == 0 || (dVar14 <= (double)fStack_170)))) {
          bVar1 = true;
          param_2 = (double)fStack_170;
        }
        iVar3 = fn_827EDFA0(&fStack_118,&fStack_e8,auStack_138,auStack_148,(float)dVar9,
                            (float)dVar16,(float)dVar18,(float)dVar17,(float)dVar12,(float)param_2,
                            pfVar6,pfVar7);
        if ((iVar3 != 0) && ((lbl_831F13C0 == 0 || (dVar14 <= (double)fStack_170)))) {
          bVar1 = true;
          param_2 = (double)fStack_170;
        }
        fVar19 = fn_82810280(auStack_158,&uStack_168);
        iVar3 = fn_827EDFA0(auStack_d8,auStack_c8,auStack_158,auStack_148,fVar19,
                            (float)((double)fVar19 * (double)fVar19 - dVar15),(float)dVar18,
                            (float)dVar17,(float)dVar13,(float)param_2,pfVar6,pfVar7);
        if ((iVar3 != 0) && ((lbl_831F13C0 == 0 || (dVar14 <= (double)fStack_170)))) {
          bVar1 = true;
          param_2 = (double)fStack_170;
        }
        iVar3 = fn_827EEDE8(param_3,auStack_148,param_6,param_7,param_8,(float)dVar15,(float)dVar10,
                            (float)param_2,pfVar7,pfVar8);
        dVar9 = param_2;
        if ((iVar3 != 0) && ((lbl_831F13C0 == 0 || (dVar14 <= (double)fStack_170)))) {
          bVar1 = true;
          dVar9 = (double)fStack_170;
        }
      }
      if (dVar14 <= dVar9) {
        if (iVar2 != 0) goto LAB_827ef520;
        if ((lbl_831F13BC != 0) &&
           (fVar19 = fn_82810280(in_stack_0000005c,&uStack_168), (double)fVar19 < dVar14)) {
          fn_828102A8(&uStack_168,auStack_b8,fVar19);
          fn_82810328(in_stack_0000005c,auStack_b8,in_stack_0000005c);
          fn_82810B78(in_stack_0000005c,in_stack_0000005c);
        }
        if (bVar1) {
          *in_stack_00000054 = (float)dVar9;
          return 1;
        }
      }
      else if (iVar2 != 0) {
LAB_827ef520:
        *in_stack_00000054 = (float)dVar9;
        return 1;
      }
    }
  }
  return 0;
}
