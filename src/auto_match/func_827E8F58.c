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

extern int fn_827E8838();
extern int fn_827E88C8();
extern int fn_827E8C48();
extern int fn_827E9A68();
extern double fn_82809558();
extern void fn_8280AD30();
extern void fn_8280BCC0();
extern int fn_8280CED8();
extern void fn_82810208();
extern void fn_82810240();
extern void fn_828102A8();
extern double fn_82810308();
extern void fn_82810328();
extern void fn_82810558();
extern void fn_828105C8();
extern void fn_82810B78();
extern float lbl_83156AA8;

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_21 */
/* WARNING: Inlined function: __restfpr_21 */

undefined8 fn_827E8F58(double param_1,double param_2,double param_3,double param_4)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  void *pvVar2;
  undefined1 *puVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float *in_r6;
  undefined1 *puVar6;
  float *in_r7;
  void *in_r8;
  void *in_r9;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float *in_stack_00000054;
  void *in_stack_0000005c;
  float *in_stack_00000064;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  undefined1 auStack_218 [16];
  float fStack_208;
  float fStack_204;
  float fStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [4];
  float fStack_1e4;
  float fStack_1d4;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [4];
  float fStack_1b4;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [24];
  undefined1 auStack_180 [64];
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [152];
  
  dVar14 = 0.0;
  dVar15 = 1.0;
  dVar12 = (double)(float)((double)(float)(param_1 - param_2) / param_3);
  dVar8 = fn_82809558(-(double)(float)(dVar12 * dVar12 - 1.0));
  dVar10 = (double)(float)(dVar12 * param_1);
  dVar9 = (double)(float)(dVar12 * param_2 + param_3);
  dVar8 = (double)(float)(dVar15 / dVar8);
  dVar13 = (double)(float)(dVar8 * dVar12);
  dVar11 = (double)(float)(dVar8 * param_1);
  dVar12 = (double)(float)(dVar8 * param_2);
  fn_8280BCC0(auStack_140,(float)dVar15,(float)dVar15,(float)dVar15,*in_r7,in_r7[1],in_r7[2],*in_r6,
              in_r6[1],in_r6[2]);
  fn_8280BCC0(auStack_180,(float)dVar15,(float)dVar15,(float)dVar15,*in_r7,in_r7[1],in_r7[2],
              (float)dVar14,(float)dVar14,(float)dVar14);
  fn_8280CED8(auStack_140,auStack_100);
  fn_8280CED8(auStack_180,auStack_c0);
  puVar3 = auStack_268;
  fn_8280AD30(auStack_100,in_r8,puVar3);
  dVar8 = fn_82810308(in_r9);
  if (dVar8 <= (double)lbl_83156AA8) {
    iVar1 = fn_827E88C8(dVar13,param_1,param_2,dVar11,dVar12,param_3,dVar10,dVar9);
joined_r0x827e9160:
    if (iVar1 == 0) {
      return 0;
    }
    *in_stack_00000064 = (float)dVar14;
    fn_8280AD30(auStack_140,in_stack_00000054,in_stack_00000054);
    fn_8280AD30(auStack_180,in_stack_0000005c,in_stack_0000005c);
    fn_82810B78(in_stack_0000005c,in_stack_0000005c);
    return 1;
  }
  puVar6 = auStack_218;
  fn_82810558(in_r9,in_r8,(float)param_4,puVar3);
  puVar3 = auStack_218;
  fn_8280AD30(auStack_100,puVar3,auStack_218);
  pvVar2 = (void *)fn_827E88C8(dVar13,param_1,param_2,dVar11,dVar12,param_3,dVar10,dVar9);
  iVar1 = fn_827E8838((float)dVar13,(float)param_1,(float)param_2,(float)dVar11,(float)param_3,
                      (float)dVar10,(float)dVar9,pvVar2,puVar3);
  if (pvVar2 != (void *)0x0) goto joined_r0x827e9160;
  fn_828102A8(in_r9,auStack_258,(float)param_4);
  fn_8280AD30(auStack_c0,auStack_258,auStack_258);
  iVar7 = 0;
  dVar8 = dVar15;
  fn_828105C8(auStack_1f8,(float)dVar14,(float)dVar14,(float)dVar14);
  fStack_238 = (float)dVar14;
  fStack_234 = (float)param_3;
  fStack_230 = (float)dVar14;
  pfVar4 = &fStack_238;
  iVar1 = fn_827E9A68(auStack_268,auStack_258,pfVar4,(float)param_2,puVar6,(float)dVar8,auStack_1f8)
  ;
  if (iVar1 != 0) {
    puVar6 = auStack_1b8;
    fn_82810558(auStack_258,auStack_268,0.0,pfVar4);
    if (dVar9 < (double)fStack_1b4) {
      dVar15 = 0.0;
      iVar7 = 1;
    }
  }
  fStack_1e4 = (float)dVar14;
  puVar3 = auStack_1e8;
  iVar1 = fn_827E9A68(auStack_268,auStack_258,puVar3,(float)param_1,puVar6,(float)dVar8,auStack_1f8)
  ;
  if (iVar1 != 0) {
    fn_82810558(auStack_258,auStack_268,0.0,puVar3);
    if ((0.0 < dVar15) && ((double)fStack_1d4 < dVar10)) {
      iVar7 = 2;
      dVar15 = 0.0;
    }
  }
  puVar5 = auStack_198;
  puVar6 = auStack_258;
  puVar3 = auStack_268;
  fn_82810208(puVar3,puVar6,puVar5);
  iVar1 = fn_827E8C48((float)param_1,(float)param_2,(float)param_3,(float)dVar10,(float)dVar9,puVar3
                      ,puVar6,puVar5);
  if (((iVar1 != 0) && (dVar14 < 0.0)) && (0.0 < dVar15)) {
    iVar7 = 3;
    dVar15 = 0.0;
  }
  if (iVar7 == 0) {
    return 0;
  }
  dVar8 = (double)(float)(dVar15 * param_4);
  if (param_4 <= dVar8) {
    return 0;
  }
  fn_82810558(in_r9,auStack_268,(float)(dVar15 * param_4),puVar5);
  if (iVar7 == 1) {
    iVar1 = -0x238;
    iVar7 = -0x1b8;
  }
  else {
    if (iVar7 != 2) {
      fStack_248 = *in_stack_00000054;
      fStack_240 = in_stack_00000054[2];
      fStack_244 = (float)dVar14;
      fn_82810B78(&fStack_248,&fStack_248);
      fStack_228 = (float)((double)fStack_248 * param_1);
      fStack_220 = (float)((double)fStack_240 * param_1);
      fStack_224 = (float)dVar14;
      fStack_208 = (float)((double)fStack_248 * param_2);
      fStack_204 = (float)param_3;
      fStack_200 = (float)((double)fStack_240 * param_2);
      fn_82810328(&fStack_228,&fStack_208,auStack_1c8);
      fn_82810240(auStack_1c8,&fStack_228,auStack_1a8);
      fn_82810240(auStack_1a8,auStack_1c8,in_stack_0000005c);
      goto LAB_827e93c8;
    }
    iVar1 = -0x1e8;
    iVar7 = -0x1d8;
  }
  fn_82810328(&stack0x00000000 + iVar7,&stack0x00000000 + iVar1,in_stack_0000005c);
LAB_827e93c8:
  fn_8280AD30(auStack_140,in_stack_00000054,in_stack_00000054);
  fn_8280AD30(auStack_180,in_stack_0000005c,in_stack_0000005c);
  fn_82810B78(in_stack_0000005c,in_stack_0000005c);
  *in_stack_00000064 = (float)dVar8;
  return 1;
}
