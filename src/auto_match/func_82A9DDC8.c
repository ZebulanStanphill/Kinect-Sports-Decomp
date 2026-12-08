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

extern void fn_82A9CB40();
extern void fn_82A9CBB8();
extern void fn_82A9CC40();
extern int fn_82F6E7A8();

ulonglong fn_82A9DDC8(int param_1,uint param_2,uint param_3,undefined1 param_4,int *param_5)

{
  ushort uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined1 uStack_30;
  char cStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 auStack_20 [4];
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x90);
  if (-1 < (int)*(uint *)(param_1 + 0x90)) {
    uVar1 = *(ushort *)(param_1 + 0x9e);
    iVar3 = *(int *)(param_1 + 0x14) * 0x1dc + *(int *)(param_1 + 0x10);
    if (uVar1 == 0) {
      iVar3 = iVar3 + -0x1dc;
    }
    else {
      if (uVar1 < param_2) {
        *(undefined4 *)(param_1 + 0x90) = 0x80004005;
        return 0xffffffff80004005;
      }
      iVar3 = (param_2 - uVar1) * 0x1dc + iVar3;
    }
    uStack_30 = param_4;
    if (param_3 == 0) {
      cStack_2f = '\x01' - (*param_5 == 0);
      fn_82A9CB40((void *)(iVar3 + 0x18c),&uStack_30);
    }
    else if (param_3 == 1) {
      iStack_1c = *param_5;
      iStack_18 = param_5[1];
      iStack_14 = param_5[2];
      iStack_10 = param_5[3];
      auStack_20[0] = param_4;
      fn_82A9CC40((void *)(iVar3 + 0x1a4),(int)auStack_20);
    }
    else {
      if (2 < param_3) {
        fn_82F6E7A8(0xffffffff820d2d20);
        return 0xffffffff80004005;
      }
      cStack_2f = (char)*param_5;
      uStack_2e = (undefined1)param_5[1];
      uStack_2d = (undefined1)param_5[2];
      fn_82A9CBB8((void *)(iVar3 + 0x198),&uStack_30);
    }
    uVar2 = 0;
  }
  return uVar2;
}
