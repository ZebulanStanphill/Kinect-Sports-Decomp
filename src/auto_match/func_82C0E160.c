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

extern int fn_82A1E0C0();
extern int fn_82A1E508();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82C0E160(int *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = (**(code **)(*param_1 + 0x34))();
  if (-1 < (int)uVar1) {
    param_1[0x16] = 0;
    *(undefined1 *)(param_1 + 0x15) = 1;
    param_1[0x17] = (int)(param_1 + 0x17);
    param_1[0x18] = (int)(param_1 + 0x17);
    *(undefined1 *)(param_1 + 0x19) = 1;
    param_1[0x1a] = 0;
    param_1[0x1b] = (int)(param_1 + 0x1b);
    param_1[0x1c] = (int)(param_1 + 0x1b);
    *(undefined1 *)(param_1 + 0x1d) = 1;
    param_1[0x1e] = 0;
    param_1[0x1f] = (int)(param_1 + 0x1f);
    param_1[0x20] = (int)(param_1 + 0x1f);
    *(undefined1 *)(param_1 + 0x21) = 1;
    param_1[0x22] = 0;
    param_1[0x23] = (int)(param_1 + 0x23);
    param_1[0x24] = (int)(param_1 + 0x23);
    *(undefined1 *)(param_1 + 0x25) = 0;
    param_1[0x26] = 1;
    param_1[0x27] = (int)(param_1 + 0x27);
    param_1[0x28] = (int)(param_1 + 0x27);
    *(undefined1 *)(param_1 + 0x29) = 0;
    param_1[0x2a] = 1;
    param_1[0x2b] = (int)(param_1 + 0x2b);
    param_1[0x2c] = (int)(param_1 + 0x2b);
    *(undefined1 *)(param_1 + 0x2d) = 0;
    param_1[0x2e] = 1;
    param_1[0x2f] = (int)(param_1 + 0x2f);
    param_1[0x30] = (int)(param_1 + 0x2f);
    *(undefined1 *)(param_1 + 0x31) = 0;
    param_1[0x32] = 1;
    param_1[0x33] = (int)(param_1 + 0x33);
    param_1[0x34] = (int)(param_1 + 0x33);
    iVar2 = fn_82A1E0C0(0,0x10000,0xffffffff82c0d5b0,param_1,4,0);
    param_1[0x42] = iVar2;
    if (iVar2 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
    }
    if (-1 < (int)uVar1) {
      iVar2 = fn_82A1E0C0(0,0x10000,0xffffffff82c0d5e0,param_1,4,0);
      param_1[0x43] = iVar2;
      if (iVar2 == 0) {
        uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
      }
      if (-1 < (int)uVar1) {
        iVar2 = fn_82A1E0C0(0,0x10000,0xffffffff82c0d610,param_1,4,0);
        param_1[0x44] = iVar2;
        if (iVar2 == 0) {
          uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
        }
        if (-1 < (int)uVar1) {
          iVar2 = fn_82A1E0C0(0,0x10000,0xffffffff82c0d640,param_1,4,0);
          param_1[0x45] = iVar2;
          if (iVar2 == 0) {
            uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
          }
          if (-1 < (int)uVar1) {
            if (param_2[2] == 0) {
              iVar3 = 1;
              iVar2 = 3;
              iVar5 = 3;
              iVar4 = 2;
            }
            else {
              iVar2 = param_2[3];
              iVar3 = param_2[4];
              iVar5 = param_2[5];
              iVar4 = param_2[6];
            }
            fn_82A1E508((void *)param_1[0x43],iVar3);
            fn_82A1E508((void *)param_1[0x45],iVar4);
            fn_82A1E508((void *)param_1[0x42],iVar2);
            fn_82A1E508((void *)param_1[0x44],iVar5);
            uVar1 = (**(code **)(*param_1 + 0x40))(param_1,*param_2);
            if ((-1 < (int)uVar1) &&
               (uVar1 = (**(code **)(*param_1 + 0x44))(param_1,param_2[1]), -1 < (int)uVar1)) {
              return uVar1;
            }
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x34))(param_1);
  return uVar1;
}
