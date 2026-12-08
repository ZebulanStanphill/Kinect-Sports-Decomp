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

extern void fn_8303A888();

void fn_8303B138(undefined8 param_1,void *param_2,longlong param_3)

{
  float *pfVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  int aiStack_20 [2];
  
  uVar2 = (ulonglong)*(ushort *)((int)param_1 + 0xe);
  uVar5 = 0;
  for (uVar4 = *(uint *)((int)param_2 + 0x1c); uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = 0;
  if ((uVar5 & 0xffffffff) != 0) {
    param_3 = param_3 + 0xc;
    do {
      aiStack_20[0] = (uint)*(ushort *)((int *)param_1 + 3) * (int)uVar3 * 4 + *(int *)param_1;
      if (*(char *)((int)param_2 + 0x21) == '\0') {
        fn_8303A888((void *)((int)param_3 + -0xc),param_2,aiStack_20,(uint)uVar2);
      }
      pfVar1 = (float *)param_3;
      uVar3 = uVar3 + 1;
      pfVar1[-1] = (pfVar1[-1] + 1e-18) - 1e-18;
      *pfVar1 = (*pfVar1 + 1e-18) - 1e-18;
      param_3 = param_3 + 0x10;
    } while ((uVar3 & 0xffffffff) < (uVar5 & 0xffffffff));
  }
  return;
}
