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

extern unsigned __int64 fn_82A04180();
extern void fn_82A04310();
extern unsigned int lbl_8315C958;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82A04830(int param_1,uint param_2,float *param_3,float *param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iStack_50;
  uint auStack_4c [7];
  
  dVar7 = 0.0;
  uVar2 = 0;
  dVar6 = dVar7;
  dVar4 = dVar7;
  uVar1 = fn_82A04180(param_2);
  if ((int)uVar1 != 0) {
    uVar2 = 1;
    fn_82A04310(param_2,&iStack_50,auStack_4c);
    dVar5 = 0.10000000149011612;
    dVar7 = dVar5;
    if (((double)*(float *)(param_1 + 0x40a8) != dVar4) &&
       ((double)*(float *)(param_1 + 0x40e0) != dVar4)) {
      dVar7 = (double)((float)((double)*(float *)(param_1 + 0x40e0) +
                              (double)*(float *)(param_1 + 0x40a8)) * 0.5);
    }
    dVar6 = (double)*(float *)((&lbl_8315C958)[param_2 * 8] * 0x1f0 + param_1 + 0x494);
    if (param_2 == auStack_4c[0]) {
      dVar3 = (double)*(float *)(param_1 + 0x40a0);
      if (dVar3 != dVar4) {
        dVar5 = (double)(float)(dVar3 / 3.0);
      }
      if ((double)(float)(dVar6 - (double)*(float *)(iStack_50 * 0x1f0 + param_1 + 0x494)) <= -dVar5
         ) {
        uVar2 = 0;
      }
      else {
        dVar7 = (double)(float)(dVar3 / 3.0);
      }
    }
    else {
      dVar5 = (double)*(float *)(auStack_4c[0] * 0x1f0 + param_1 + 0x494);
      dVar4 = (double)*(float *)(iStack_50 * 0x1f0 + param_1 + 0x494);
      if ((float)(dVar5 - dVar4) <= -0.025) {
        if (((float)(dVar6 - dVar4) <= -0.025) && ((float)(dVar6 - dVar5) <= -0.025))
        goto LAB_82a04990;
      }
      else if (dVar6 <= dVar5) {
        dVar6 = dVar5;
      }
      dVar7 = (double)(float)(dVar7 * 0.5);
    }
  }
LAB_82a04990:
  *param_3 = (float)dVar7;
  *param_4 = (float)dVar6;
  return uVar2;
}
