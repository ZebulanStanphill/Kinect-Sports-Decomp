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

extern void fn_8267C498();
extern void fn_826826A8();
extern void fn_826828D8();
extern void fn_82683270();
extern int fn_82695DA0();
extern int fn_82695FA0();
extern void fn_82696330();
extern int fn_826BF178();
extern int fn_826C0700();
extern unsigned int lbl_8200579C;

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_826C1398(int *param_1,int param_2,int *param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  void *pvVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined **ppuStack_80;
  undefined1 *puStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  
  auStack_90[0] = 0;
  (**(code **)(param_1[4] + 0x10))(param_1 + 4,param_2,param_3,auStack_90);
  auStack_a0[0] = 0;
  if (*(byte *)(param_2 + 0x7c) < 7) {
    puVar2 = (undefined4 *)fn_826C0700();
  }
  else {
    iVar1 = fn_826BF178((void *)param_1[10],param_3);
    puVar2 = (undefined4 *)(-(uint)(iVar1 != 0) & iVar1 + 8U);
  }
  if ((puVar2 == (undefined4 *)0x0) || (param_1[10] == 0)) {
    uVar6 = 0;
  }
  else {
    puVar3 = (uint *)(param_2 + 8);
    uVar5 = *(int *)(param_2 + 8) + 0x10;
    *(uint *)(param_2 + 8) = uVar5;
    if (*(uint *)(param_2 + 0x10) <= uVar5) {
      fn_826826A8(puVar3);
    }
    if (*puVar3 != 0) {
      fn_82695DA0(*puVar3,puVar2 + 4);
    }
    uVar5 = *puVar3;
    *puVar3 = uVar5 + 0x10;
    if (*(uint *)(param_2 + 0x10) <= uVar5 + 0x10) {
      fn_826826A8(puVar3);
    }
    if (*puVar3 != 0) {
      fn_82695DA0(*puVar3,param_4);
    }
    uVar5 = *puVar3;
    *puVar3 = uVar5 + 0x10;
    if (*(uint *)(param_2 + 0x10) <= uVar5 + 0x10) {
      fn_826826A8(puVar3);
    }
    if (*puVar3 != 0) {
      fn_82695DA0(*puVar3,auStack_90);
    }
    iStack_ac = *param_3;
    auStack_b0[0] = 5;
    *(int *)(iStack_ac + 8) = *(int *)(iStack_ac + 8) + 1;
    uVar5 = *puVar3;
    *puVar3 = uVar5 + 0x10;
    if (*(uint *)(param_2 + 0x10) <= uVar5 + 0x10) {
      fn_826826A8(puVar3);
    }
    if (*puVar3 != 0) {
      fn_82695DA0(*puVar3,auStack_b0);
    }
    fn_82696330(auStack_b0);
    pvVar4 = (void *)(**(code **)(*param_1 + 0x1c))(param_1);
    piStack_78 = param_1 + 4;
    if (pvVar4 != (void *)0x0) {
      *(int *)((int)pvVar4 + 4) = *(int *)((int)pvVar4 + 4) + 1;
      piStack_78 = (int *)((int)pvVar4 + 0x68);
    }
    puStack_7c = auStack_a0;
    ppuStack_80 = &lbl_8200579C;
    uStack_6c = 0;
    uStack_74 = 0;
    iStack_60 = ((int)(*puVar3 - *(int *)(param_2 + 0xc)) >> 4) + *(int *)(param_2 + 0x1c) * 0x20 +
                -0x20;
    uStack_70 = 0;
    uStack_64 = 4;
    iStack_68 = param_2;
    (**(code **)(*(int *)*puVar2 + 0x28))((int *)*puVar2,&ppuStack_80,puVar2[1],0);
    fn_826828D8(&ppuStack_80);
    fn_82683270(puVar3,4);
    fn_82695FA0(param_5,auStack_a0);
    if (pvVar4 != (void *)0x0) {
      fn_8267C498(pvVar4);
    }
    uVar6 = 1;
  }
  fn_82696330(auStack_a0);
  fn_82696330(auStack_90);
  return uVar6;
}
