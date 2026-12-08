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

extern int fn_827EC650();
extern int fn_827ECDC0();
extern void fn_827EF590();
extern float fn_82809CB0();
extern int fn_8280A5E8();
extern void fn_8280AF20();
extern void fn_8280CB70();
extern void fn_8280FC78();
extern void fn_82810240();
extern float fn_82810280();
extern void fn_82810328();
extern void fn_82810530();
extern void fn_82810558();
extern void fn_82810B78();
extern void fn_8281CAE8();
extern void fn_8281CFC8();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8
fn_827ED650(float *param_1,float *param_2,void *param_3,float *param_4,void *param_5,void *param_6)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 *puVar3;
  double dVar4;
  float fVar5;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined1 auStack_230 [12];
  undefined1 auStack_224 [12];
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [12];
  undefined1 auStack_200 [12];
  undefined1 auStack_1f4 [12];
  undefined1 auStack_1e8 [24];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [48];
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [72];
  
  fn_82810328(param_4,param_1,auStack_148);
  fn_8281CAE8(param_3,auStack_148,&fStack_290);
  fVar5 = fn_82809CB0(fStack_290);
  if (((*param_2 < fVar5) || (fVar5 = fn_82809CB0(fStack_28c), param_2[1] < fVar5)) ||
     (fVar5 = fn_82809CB0(fStack_288), param_2[2] < fVar5)) {
    iVar2 = fn_8280A5E8();
    if (((iVar2 == 0) && (iVar2 = fn_8280A5E8(), iVar2 == 0)) && (iVar2 = fn_8280A5E8(), iVar2 == 0)
       ) {
      fn_8280FC78(param_3,auStack_130);
      fStack_100 = *param_1 - *param_4;
      fStack_fc = param_1[1] - param_4[1];
      fStack_f8 = param_1[2] - param_4[2];
      fn_827EF590(param_5,&uStack_240);
      uStack_1d0 = uStack_240;
      dVar4 = 0.0;
      uStack_1bc = 0;
      uStack_1c8 = 0;
      uStack_1b4 = 0;
      uStack_1cc = 0;
      uStack_1b8 = 0;
      uStack_1c4 = 0;
      uStack_1c0 = uStack_23c;
      uStack_1b0 = uStack_238;
      fn_8281CFC8(&uStack_1d0,param_6,auStack_f0);
      fn_8280FC78(auStack_f0,auStack_80);
      fn_8280CB70(auStack_80,auStack_130,auStack_c0);
      if ((double)fStack_290 < dVar4) {
        fStack_1a0 = -*param_2;
      }
      else {
        fStack_1a0 = *param_2;
      }
      if ((double)fStack_28c < dVar4) {
        fStack_19c = -param_2[1];
      }
      else {
        fStack_19c = param_2[1];
      }
      fStack_198 = param_2[2];
      if ((double)fStack_288 < dVar4) {
        fStack_198 = -fStack_198;
      }
      fStack_190 = -fStack_19c;
      fStack_180 = -fStack_198;
      fStack_170 = -fStack_1a0;
      fStack_194 = fStack_1a0;
      fStack_18c = fStack_198;
      fStack_188 = fStack_1a0;
      fStack_184 = fStack_19c;
      fStack_17c = fStack_1a0;
      fStack_178 = fStack_190;
      fStack_174 = fStack_180;
      fStack_16c = fStack_19c;
      fStack_168 = fStack_198;
      fStack_164 = fStack_170;
      fStack_160 = fStack_190;
      fStack_15c = fStack_198;
      fStack_158 = fStack_170;
      fStack_154 = fStack_19c;
      fStack_150 = fStack_180;
      fn_8280AF20(auStack_c0,&fStack_1a0,auStack_230,7);
      fn_82810530(auStack_230,auStack_2a0);
      fn_82810328(auStack_224,auStack_230,auStack_260);
      fn_82810328(auStack_218,auStack_230,auStack_250);
      puVar3 = auStack_2b0;
      fn_82810240(auStack_260,auStack_250,puVar3);
      fn_82810B78(auStack_2b0,auStack_2b0);
      fVar5 = fn_82810280(auStack_2a0,auStack_2b0);
      fVar5 = fn_82809CB0(fVar5);
      dVar4 = 1.0;
      if (fVar5 <= 1.0) {
        fVar5 = fn_82810280(auStack_2a0,auStack_2b0);
        fn_82810558(auStack_2b0,auStack_2a0,-fVar5,puVar3);
        iVar2 = fn_827ECDC0(auStack_280,auStack_260,auStack_250,auStack_2b0);
        if (((iVar2 != 0) || (iVar2 = fn_827EC650(auStack_230,auStack_224), iVar2 != 0)) ||
           ((iVar2 = fn_827EC650(auStack_230,auStack_218), iVar2 != 0 ||
            ((iVar2 = fn_827EC650(auStack_20c,auStack_224), iVar2 != 0 ||
             (iVar2 = fn_827EC650(auStack_20c,auStack_218), iVar2 != 0)))))) goto LAB_827ed6d4;
      }
      fn_82810328(auStack_200,auStack_230,auStack_270);
      puVar3 = auStack_2b0;
      fn_82810240(auStack_260,auStack_270,puVar3);
      fn_82810B78(auStack_2b0,auStack_2b0);
      fVar5 = fn_82810280(auStack_2a0,auStack_2b0);
      fVar5 = fn_82809CB0(fVar5);
      if ((double)fVar5 <= dVar4) {
        fVar5 = fn_82810280(auStack_2a0,auStack_2b0);
        fn_82810558(auStack_2b0,auStack_2a0,-fVar5,puVar3);
        iVar2 = fn_827ECDC0(auStack_280,auStack_260,auStack_270,auStack_2b0);
        if ((((iVar2 != 0) || (iVar2 = fn_827EC650(auStack_1f4,auStack_224), iVar2 != 0)) ||
            (iVar2 = fn_827EC650(auStack_1f4,auStack_200), iVar2 != 0)) ||
           (iVar2 = fn_827EC650(auStack_230,auStack_200), iVar2 != 0)) goto LAB_827ed6d4;
      }
      puVar3 = auStack_2b0;
      fn_82810240(auStack_250,auStack_270,puVar3);
      fn_82810B78(auStack_2b0,auStack_2b0);
      fVar5 = fn_82810280(auStack_2a0,auStack_2b0);
      fVar5 = fn_82809CB0(fVar5);
      if ((double)fVar5 <= dVar4) {
        fVar5 = fn_82810280(auStack_2a0,auStack_2b0);
        fn_82810558(auStack_2b0,auStack_2a0,-fVar5,puVar3);
        iVar2 = fn_827ECDC0(auStack_280,auStack_250,auStack_270,auStack_2b0);
        if (((iVar2 != 0) || (iVar2 = fn_827EC650(auStack_1e8,auStack_200), iVar2 != 0)) ||
           (iVar2 = fn_827EC650(auStack_1e8,auStack_218), iVar2 != 0)) goto LAB_827ed6d4;
      }
    }
    uVar1 = 0;
  }
  else {
LAB_827ed6d4:
    uVar1 = 1;
  }
  return uVar1;
}
