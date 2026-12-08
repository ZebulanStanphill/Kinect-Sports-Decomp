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

extern unsigned int DAT_8326b858;
extern unsigned int DAT_8326b868;
extern unsigned int DAT_8326b8e8;
extern unsigned int DAT_8326b8f0;
extern int fn_82588280();
extern int fn_825E4A78();
extern void fn_825E4CA8();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_825889E0(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,float *param_5
                ,float *param_6,undefined8 param_7,void *param_8)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uStack_60;
  float fStack_58;
  float fStack_54;
  undefined8 auStack_50 [2];
  
  uVar4 = 0;
  fStack_58 = 0.0;
  uStack_60 = (ulonglong)(*((unsigned int *)(&(uStack_60)) + 1));
  dVar3 = (double)fn_825E4A78(param_2,param_7,param_1,param_4,&fStack_58,&uStack_60);
  uVar1 = (uint)param_1 & 0xffff;
  fStack_54 = (float)((double)(*param_6 + (*((unsigned int *)(&(uStack_60)) + 0))) - dVar3);
  iVar2 = *(int *)(&DAT_8326b8e8)[param_2];
  fStack_58 = *param_5 + fStack_58;
  if (((int)uVar1 < iVar2) ||
     (iVar2 = uVar1 - iVar2, ((int *)(&DAT_8326b8e8)[param_2])[1] < (int)uVar1)) {
    iVar2 = 0;
  }
  iVar2 = (&DAT_8326b8f0)[param_2] + iVar2 * 0x18;
  uStack_60 = *(undefined8 *)(iVar2 + 8);
  auStack_50[0] = *(undefined8 *)(iVar2 + 0x10);
  fn_825E4CA8(param_8,&fStack_58,(void *)param_4,&uStack_60,auStack_50,DAT_8326b868,
              (void *)uStack_60,DAT_8326b858);
  dVar3 = (double)fn_82588280(uVar4,param_2,param_1,param_7);
  *param_5 = (float)(dVar3 + (double)*param_5);
  return;
}
