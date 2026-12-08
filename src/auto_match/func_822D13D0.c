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

extern unsigned int fn_822ABA88();

longlong fn_822D13D0(double param_1,int param_2)

{
  void *pvVar1;
  uint uVar3;
  longlong lVar2;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  
  iVar4 = *(int *)(param_2 + 0x14);
  piVar5 = *(int **)(**(int **)(*(int *)(param_2 + 0x10) + 8) + (1 - *(int *)(iVar4 + 0x2c)) * 4);
  pvVar1 = *(void **)(piVar5[4] * 4 + *piVar5);
  if (*(int *)(*(int *)(piVar5[4] * 4 + *piVar5) + 8) == 1) {
    uVar3 = fn_822ABA88(pvVar1,0);
    lVar2 = (longlong)(int)uVar3;
  }
  else {
    uVar3 = fn_822ABA88(pvVar1,0);
    lVar2 = (longlong)(int)uVar3;
    uVar3 = fn_822ABA88(*(void **)(piVar5[4] * 4 + *piVar5),1);
    lVar6 = (longlong)(int)uVar3;
    if (*(int *)((int)lVar2 + 0x2a4) == 0) {
      lVar6 = lVar2;
      lVar2 = (longlong)(int)uVar3;
    }
    if (param_1 == 0.0) {
      if (*(int *)(iVar4 + 0x2a4) != 0) {
        lVar2 = lVar6;
      }
    }
    else if (param_1 < 0.0) {
      return lVar6;
    }
  }
  return lVar2;
}
