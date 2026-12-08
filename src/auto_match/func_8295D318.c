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

extern unsigned int fn_82953B18();
extern int fn_829548C8();
extern int fn_8295D0A8();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_8295D318(int *param_1,int param_2,int *param_3,undefined8 param_4,int *param_5,int *param_6,
               int *param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int in_stack_00000054;
  int in_stack_0000005c;
  int in_stack_00000064;
  int in_stack_0000006c;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  iVar1 = (**(code **)(*param_1 + 0x130))();
  iVar1 = fn_8295D0A8(param_1,iVar1);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(*param_1 + 0x140))
                    (param_1,*(undefined4 *)(*param_3 * 4 + param_1[5]),&uStack_5c,&uStack_4c,
                     &uStack_50);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(*param_1 + 0x144))(param_1,param_3,param_4,&uStack_60,uStack_50);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(*param_1 + 0x138))
                    (param_1,-(uint)(in_stack_0000006c != 0) & 0x400000 | uStack_5c,uStack_60,
                     uStack_4c);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 8) {
    uStack_60 = 0x70000;
    goto LAB_8295d46c;
  }
  if (param_2 != 9) {
    if (param_2 == 0x5a) {
      uStack_60 = 0x30000;
      goto LAB_8295d46c;
    }
    if ((((param_2 == 6) || (param_2 == 0xe)) || (param_2 == 0xf)) || (param_2 == 7)) {
      uStack_60 = 0x10000;
      goto LAB_8295d46c;
    }
    if (param_2 != 0x25) goto LAB_8295d46c;
  }
  uStack_60 = 0xf0000;
LAB_8295d46c:
  if (param_5 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x148))
                      (param_1,*(undefined4 *)(*param_5 * 4 + param_1[5]),&uStack_5c,&uStack_58);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*param_1 + 0x14c))(param_1,param_5,param_8,uStack_60,&uStack_54);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (in_stack_00000054 == 0) {
      uVar3 = (ulonglong)uStack_5c;
    }
    else {
      uVar2 = fn_82953B18(uStack_5c);
      uVar3 = (ulonglong)(int)uVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0x13c))(param_1,uVar3,uStack_54,uStack_58);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (param_6 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x148))
                      (param_1,*(undefined4 *)(*param_6 * 4 + param_1[5]),&uStack_5c,&uStack_58);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*param_1 + 0x14c))(param_1,param_6,param_8,uStack_60,&uStack_54);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (in_stack_0000005c == 0) {
      uVar3 = (ulonglong)uStack_5c;
    }
    else {
      uVar2 = fn_82953B18(uStack_5c);
      uVar3 = (ulonglong)(int)uVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0x13c))(param_1,uVar3,uStack_54,uStack_58);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (param_7 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x148))
                      (param_1,*(undefined4 *)(*param_7 * 4 + param_1[5]),&uStack_5c,&uStack_58);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*param_1 + 0x14c))(param_1,param_7,param_8,uStack_60,&uStack_54);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (in_stack_00000064 == 0) {
      uVar3 = (ulonglong)uStack_5c;
    }
    else {
      uVar2 = fn_82953B18(uStack_5c);
      uVar3 = (ulonglong)(int)uVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0x13c))(param_1,uVar3,uStack_54,uStack_58);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar1 = (**(code **)(*param_1 + 0x134))(param_1);
  if ((-1 < iVar1) && (iVar1 = fn_829548C8(param_1), -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}
