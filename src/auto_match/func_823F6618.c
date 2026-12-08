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

extern unsigned int ___7__holder_UPossession_ReplanAIStateForRecievePassParams_football_sport_olympus___any_boost__6B_;
extern unsigned int ___R0_AUPossession_ReplanAIStateForRecievePassParams_football_sport_olympus___8;
extern void fn_8265C9E0();
extern int fn_82F64538();
extern unsigned int lbl_831D7088;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_823F6618(int *param_1,undefined8 param_2,int *param_3)

{
  undefined4 *puVar1;
  int in_r0;
  undefined **ppuVar3;
  uint uVar4;
  longlong lVar2;
  int iVar5;
  longlong lVar6;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 auStack_40 [24];
  
  if (param_3 != (int *)0x0) {
    if ((int *)*param_3 == (int *)0x0) {
      ppuVar3 = &lbl_831D7088;
    }
    else {
      ppuVar3 = (undefined **)(**(code **)(*(int *)*param_3 + 4))();
    }
    uVar4 = fn_82F64538(ppuVar3,&
                                ___R0_AUPossession_ReplanAIStateForRecievePassParams_football_sport_olympus___8
                       );
    if ((uVar4 & 0xff) != 0) {
      iVar5 = *param_3 + 0x10;
      goto LAB_823f6688;
    }
  }
  iVar5 = 0;
LAB_823f6688:
  if (iVar5 == 0) {
    iVar5 = *param_1;
    uStack_5c = 0xffffffff;
    uStack_60 = 0xffffffff;
    uStack_4c = 0;
    puVar1 = (undefined4 *)((uint)(auStack_40 + in_r0) & 0xfffffff0);
    *puVar1 = in_register_000104d0;
    puVar1[1] = in_register_000104d4;
    puVar1[2] = in_register_000104d8;
    puVar1[3] = in_vr77;
    uStack_4b = 0;
    uStack_58 = 0xffffffff;
    uStack_54 = 0xffffffff;
    uStack_50 = 0xffffffff;
    (**(code **)(iVar5 + 0x14))(param_1,param_2,&uStack_60);
    lVar2 = 0x40;
    fn_8265C9E0(0x40);
    lVar6 = 0;
    if (lVar2 != 0) {
      *(undefined4 *)lVar2 =
           &
           ___7__holder_UPossession_ReplanAIStateForRecievePassParams_football_sport_olympus___any_boost__6B_
      ;
      memcpy(lVar2 + 0x10,&uStack_60,0x30);
      lVar6 = lVar2;
    }
    puVar1 = (undefined4 *)*param_3;
    *param_3 = (int)lVar6;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_1);
  }
  return;
}
