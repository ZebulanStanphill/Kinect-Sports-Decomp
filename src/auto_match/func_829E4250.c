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

extern int ABS();
extern unsigned char fn_829E3CB0();
extern int fn_829E59D8();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_829E4250(double param_1,double param_2,double param_3,double param_4,int param_5,
               void *param_6,undefined8 param_7,undefined8 param_8,int param_9,int param_10,
               int param_11)

{
  float fVar1;
  uchar uVar3;
  int iVar2;
  double dVar4;
  double dVar5;
  int in_stack_0000005c;
  int in_stack_00000064;
  float *in_stack_0000006c;
  int iStack_40;
  
  dVar4 = param_1;
  uVar3 = fn_829E3CB0(param_5,(int)param_6,param_9);
  if ((((uVar3 != '\0') || (param_11 != 0)) || (in_stack_00000064 != *(int *)(param_5 + 0xa8))) ||
     ((float)((double)*(float *)(param_5 + 0xf4) * (double)*(float *)(param_5 + 0x6c)) <
      ABS((float)(dVar4 - (double)*(float *)(param_5 + 0x6c))))) {
LAB_829e43a8:
    if (param_9 == 1) goto LAB_829e4378;
  }
  else {
    iVar2 = fn_829E59D8((void *)(param_5 + 0x24),*(float *)(param_5 + 0x74),
                        *(float *)(param_5 + 0x70),(float)param_2,(float)param_1,param_6);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iStack_40 != 0) goto LAB_829e43a8;
    if (param_9 == 1) {
      if (in_stack_0000005c == 0) {
        param_4 = (double)*(float *)(param_5 + 0x88);
      }
      goto LAB_829e4378;
    }
    param_4 = (double)*(float *)(param_5 + 0x84);
    dVar4 = param_4;
    if (param_4 < param_3) {
      dVar4 = param_3;
    }
    dVar5 = param_4;
    if (param_3 < param_4) {
      dVar5 = param_3;
    }
    if (dVar5 <= 1.0) {
      dVar5 = 1.0;
    }
    if (param_10 == 1) {
      fVar1 = *(float *)(param_5 + 0xec);
    }
    else {
      fVar1 = *(float *)(param_5 + 0xf0);
    }
    if ((float)(dVar4 / dVar5) - 1.0 <= fVar1) goto LAB_829e4378;
  }
  param_4 = param_3;
LAB_829e4378:
  if (param_4 < 0.009999999776482582) {
    param_4 = 0.009999999776482582;
  }
  *in_stack_0000006c = (float)param_4;
  return 0;
}
