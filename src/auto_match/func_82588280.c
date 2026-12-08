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

extern unsigned int DAT_8326b85c;
extern unsigned int DAT_8326b870;
extern unsigned int DAT_8326b8e8;
extern unsigned int DAT_8326b8f0;
extern float fn_825881D8();
extern int fn_825E4A78();

/* WARNING: Inlined function: __savegprlr_29 */

double fn_82588280(double param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  float fVar5;
  float afStack_30 [2];
  float fStack_28;
  float fStack_24;
  
  dVar4 = 0.0;
  afStack_30[0] = 0.0;
  if (param_1 == 0.0) {
    pfVar1 = &DAT_8326b85c;
  }
  else {
    fStack_28 = (float)param_1;
    pfVar1 = &fStack_28;
    fStack_24 = (float)param_1;
  }
  fn_825E4A78(param_2,param_4,param_3,pfVar1,afStack_30,0);
  uVar2 = (uint)param_3 & 0xffff;
  if (uVar2 != 10) {
    if (uVar2 == 0x20) {
      fVar5 = fn_825881D8(param_2,1.0);
    }
    else {
      iVar3 = *(int *)(&DAT_8326b8e8)[param_2];
      if (((int)uVar2 < iVar3) ||
         (iVar3 = uVar2 - iVar3, ((int *)(&DAT_8326b8e8)[param_2])[1] < (int)uVar2)) {
        iVar3 = 0;
      }
      fVar5 = *(float *)((&DAT_8326b8f0)[param_2] + iVar3 * 0x18);
    }
    if (param_1 == dVar4) {
      dVar4 = (double)(float)((double)DAT_8326b85c * (double)fVar5);
    }
    else {
      dVar4 = (double)(float)((double)fVar5 * param_1);
    }
  }
  return (double)((float)((double)DAT_8326b870 + dVar4) + afStack_30[0]);
}
