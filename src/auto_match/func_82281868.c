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

extern void fn_8227A748();
extern int fn_822806F0();
extern int fn_822C5B18();
extern int fn_82528BF8();
extern int memset();

void fn_82281868(int param_1,undefined4 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 auStack_850 [4];
  undefined1 auStack_840 [32];
  undefined2 uStack_820;
  undefined1 auStack_81e [2054];
  
  auStack_850[0] = *param_2;
  uVar2 = fn_822C5B18(auStack_840,param_1 + 0x48);
  fn_822806F0(*(undefined4 *)(param_1 + 0x10),auStack_850,param_1 + 0x2c,uVar2,param_3);
  *(undefined4 *)(param_1 + 100) = auStack_850[0];
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar1 + 0x6c) == 0) {
    if ((*(int *)(iVar1 + 0x44) == 1) ||
       (piVar5 = (int *)(iVar1 + 0x54), *(int *)(iVar1 + 0x44) == 0)) {
      piVar5 = (int *)(iVar1 + 0x4c);
    }
    iVar4 = *piVar5;
  }
  else {
    iVar4 = *(int *)(iVar1 + 100);
  }
  if (iVar4 != 0) {
    uStack_820 = 0;
    memset(auStack_81e,0,0x7fe);
    if (*(void **)(param_1 + 0x60) != (void *)0x0) {
      if (*(int *)(iVar1 + 0x6c) == 0) {
        if ((*(int *)(iVar1 + 0x44) == 1) ||
           (piVar5 = (int *)(iVar1 + 0x54), *(int *)(iVar1 + 0x44) == 0)) {
          piVar5 = (int *)(iVar1 + 0x4c);
        }
        iVar1 = *piVar5;
      }
      else {
        iVar1 = *(int *)(iVar1 + 100);
      }
      pvVar3 = (void *)(*(int *)(iVar1 + 0x20) + 8);
      if (*(int *)(iVar1 + 0x20) == 0) {
        pvVar3 = (void *)0x0;
      }
      fn_82528BF8(*(void **)(param_1 + 0x60),pvVar3,&uStack_820,0x400,0,1);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar1 + 0x6c) == 0) {
      if ((*(int *)(iVar1 + 0x44) == 1) || (*(int *)(iVar1 + 0x44) == 0)) {
        puVar6 = (undefined4 *)(iVar1 + 0x4c);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x54);
      }
      pvVar3 = (void *)*puVar6;
    }
    else {
      pvVar3 = *(void **)(iVar1 + 100);
    }
    fn_8227A748(pvVar3,(uint)&uStack_820);
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  return;
}
