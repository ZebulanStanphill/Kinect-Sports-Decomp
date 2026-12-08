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

extern float fn_82539560();

ulonglong fn_82353158(double param_1,int param_2,undefined8 param_3,uint *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  
  iVar2 = *(int *)(param_2 + 0x2c4);
  uVar4 = 0;
  fVar8 = *(float *)(iVar2 + 0x60);
  dVar6 = 0.0;
  if (*(uint *)(iVar2 + 0x68) != 0) {
    do {
      fVar1 = (float)((double)fVar8 + dVar6);
      dVar7 = (double)fVar1;
      if (param_1 < dVar7) {
        fVar8 = fn_82539560((float)param_1,(float)dVar6,fVar1,0.0,1.0);
        iVar2 = *(int *)(param_2 + 0x2c4);
        *param_5 = fVar8;
        uVar5 = *(int *)(iVar2 + 0x6c) - 1;
        uVar3 = (uint)((uVar4 & 0xffffffff) / (ulonglong)*(uint *)(iVar2 + 0x70));
        *param_4 = uVar3;
        uVar3 = -((int)uVar3 >> 0x1f) - 1U & uVar3;
        if ((int)uVar3 < (int)uVar5) {
          uVar5 = uVar3;
        }
        goto LAB_823531d0;
      }
      uVar4 = uVar4 + 1;
      fVar8 = (float)((double)*(float *)(iVar2 + 100) * (double)fVar8);
      dVar6 = dVar7;
    } while ((uVar4 & 0xffffffff) < (ulonglong)*(uint *)(iVar2 + 0x68));
  }
  iVar2 = *(int *)(*(int *)(param_2 + 0x2c4) + 0x6c);
  uVar3 = *(uint *)(*(int *)(param_2 + 0x2c4) + 0x68);
  *param_5 = 1.0;
  uVar4 = (ulonglong)uVar3 - 1;
  uVar5 = iVar2 - 1;
LAB_823531d0:
  *param_4 = uVar5;
  return uVar4;
}
