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

extern unsigned int UNK_82460eaf;
extern int fn_82230300();
extern int fn_8225BD88();
extern void fn_8225BFE0();
extern int fn_8225F160();
extern int fn_82270B70();
extern int fn_82272D90();
extern void fn_822A1CA8();
extern void fn_82460C90();
extern int fn_82460EB0();
extern void fn_82465548();
extern void fn_82466950();
extern void fn_824669A8();
extern int fn_8246B5D8();
extern void fn_82471FC8();
extern int fn_8249ABC0();
extern void fn_8249D980();
extern void fn_8249DA08();
extern void fn_82512B70();
extern int fn_8251FA58();
extern void fn_8259BDA8();
extern void fn_8265CA20();
extern unsigned int lbl_821BBD08;
extern unsigned int lbl_821C2CCC;
extern unsigned int lbl_832765BC;
extern unsigned int lbl_832766CC;
extern unsigned int lbl_832766D0;
extern unsigned int lbl_832810E8;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8245EF30(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  longlong lVar5;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *apuStack_80 [4];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  
  uStack_60 = 0;
  *param_1 = &lbl_821BBD08;
  uStack_40 = 0;
  lbl_832765BC = 0;
  fn_822A1CA8(auStack_50,auStack_70);
  iVar1 = fn_82270B70();
  puVar6 = *(undefined4 **)(iVar1 + 0xf8);
  puVar7 = puVar6;
  puVar4 = (undefined4 *)puVar6[1];
  while (*(char *)((int)puVar4 + 0x11) == '\0') {
    if (&UNK_82460eaf < (code *)puVar4[3]) {
      if ((*(char *)((int)puVar6 + 0x11) != '\0') && (fn_82460EB0 < (code *)puVar4[3])) {
        puVar6 = puVar4;
      }
      puVar7 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    }
    else {
      puVar4 = (undefined4 *)puVar4[2];
    }
  }
  if (*(char *)((int)puVar6 + 0x11) == '\0') {
    puVar4 = (undefined4 *)*puVar6;
  }
  else {
    puVar4 = *(undefined4 **)(*(int *)(iVar1 + 0xf8) + 4);
  }
  while (apuStack_80[0] = puVar7, *(char *)((int)puVar4 + 0x11) == '\0') {
    if ((uint)puVar4[3] < 0x82460eb1) {
      puVar4 = (undefined4 *)puVar4[2];
    }
    else {
      puVar6 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  while (apuStack_80[0] != puVar6) {
    fn_8259BDA8(apuStack_80);
  }
  fn_82272D90(apuStack_80,iVar1 + 0xf4,puVar7,puVar6);
  puVar6 = (undefined4 *)param_1[0xe];
  if (puVar6 != (undefined4 *)0x0) {
    (**(code **)*puVar6)(puVar6,1);
  }
  pvVar2 = (void *)param_1[0x13];
  if (pvVar2 != (void *)0x0) {
    fn_82471FC8(pvVar2);
    fn_8265CA20((int)pvVar2);
  }
  iVar1 = param_1[0x14];
  if (iVar1 != 0) {
    piVar8 = (int *)(iVar1 + 0x38);
    lVar5 = 2;
    lbl_832766D0 = 0;
    do {
      if (piVar8[-1] != 0) {
        fn_8246B5D8();
      }
      if (*piVar8 != 0) {
        fn_8246B5D8();
      }
      lVar5 = lVar5 + -1;
      piVar8 = piVar8 + 0x10;
    } while (lVar5 != 0);
    fn_8265CA20(iVar1);
  }
  if (param_1[10] != 0) {
    fn_8265CA20(param_1[10]);
  }
  piVar8 = (int *)param_1[0x26];
  if (piVar8 != (int *)0x0) {
    if (*piVar8 != 0) {
      fn_8251FA58(*piVar8);
      *piVar8 = 0;
    }
    fn_8265CA20((int)piVar8);
  }
  iVar1 = param_1[0xd];
  if (iVar1 != 0) {
    lbl_832766CC = 0;
    fn_824669A8((void *)(iVar1 + 0x60));
    fn_824669A8((void *)(iVar1 + 0x50));
    fn_824669A8((void *)(iVar1 + 0x40));
    fn_824669A8((void *)(iVar1 + 0x30));
    pvVar2 = (void *)(iVar1 + 0x30);
    lVar5 = 1;
    do {
      pvVar2 = (void *)((int)pvVar2 + -0x14);
      fn_82466950(pvVar2);
      lVar5 = lVar5 + -1;
    } while (-1 < lVar5);
    fn_8265CA20(iVar1);
  }
  if (param_1[0x28] != 0) {
    fn_8265CA20(param_1[0x28]);
  }
  pvVar2 = (void *)param_1[0x27];
  if (pvVar2 != (void *)0x0) {
    fn_82465548(pvVar2);
    fn_8265CA20((int)pvVar2);
  }
  fn_82460C90(param_1,(void *)0x0);
  lbl_832810E8 = 0;
  pvVar2 = (void *)fn_8225BD88();
  if (*(int *)((int)pvVar2 + 0x14) == 0) {
    fn_8225BFE0(pvVar2);
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x14) = 0;
  }
  iVar1 = fn_8249ABC0();
  pvVar2 = *(void **)(iVar1 + 0x110);
  uVar3 = 0xffffffff;
  if (param_1[0x2f] != 0xffffffff) {
    uVar3 = 0xffffffff;
    fn_8249D980(pvVar2,param_1[0x2f]);
    param_1[0x2f] = uVar3;
  }
  if (param_1[0x30] != 0xffffffff) {
    fn_8249DA08(pvVar2,param_1[0x30]);
    param_1[0x30] = uVar3;
  }
  param_1[0x2d] = 1;
  param_1[0x2e] = 1;
  uVar3 = param_1[0x2b];
  iVar1 = fn_8225F160();
  *(undefined4 *)(iVar1 + 8) = uVar3;
  uVar3 = param_1[0x2c];
  iVar1 = fn_8225F160();
  *(undefined4 *)(iVar1 + 0x40) = uVar3;
  if (param_1[0x31] != 0) {
    fn_82512B70(param_1[0x31]);
    param_1[0x31] = 0;
  }
  if (param_1[0xf] != 0) {
    fn_8265CA20(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &lbl_821C2CCC;
  fn_82230300(param_1 + 3,1,0);
  return;
}
