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

extern void fn_8268CC00();

float * fn_827180C8(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float *pfVar6;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  
  fn_8268CC00(auStack_30);
  pfVar6 = (float *)(**(code **)(*param_2 + 0x140))(auStack_40,param_2,auStack_30,3);
  fVar1 = *pfVar6;
  fVar2 = pfVar6[2];
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[3];
  if ((fVar2 != fVar1) || (bVar5 = true, fVar4 != fVar3)) {
    bVar5 = false;
  }
  if (bVar5) {
    pfVar6 = (float *)(**(code **)(*param_2 + 0x140))(auStack_40,param_2,auStack_30,2);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[2];
    fVar3 = pfVar6[1];
    fVar4 = pfVar6[3];
    if ((fVar2 != fVar1) || (bVar5 = true, fVar4 != fVar3)) {
      bVar5 = false;
    }
    if (bVar5) {
      pfVar6 = (float *)(**(code **)(*param_2 + 0x140))(auStack_40,param_2,auStack_30,1);
      fVar1 = *pfVar6;
      fVar2 = pfVar6[2];
      fVar3 = pfVar6[1];
      fVar4 = pfVar6[3];
      if ((fVar2 != fVar1) || (bVar5 = true, fVar4 != fVar3)) {
        bVar5 = false;
      }
      if (bVar5) {
        pfVar6 = (float *)(**(code **)(*param_2 + 0x140))(auStack_40,param_2,auStack_30,0);
        fVar1 = pfVar6[2];
        fVar2 = pfVar6[1];
        fVar3 = pfVar6[3];
        if ((fVar1 != *pfVar6) || (bVar5 = true, fVar3 != fVar2)) {
          bVar5 = false;
        }
        if (bVar5) {
          (**(code **)(*param_2 + 0x28))(param_1,param_2,auStack_30);
          return param_1;
        }
        *param_1 = *pfVar6;
        param_1[1] = fVar2;
        param_1[2] = fVar1;
        param_1[3] = fVar3;
        return param_1;
      }
    }
  }
  *param_1 = fVar1;
  param_1[1] = fVar3;
  param_1[2] = fVar2;
  param_1[3] = fVar4;
  return param_1;
}
