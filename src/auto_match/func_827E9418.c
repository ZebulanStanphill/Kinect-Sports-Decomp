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

extern int fn_827E8798();
extern int fn_827E8AA0();
extern int fn_827E8DD0();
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
extern float lbl_83156AAC;

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

undefined8 fn_827E9418(double param_1,double param_2,double param_3,double param_4)

{
  unsigned int stack0x00000000 = 0;

  float fVar1;
  int iVar2;
  void *pvVar3;
  undefined1 *puVar4;
  float *pfVar5;
  undefined1 *puVar6;
  float *in_r6;
  undefined1 *puVar7;
  float *in_r7;
  void *in_r8;
  void *in_r9;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float *in_stack_00000054;
  void *in_stack_0000005c;
  float *in_stack_00000064;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  undefined1 auStack_1f8 [16];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [4];
  float fStack_1c4;
  float fStack_1b4;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [4];
  float fStack_194;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [120];
  
  dVar10 = 0.0;
  dVar11 = 1.0;
  fVar1 = (float)((double)(float)(param_1 - param_2) / param_3);
  fn_82809558(-(double)(fVar1 * fVar1 - 1.0));
  fn_8280BCC0(auStack_120,(float)dVar11,(float)dVar11,(float)dVar11,*in_r7,in_r7[1],in_r7[2],*in_r6,
              in_r6[1],in_r6[2]);
  fn_8280BCC0(auStack_160,(float)dVar11,(float)dVar11,(float)dVar11,*in_r7,in_r7[1],in_r7[2],
              (float)dVar10,(float)dVar10,(float)dVar10);
  fn_8280CED8(auStack_120,auStack_e0);
  fn_8280CED8(auStack_160,auStack_a0);
  puVar4 = auStack_248;
  fn_8280AD30(auStack_e0,in_r8,puVar4);
  dVar9 = fn_82810308(in_r9);
  if (dVar9 <= (double)lbl_83156AAC) {
    iVar2 = fn_827E8AA0(param_2,param_1,param_3);
joined_r0x827e95b8:
    if (iVar2 == 0) {
      return 0;
    }
    *in_stack_00000064 = (float)dVar10;
    fn_8280AD30(auStack_120,in_stack_00000054,in_stack_00000054);
    fn_8280AD30(auStack_160,in_stack_0000005c,in_stack_0000005c);
    fn_82810B78(in_stack_0000005c,in_stack_0000005c);
    return 1;
  }
  fn_82810558(in_r9,in_r8,(float)param_4,puVar4);
  puVar4 = auStack_1f8;
  fn_8280AD30(auStack_e0,puVar4,auStack_1f8);
  pvVar3 = (void *)fn_827E8AA0(param_2,param_1,param_3);
  puVar7 = auStack_1f8;
  iVar2 = fn_827E8798((float)param_2,(float)param_1,(float)param_3,pvVar3,puVar4);
  if (pvVar3 != (void *)0x0) goto joined_r0x827e95b8;
  fn_828102A8(in_r9,auStack_238,(float)param_4);
  fn_8280AD30(auStack_a0,auStack_238,auStack_238);
  iVar8 = 0;
  dVar9 = dVar11;
  fn_828105C8(auStack_1d8,(float)dVar10,(float)dVar10,(float)dVar10);
  fStack_218 = (float)dVar10;
  fStack_214 = (float)param_3;
  fStack_210 = (float)dVar10;
  pfVar5 = &fStack_218;
  iVar2 = fn_827E9A68(auStack_248,auStack_238,pfVar5,(float)param_2,puVar7,(float)dVar9,auStack_1d8)
  ;
  if (iVar2 != 0) {
    puVar7 = auStack_198;
    fn_82810558(auStack_238,auStack_248,0.0,pfVar5);
    if (param_3 < (double)fStack_194) {
      dVar11 = 0.0;
      iVar8 = 1;
    }
  }
  fStack_1c4 = (float)dVar10;
  puVar4 = auStack_1c8;
  iVar2 = fn_827E9A68(auStack_248,auStack_238,puVar4,(float)param_1,puVar7,(float)dVar9,auStack_1d8)
  ;
  if (iVar2 != 0) {
    fn_82810558(auStack_238,auStack_248,0.0,puVar4);
    if ((0.0 < dVar11) && ((double)fStack_1b4 < dVar10)) {
      iVar8 = 2;
      dVar11 = 0.0;
    }
  }
  puVar6 = auStack_178;
  puVar7 = auStack_238;
  puVar4 = auStack_248;
  fn_82810208(puVar4,puVar7,puVar6);
  iVar2 = fn_827E8DD0((float)param_1,(float)param_2,(float)param_3,puVar4,puVar7,puVar6);
  if (((iVar2 != 0) && (dVar10 < 0.0)) && (0.0 < dVar11)) {
    iVar8 = 3;
    dVar11 = 0.0;
  }
  if (iVar8 == 0) {
    return 0;
  }
  dVar9 = (double)(float)(dVar11 * param_4);
  if (param_4 <= dVar9) {
    return 0;
  }
  fn_82810558(in_r9,auStack_248,(float)(dVar11 * param_4),puVar6);
  if (iVar8 == 1) {
    iVar2 = -0x218;
    iVar8 = -0x198;
  }
  else {
    if (iVar8 != 2) {
      fStack_228 = *in_stack_00000054;
      fStack_220 = in_stack_00000054[2];
      fStack_224 = (float)dVar10;
      fn_82810B78(&fStack_228,&fStack_228);
      fStack_208 = (float)((double)fStack_228 * param_1);
      fStack_200 = (float)((double)fStack_220 * param_1);
      fStack_204 = (float)dVar10;
      fStack_1e8 = (float)((double)fStack_228 * param_2);
      fStack_1e4 = (float)param_3;
      fStack_1e0 = (float)((double)fStack_220 * param_2);
      fn_82810328(&fStack_208,&fStack_1e8,auStack_1a8);
      fn_82810240(auStack_1a8,&fStack_208,auStack_188);
      fn_82810240(auStack_188,auStack_1a8,in_stack_0000005c);
      goto LAB_827e9818;
    }
    iVar2 = -0x1c8;
    iVar8 = -0x1b8;
  }
  fn_82810328(&stack0x00000000 + iVar8,&stack0x00000000 + iVar2,in_stack_0000005c);
LAB_827e9818:
  fn_8280AD30(auStack_120,in_stack_00000054,in_stack_00000054);
  fn_8280AD30(auStack_160,in_stack_0000005c,in_stack_0000005c);
  fn_82810B78(in_stack_0000005c,in_stack_0000005c);
  *in_stack_00000064 = (float)dVar9;
  return 1;
}
