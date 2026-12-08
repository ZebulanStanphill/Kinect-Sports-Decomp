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

extern int fn_8236FB68();
extern int fn_82372ED8();
extern int fn_82372F88();
extern void fn_82374DA8();
extern int fn_8248F9F8();
extern int fn_82508078();

void fn_82373F48(int param_1,ulonglong param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar5;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar6;
  
  uVar6 = param_2;
  iVar5 = fn_82372ED8(param_1);
  *(int *)(param_1 + 0x9f4) = iVar5;
  piVar2 = *(int **)(**(int **)(param_1 + 8) + (int)((uVar6 & 0xffffffff) << 2));
  *(float *)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x20) =
       *(float *)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x20) + 1.0;
  if (*(int *)(param_1 + 0x9f4) == 0) {
    if (*(int *)(param_1 + 0x204) == 0) {
      lVar4 = fn_82372F88(param_1);
      iVar5 = (int)(lVar4 + 1) - ((int)lVar4 + (uint)(lVar4 + 1 == 0));
    }
    else {
      iVar5 = *(int *)(param_1 + 0x658);
    }
    if (iVar5 == 0) goto LAB_82374014;
    uVar3 = 8;
  }
  else {
    uVar3 = 0x27;
  }
  lVar4 = fn_8236FB68(uVar3);
  if (lVar4 != 0) {
    fn_82508078(*(void **)(param_1 + 0xa4),(int)lVar4,0);
  }
LAB_82374014:
  *(int *)(param_1 + 0x1e0) = (int)param_2;
  *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + -1;
  fn_82374DA8(param_1);
  puVar1 = *(uint **)(param_1 + 0x94);
  if ((puVar1 != (uint *)0x0) && (puVar1[7] != 0)) {
    lVar4 = 0;
    if ((ulonglong)*puVar1 != 0) {
      lVar4 = (ulonglong)*puVar1 - 1;
    }
    fn_8248F9F8(puVar1[7],lVar4,0);
  }
  return;
}
