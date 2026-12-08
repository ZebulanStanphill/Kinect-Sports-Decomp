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

extern unsigned int DAT_8326b498;
extern unsigned int DAT_8326b4a8;
extern unsigned int DAT_8326b4ac;
extern int (*DAT_8326c004)();
extern int (*DAT_8327f7e8)();
extern int fn_82570110();
extern void fn_82631C78();
extern int fn_82647738();
extern int fn_82A1E7D8();
extern int fn_82A1E810();
extern unsigned int lbl_8320A898;
extern unsigned int lbl_8327F8A0;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_825904E0(int param_1,longlong param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_r0;
  undefined4 *puVar4;
  undefined4 in_register_000104b0;
  undefined4 in_register_000104b4;
  undefined4 in_register_000104b8;
  undefined4 in_vr75;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  uStack_88 = *(undefined4 *)(param_1 + 0x44);
  uStack_9c = (undefined4)param_2;
  uStack_8c = 8;
  iVar1 = *(int *)(param_1 + 0x894);
  puStack_98 = &uStack_90;
  uStack_a0 = 0;
  uStack_90 = lbl_8327F8A0;
  puVar4 = (undefined4 *)((uint)(auStack_80 + in_r0) & 0xfffffff0);
  *puVar4 = in_register_000104b0;
  puVar4[1] = in_register_000104b4;
  puVar4[2] = in_register_000104b8;
  puVar4[3] = in_vr75;
  uStack_6c = 0;
  uStack_5c = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0xffffffff;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0xffffffff;
  uStack_84 = uStack_9c;
  if (iVar1 != 0) {
    fn_82570110();
  }
  iVar1 = *(int *)(param_1 + 0x8ac);
  if ((*(uint *)(iVar1 + 0x14) & 0x10000000) != 0) {
    fn_82631C78(lbl_8320A898,0,*(uint *)(iVar1 + 0xbbbc),0x80 - *(uint *)(iVar1 + 0xbbbc));
    (**(code **)(**(int **)((int)((param_2 + 0x2ed3U & 0xffffffff) << 2) + iVar1) + 8))();
    if (DAT_8327f7e8 != (code *)0x0) {
      (*DAT_8327f7e8)(*(undefined4 *)(iVar1 + 0x24),param_2);
    }
    if ((*(uint *)(iVar1 + 0x14) & 0x8000000) != 0) {
      if (DAT_8326b498 == 0) {
        fn_82A1E7D8(DAT_8326b4ac);
        DAT_8326b498 = fn_82647738(lbl_8320A898);
        fn_82A1E810(DAT_8326b4a8);
      }
      (**(code **)(**(int **)((int)((param_2 + 0x2edcU & 0xffffffff) << 2) + iVar1) + 8))();
    }
  }
  for (iVar1 = *(int *)(param_1 + 0x7c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(*(int *)(iVar1 + -0x38) + 0x28))(iVar1 + -0x38,&uStack_a0);
  }
  puVar4 = *(undefined4 **)(param_1 + 0xa0);
  for (puVar2 = (undefined4 *)*puVar4; puVar2 != puVar4; puVar2 = (undefined4 *)*puVar2) {
    piVar3 = (int *)puVar2[2];
    if (piVar3[2] == 2) {
      (**(code **)(*piVar3 + 0x24))(piVar3,&uStack_a0);
    }
    puVar4 = *(undefined4 **)(param_1 + 0xa0);
  }
  if (DAT_8326c004 != (code *)0x0) {
    (*DAT_8326c004)(param_1,param_2,0);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x8ac) + 0x2c) + 0x34) == 1) {
    (**(code **)(**(int **)((int)((param_2 + 0x2ed7U & 0xffffffff) << 2) + *(int *)(param_1 + 0x8ac)
                           ) + 8))();
  }
  return;
}
