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

double fn_825C2DC0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_2 + 0xb0);
  if (iVar1 == -2) {
    dVar2 = 0.0;
  }
  else {
    param_1 = (int *)*param_1;
    dVar2 = 0.0;
    dVar3 = (double)(float)param_1[(*param_1 * iVar1 + param_3) * 2 + 5];
    if (dVar3 != 0.0) {
      if (iVar1 < param_1[2]) {
        fVar4 = fn_82539560(*(float *)(param_2 + 0xa0) * 2.2369974,(float)param_1[3],
                            (float)param_1[4],0.0,1.0);
        dVar3 = (double)(float)((double)fVar4 * dVar3);
      }
      dVar2 = (double)(float)((double)*(float *)(param_2 + 0xb4) * dVar3);
    }
  }
  return dVar2;
}
