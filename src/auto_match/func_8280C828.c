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

extern double fn_82809558();
extern float fn_82809CB0();
extern int fn_8280A5E8();
extern void fn_82810240();
extern float fn_82810280();
extern void fn_828102A8();
extern double fn_82810308();
extern void fn_82810328();
extern void fn_828105C8();
extern void fn_82810B78();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8280C828(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [48];
  
  fn_82810328(param_4,param_2,&fStack_80);
  fn_82810B78(&fStack_80,&fStack_80);
  fVar8 = fn_82810280(param_3,&fStack_80);
  if ((fVar8 <= -1e-05) || (1e-05 <= fVar8)) {
    fn_828102A8(&fStack_80,auStack_50,fVar8);
    fn_82810328(param_3,auStack_50,&uStack_70);
    dVar2 = fn_82810308(&uStack_70);
    iVar1 = fn_8280A5E8();
    dVar3 = 1.0;
    dVar6 = 0.0;
    dVar4 = dVar3;
    if (iVar1 != 0) {
      fVar8 = fn_82809CB0(fStack_80);
      dVar5 = 0.5;
      dVar2 = dVar6;
      dVar4 = dVar3;
      dVar7 = dVar6;
      if (((fVar8 < 0.5) ||
          (dVar3 = dVar6, fVar8 = fn_82809CB0(fStack_7c), dVar6 = dVar4, dVar2 = dVar3,
          dVar4 = dVar6, dVar7 = dVar3, (double)fVar8 < dVar5)) ||
         (fVar8 = fn_82809CB0(fStack_78), dVar6 = dVar3, dVar2 = dVar4, dVar7 = dVar3,
         (double)fVar8 < dVar5)) {
        fn_828105C8(&uStack_70,(float)dVar3,(float)dVar6,(float)dVar2);
        dVar3 = dVar7;
      }
      fVar8 = fn_82810280(&uStack_70,&fStack_80);
      fn_828102A8(&fStack_80,auStack_50,fVar8);
      fn_82810328(&uStack_70,auStack_50,&uStack_70);
      dVar2 = fn_82810308(&uStack_70);
      dVar6 = dVar3;
    }
    dVar3 = fn_82809558(dVar2);
    fn_828102A8(&uStack_70,&uStack_70,(float)(dVar4 / dVar3));
    fn_82810240(&uStack_70,&fStack_80,&uStack_60);
    param_1[8] = fStack_80;
    param_1[4] = uStack_70;
    *param_1 = uStack_60;
    param_1[0xc] = *param_2;
    param_1[1] = uStack_5c;
    param_1[5] = uStack_6c;
    param_1[9] = fStack_7c;
    param_1[0xd] = param_2[1];
    param_1[6] = uStack_68;
    param_1[2] = uStack_58;
    param_1[10] = fStack_78;
    param_1[0xe] = param_2[2];
    param_1[3] = (float)dVar6;
    param_1[7] = (float)dVar6;
    param_1[0xb] = (float)dVar6;
    param_1[0xf] = (float)dVar4;
  }
  else {
    fn_82810240(param_3,&fStack_80,&uStack_60);
    *param_1 = uStack_60;
    param_1[4] = *param_3;
    param_1[8] = fStack_80;
    param_1[0xc] = *param_2;
    param_1[1] = uStack_5c;
    param_1[5] = param_3[1];
    param_1[9] = fStack_7c;
    param_1[0xd] = param_2[1];
    param_1[2] = uStack_58;
    param_1[6] = param_3[2];
    param_1[10] = fStack_78;
    param_1[0xe] = param_2[2];
    param_1[3] = 0;
    param_1[7] = 0;
    param_1[0xb] = 0;
    param_1[0xf] = 0x3f800000;
  }
  return;
}
