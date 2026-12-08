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

extern unsigned int DAT_831d44f8;
extern unsigned int DAT_831d4508;
extern unsigned int DAT_831d450c;
extern void fn_822315A0();
extern void fn_82358058();
extern void fn_82359BB0();
extern void fn_82374590();
extern void fn_82376508();
extern int fn_82382090();
extern int fn_82388020();
extern int fn_8251FA58();
extern void fn_82529320();
extern int fn_82536590();
extern void fn_8265CA20();
extern int fn_8266F6B8();
extern void fn_826728E8();
extern unsigned int lbl_821B3678;
extern unsigned int lbl_821B4200;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8236F2B8(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  longlong lVar7;
  char in_RESERVE;
  byte in_cr0;
  
  *param_1 = &lbl_821B3678;
  if (param_1[0x21] != 0) {
    fn_82382090();
  }
  if (param_1[0x81] == 0) {
    fn_82376508((int)param_1);
  }
  else {
    fn_82388020(param_1[0x180]);
  }
  if (((param_1[0x28] == 0) || (*(int *)(param_1[0x28] + 0x40) != 1)) && (param_1[0x312] != 0)) {
    fn_82536590(param_1 + 0x311,0);
    param_1[0x312] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x1f9];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined4 *)param_1[0xcc];
  param_1[0x1f9] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      uVar4 = fn_8266F6B8();
      fn_826728E8(pvVar2,"avatar1icon",uVar4);
      pvVar2 = (void *)*puVar1;
      uVar4 = fn_8266F6B8();
      fn_826728E8(pvVar2,"avatar2icon",uVar4);
    }
    if ((void *)puVar1[1] != (void *)0x0) {
      fn_822315A0((void *)puVar1[1]);
    }
    fn_8265CA20((int)puVar1);
    param_1[0xcc] = 0;
  }
  if (param_1[0x95] != 0) {
    fn_8251FA58(param_1[0x95]);
    param_1[0x95] = 0;
  }
  if (param_1[0x199] != 0) {
    fn_8265CA20(param_1[0x199]);
  }
  if (param_1[0x1f7] != 0) {
    fn_8265CA20(param_1[0x1f7]);
  }
  puVar1 = (undefined4 *)param_1[0x153];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    fn_8265CA20((int)puVar1);
  }
  param_1[0x153] = 0;
  fn_82374590(param_1);
  if ((void *)param_1[0xa4] != (void *)0x0) {
    fn_82529320((void *)param_1[0xa4],0);
    param_1[0xa4] = 0;
  }
  param_1[0x285] = &lbl_821B4200;
  if (DAT_831d4508 == 0) {
    DAT_831d4508 = 0;
    DAT_831d450c = 0xff;
    DAT_831d44f8 = 0;
  }
  if ((void *)param_1[0x181] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x181]);
  }
  piVar3 = (int *)param_1[0x6d];
  if (ZEXT48(piVar3) != 0) {
    lVar5 = ZEXT48(piVar3) + 8;
    do {
      puVar6 = (uint *)lVar5;
      lVar7 = (ulonglong)*puVar6 - 1;
      if (in_RESERVE != '\0') {
        uVar4 = storeWordConditionalIndexed(lVar7,0,lVar5);
        *puVar6 = uVar4;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    if ((int)lVar7 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  fn_82359BB0(param_1 + 0x61);
  fn_82358058(param_1);
  return;
}
