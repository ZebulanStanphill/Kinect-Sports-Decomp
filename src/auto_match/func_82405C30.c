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

extern int fn_82405638();
extern int fn_82405E08();
extern int fn_82535298();
extern void fn_82536288();

void fn_82405C30(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lStack_20;
  
  iVar5 = *(int *)(param_1 + 0x30) + 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(int *)(param_1 + 0x30) = iVar5;
  *(undefined4 *)(param_1 + 0x44) = 0;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x84c);
  if (iVar5 == *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 3) {
    lStack_20 = CONCAT44(*(undefined4 *)(param_1 + 0x8c),(*((unsigned int *)(&(lStack_20)) + 1)));
    uVar3 = fn_82535298(&lStack_20,uVar3,0xffffffff83296bc0,0xffffffff83296bd0);
    lStack_20 = CONCAT44(uVar3,(*((unsigned int *)(&(lStack_20)) + 1)));
    fn_82536288(&lStack_20);
    fn_82405E08(param_1);
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(param_1 + 0x20);
    iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    lStack_20 = (longlong)((iVar1 - iVar5 >> 3) + -1);
    piVar2 = *(int **)(**(int **)(*(int *)(param_1 + 8) + 8) + *(int *)(iVar4 + 0x2c) * 4);
    *(float *)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x20) = (float)lStack_20;
    fn_82405638(param_1,5);
  }
  else {
    lStack_20 = CONCAT44(*(undefined4 *)(param_1 + 0x84),(*((unsigned int *)(&(lStack_20)) + 1)));
    uVar3 = fn_82535298(&lStack_20,uVar3,0xffffffff83296bc0,0xffffffff83296bd0);
    lStack_20 = CONCAT44(uVar3,(*((unsigned int *)(&(lStack_20)) + 1)));
    fn_82536288(&lStack_20);
  }
  return;
}
