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

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82F41510(int *param_1,short *param_2,undefined8 param_3,int *param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  short *psVar3;
  ulonglong uVar4;
  short *psStack_40;
  int iStack_3c;
  
  if (param_2 == (short *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    uVar4 = 0x400;
    psVar3 = param_2;
    do {
      if (*psVar3 == 0) break;
      uVar4 = uVar4 - 1;
      psVar3 = psVar3 + 1;
    } while (uVar4 != 0);
    iVar2 = 0;
    if ((uVar4 & 0xffffffff) == 0) {
      iVar2 = -0x7ff8ffa9;
    }
  }
  if (iVar2 < 0) {
    return 0xffffffff80070057;
  }
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((int)uVar1 != 0) {
    return 0xffffffff80070057;
  }
  iStack_3c = 2;
  psStack_40 = param_2;
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,&psStack_40,param_3,&iStack_3c,0);
  iVar2 = (int)uVar1;
  if (iVar2 == -0x3ff2c171) {
    if (param_5 == 0) {
      return uVar1;
    }
LAB_82f41608:
    if (param_5 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x30))(param_1,psStack_40,param_3);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if ((int)uVar1 != 0) {
        return 0xffffffff80070057;
      }
    }
    return 0;
  }
  if (iVar2 < 0) {
    return uVar1;
  }
  if (iVar2 != 0) goto LAB_82f41608;
  if (param_4 != (int *)0x0) {
    if (param_5 != 0) {
      return uVar1;
    }
    if (iStack_3c == *param_4) goto LAB_82f416b0;
    uVar1 = (**(code **)(*param_1 + 0x40))(param_1,psStack_40,0x1000);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if ((int)uVar1 == 0) {
      return 0xffffffff80070057;
    }
    uVar1 = 0;
  }
  if (param_5 != 0) {
    return uVar1;
  }
LAB_82f416b0:
  uVar1 = (**(code **)(*param_1 + 0x34))(param_1,psStack_40,param_3);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((int)uVar1 == 0) {
    return 0xffffffffc00d3e8e;
  }
  uVar1 = (**(code **)(*param_1 + 0x40))(param_1,psStack_40,0x40);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (param_1[1] == 1) {
    return 0;
  }
  if ((int)uVar1 != 0) {
    return 0;
  }
  return 0xffffffffc00d3e8e;
}
