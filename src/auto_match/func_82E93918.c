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

extern int fn_82F004D8();

void fn_82E93918(int param_1,int param_2,undefined8 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x7824);
  iVar2 = *(int *)(param_1 + 0x7820);
  param_5 = (iVar2 - (int)(((double)(longlong)param_4 * 9.0) / (double)(longlong)param_2)) + param_5
  ;
  iVar3 = param_5 + 9;
  *(int *)(param_1 + 0x7820) = iVar3;
  if (iVar3 == iVar2) {
    *(int *)(param_1 + 0x7820) = param_5 + 10;
  }
  iVar3 = *(int *)(param_1 + 0x7820);
  if (8 < iVar3) {
    iVar3 = 8;
  }
  iVar4 = iVar3 + 2;
  *(int *)(param_1 + 0x7820) = iVar3;
  *(int *)(param_1 + 0x7824) = iVar4;
  if (8 < iVar4) {
    iVar4 = 8;
  }
  *(int *)(param_1 + 0x7824) = iVar4;
  *(int *)(param_1 + 0x2a0) = (*(int *)(param_1 + 0x2a0) - iVar3) + iVar2;
  if ((iVar3 != iVar2) || (iVar4 != iVar1)) {
    fn_82F004D8();
  }
  return;
}
