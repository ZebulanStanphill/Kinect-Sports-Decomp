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

extern int _push_back___vector_UElement_82628520__V__allocator_UElement_82628520___std___std__QAAXABUElement_82628520___Z();
extern void fn_822315A0();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82279768();
extern int fn_82279C58();
extern int fn_822847A8();
extern int fn_8229E4B0();
extern int fn_8229E7D0();
extern void fn_8229E8D8();
extern int fn_82520158();
extern int fn_82536590();
extern void fn_8265C9E0();
extern int fn_82672C20();
extern int fn_82673BC0();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern int fn_82BA02A8();
extern int fn_82F64988();
extern unsigned int lbl_821AB540;
extern unsigned int lbl_821AB548;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8229DCA8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,void *param_4,
                void *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar3;
  int iVar6;
  undefined4 in_stack_00000054;
  undefined4 *apuStack_f0 [4];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined *puStack_b0;
  undefined4 *puStack_ac;
  undefined **ppuStack_a0;
  undefined1 auStack_98 [4];
  void *pvStack_94;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  undefined1 auStack_88 [4];
  void *pvStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  
  param_1[0x101] = param_6;
  param_1[0x102] = param_7;
  param_1[0x105] = param_8;
  *param_1 = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x106] = in_stack_00000054;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x81) = 0;
  if (param_4 != (void *)0x0) {
    fn_82F64988(param_1 + 1,0x100,param_4);
    param_1[0x103] = param_1[0x103] | 0x1000;
  }
  if (param_5 != (void *)0x0) {
    fn_82F64988(param_1 + 0x81,0x100,param_5);
    param_1[0x103] = param_1[0x103] | 0x2000;
  }
  param_1[0x108] = param_1;
  param_1[0x109] = fn_8229E4B0;
  param_1[0x10a] = fn_82BA02A8;
  uVar1 = 0x18;
  param_1[0x10b] = fn_82BA02A8;
  fn_8265C9E0(0x18);
  if ((uVar1 & 0xffffffff) == 0) {
    uVar1 = 0;
  }
  else {
    puVar5 = (undefined4 *)uVar1;
    puVar5[1] = in_stack_00000054;
    puVar5[2] = param_2;
    puVar5[3] = param_3;
    puVar5[4] = param_4;
    *puVar5 = &lbl_821AB540;
    puVar5[5] = param_5;
  }
  if ((uint)param_1[0x106] < 2) {
    fn_82520158(0xffffffff821ab4a4,apuStack_f0,0);
    uVar2 = 0x130;
    fn_8265C9E0(0x130);
    if ((uVar2 & 0xffffffff) == 0) {
LAB_8229de80:
      uVar4 = 0;
    }
    else {
      ppuStack_a0 = &puStack_b0;
      puStack_b0 = &lbl_821AB548;
      puStack_ac = param_1;
      uVar4 = fn_82279768();
    }
LAB_8229de84:
    *param_1 = uVar4;
  }
  else if ((uint)param_1[0x106] < 5) {
    fn_82520158(0xffffffff821ab4b0,apuStack_f0,0);
    uVar2 = 0x130;
    fn_8265C9E0(0x130);
    if ((uVar2 & 0xffffffff) == 0) goto LAB_8229de80;
    uStack_60 = 0;
    uVar4 = fn_82279768();
    goto LAB_8229de84;
  }
  if ((uVar1 & 0xffffffff) != 0) {
    (**(code **)(*(int *)uVar1 + 4))(uVar1,1);
  }
  puVar5 = (undefined4 *)fn_82279C58(auStack_90,*param_1);
  fn_82673BC0((void *)*puVar5,-0x7dd61ba8,(uint)param_1);
  if (pvStack_8c != (void *)0x0) {
    fn_822315A0(pvStack_8c);
  }
  iVar6 = param_1[0x106];
  if (iVar6 == 2) {
    uStack_c0 = 0;
    uStack_bc = 0;
    fn_82273CD8(&uStack_c0,3);
    uStack_b8 = 0x3ff0000000000000;
    puVar5 = (undefined4 *)fn_82279C58(auStack_98,*param_1);
    fn_82672C20(*puVar5,0xffffffff821ab4c0,&uStack_c0,1);
    if (pvStack_94 != (void *)0x0) {
      fn_822315A0(pvStack_94);
    }
    puVar5 = &uStack_c0;
  }
  else if (iVar6 == 3) {
    uStack_d0 = 0;
    uStack_cc = 0;
    fn_82273CD8(&uStack_d0,3);
    uStack_c8 = 0x4000000000000000;
    puVar5 = (undefined4 *)fn_82279C58(auStack_80,*param_1);
    fn_82672C20(*puVar5,0xffffffff821ab4c0,&uStack_d0,1);
    if (pvStack_7c != (void *)0x0) {
      fn_822315A0(pvStack_7c);
    }
    puVar5 = &uStack_d0;
  }
  else {
    if (iVar6 != 4) goto LAB_8229e014;
    uStack_e0 = 0;
    uStack_dc = 0;
    fn_82273CD8(&uStack_e0,3);
    uStack_d8 = 0x4008000000000000;
    puVar5 = (undefined4 *)fn_82279C58(auStack_88,*param_1);
    fn_82672C20(*puVar5,0xffffffff821ab4c0,&uStack_e0,1);
    if (pvStack_84 != (void *)0x0) {
      fn_822315A0(pvStack_84);
    }
    puVar5 = &uStack_e0;
  }
  fn_82273C88(puVar5);
LAB_8229e014:
  apuStack_f0[0] = param_1;
  uVar3 = fn_8229E7D0();
  _push_back___vector_UElement_82628520__V__allocator_UElement_82628520___std___std__QAAXABUElement_82628520___Z
            (uVar3,apuStack_f0);
  fn_8229E8D8((void *)uVar3);
  uStack_60 = 0;
  ppuStack_a0 = (undefined **)0x0;
  uVar4 = fn_822847A8(0xffffffff820e975c,&puStack_b0,0xffffffff820e975c,auStack_70,1,1);
  param_1[0x10c] = uVar4;
  iVar6 = fn_82864988(auStack_70,0xffffffff821ab4d0);
  apuStack_f0[0] = (undefined4 *)fn_828647D8(iVar6);
  fn_82864898(auStack_70);
  fn_82536590(apuStack_f0,0);
  return;
}
