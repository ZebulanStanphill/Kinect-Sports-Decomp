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

ulonglong fn_82490EA0(double param_1,int param_2,ulonglong param_3)

{
  uint *puVar1;
  uint *puVar2;
  float *pfVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar2 = *(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 4);
  for (puVar5 = puVar1; (puVar5 != puVar2 && ((ulonglong)*puVar5 != (param_3 & 0xffffffff)));
      puVar5 = puVar5 + 2) {
  }
  if (puVar5 != puVar2) {
    if (param_1 <= 0.0) {
      if (param_1 < 0.0) {
        puVar4 = puVar5;
        if (puVar5 != puVar1) {
          while ((puVar5 = puVar4, param_1 < 0.0 && (puVar5 = puVar4 + -2, puVar5 != puVar1))) {
            param_1 = (double)(float)((double)(float)puVar4[-1] + param_1);
            puVar4 = puVar5;
          }
        }
        if (puVar5 != puVar2) {
          param_3 = (ulonglong)*puVar5;
        }
      }
    }
    else {
      do {
        if (param_1 <= 0.0) {
          return param_3;
        }
        pfVar3 = (float *)(puVar5 + 1);
        param_3 = (ulonglong)*puVar5;
        puVar5 = puVar5 + 2;
        param_1 = (double)(float)(param_1 - (double)*pfVar3);
      } while (puVar5 != puVar2);
    }
    return param_3;
  }
  return 0xffffffffffffffff;
}
