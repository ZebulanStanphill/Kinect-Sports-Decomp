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

extern int fn_829E3E10();

int fn_829E40C8(double param_1,double param_2,double param_3,double param_4,int *param_5,int param_6
               ,int param_7,void *param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *in_stack_0000005c;
  undefined4 *in_stack_00000064;
  int iStack_40;
  undefined4 uStack_38;
  
  iVar3 = fn_829E3E10(param_5,param_7,(float)param_1,(float)param_2,(void *)param_7,param_8);
  if (-1 < iVar3) {
    fVar1 = (float)param_5[0x20];
    if (((param_5[0x23] == 0) && (iStack_40 == 0)) && (param_5[0x25] == 0)) {
      if ((param_6 != param_5[0x3f]) ||
         (fVar2 = (float)param_5[0x21], param_4 != (double)(float)param_5[0x28])) {
        fVar1 = (fVar1 / ((float)param_5[0x40] * (float)param_5[0x28])) * (float)(param_3 * param_4)
        ;
        if (((255.0 < fVar1) || (fVar2 = 0.01, 0.01 <= fVar1)) && (fVar2 = 255.0, fVar1 <= 255.0)) {
          fVar2 = fVar1;
        }
      }
    }
    else {
      fVar1 = (float)((double)(float)((double)*(byte *)((int)(float)param_5[0x3a] + *param_5) *
                                     param_3) * param_4);
      if (((255.0 < fVar1) || (fVar2 = 0.01, 0.01 <= fVar1)) && (fVar2 = 255.0, fVar1 <= 255.0)) {
        fVar2 = fVar1;
      }
      param_5[0x25] = 1;
    }
    param_5[0x20] = (int)fVar1;
    param_5[0x21] = (int)fVar2;
    iVar3 = 0;
    *in_stack_0000005c = iStack_40;
    *in_stack_00000064 = uStack_38;
  }
  return iVar3;
}
