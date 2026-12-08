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
extern void fn_82810240();
extern float fn_82810280();
extern void fn_828102A8();
extern void fn_82810328();
extern void fn_82810558();
extern void fn_828105C8();
extern void fn_82810B78();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

undefined4
fn_827E8AA0(double param_1,double param_2,double param_3,void *param_4,void *param_5,
           undefined8 param_6,float *param_7,float *param_8,float *param_9,int *param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  double dVar4;
  float fVar5;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [4];
  float fStack_7c;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [48];
  
  iVar1 = fn_827E8798((float)param_1,(float)param_2,(float)param_3,param_4,param_5);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = *param_10;
    if (iVar1 == 1) {
      *param_9 = *param_7;
      param_9[1] = (float)((double)param_7[1] - param_3);
      param_9[2] = param_7[2];
      fn_82810B78(param_9,param_9);
      *param_8 = (float)((double)*param_9 * param_1);
      param_8[1] = (float)(param_1 * (double)param_9[1] + param_3);
      param_8[2] = (float)((double)param_9[2] * param_1);
    }
    else if (iVar1 == 2) {
      fn_82810B78(param_7,param_9);
      fn_828102A8(param_9,param_8,(float)param_2);
    }
    else if (iVar1 == 3) {
      dVar4 = 0.0;
      fn_828105C8(auStack_60,0.0,1.0,0.0);
      fStack_b0 = *param_7;
      fStack_a8 = param_7[2];
      fStack_ac = (float)dVar4;
      fn_82810B78(&fStack_b0,&fStack_b0);
      fn_828102A8(&fStack_b0,auStack_80,(float)param_1);
      fStack_7c = (float)param_3;
      fn_828102A8(&fStack_b0,auStack_90,(float)param_2);
      fn_82810328(auStack_80,auStack_90,auStack_a0);
      puVar3 = auStack_70;
      fn_82810328(param_7,auStack_90,puVar3);
      fn_82810B78(auStack_a0,auStack_a0);
      fVar5 = fn_82810280(auStack_70,auStack_a0);
      fn_82810558(auStack_a0,auStack_90,fVar5,puVar3);
      fn_82810240(auStack_90,auStack_60,auStack_50);
      fn_82810240(auStack_a0,auStack_50,param_9);
    }
    uVar2 = 1;
  }
  return uVar2;
}
