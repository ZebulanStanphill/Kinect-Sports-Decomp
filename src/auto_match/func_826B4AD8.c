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

extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82694700();
extern void fn_82696330();
extern int fn_82696AD0();
extern int fn_82696B20();
extern int fn_8269F500();
extern int fn_826ADE60();
extern int fn_826AEC60();
extern int fn_826B44A0();
extern int fn_826BD868();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8
fn_826B4AD8(char *param_1,undefined8 param_2,int *param_3,int param_4,undefined8 param_5,
           undefined8 param_6)

{
  bool bVar1;
  char cVar5;
  int iVar3;
  void *pvVar4;
  undefined8 uVar2;
  longlong lVar6;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  int iStack_84;
  byte bStack_80;
  char acStack_70 [16];
  undefined1 auStack_60 [24];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  uStack_8c = 0;
  auStack_60[0] = 0;
  acStack_70[0] = '\0';
  iStack_90 = fn_82694700((ulonglong)*(uint *)(param_4 + 0x78) + 0x254,param_1);
  *(int *)(iStack_90 + 8) = *(int *)(iStack_90 + 8) + 1;
  cVar5 = fn_826B44A0(param_4,&iStack_90,auStack_60,0,&uStack_8c,acStack_70,0);
  lVar6 = (ulonglong)*(uint *)(iStack_90 + 8) - 1;
  *(int *)(iStack_90 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_90);
  }
  if (cVar5 == '\0') {
    if (param_3 != (int *)0x0) {
      iVar3 = (**(code **)(*param_3 + 8))(param_3);
      if ((iVar3 < 2) || (bVar1 = true, 5 < iVar3)) {
        bVar1 = false;
      }
      if (bVar1) {
        pvVar4 = (void *)fn_826BD868(param_3);
        iVar3 = *(int *)((int)pvVar4 + 0x80);
        if (iVar3 == 0) {
          iVar3 = fn_8269F500(pvVar4);
        }
        fn_826ADE60(param_4,0xffffffff82007b8c,**(undefined4 **)(iVar3 + 0xc),param_1);
        goto LAB_826b4c20;
      }
    }
    fn_826ADE60(param_4,0xffffffff82007b60,param_1);
    goto LAB_826b4c20;
  }
  fn_82696B20(&iStack_88,auStack_60,param_4);
  if (iStack_88 != 0) {
    if ((acStack_70[0] == '\a') || (acStack_70[0] == '\x06')) {
      param_3 = (int *)fn_82696AD0(acStack_70,param_4);
    }
    else if (uStack_8c != 0) {
      param_3 = (int *)(uStack_8c + 0x68);
    }
    uVar2 = fn_826AEC60(auStack_60,param_2,param_3,param_4,param_5,param_6,param_1);
    if (((bStack_80 & 2) == 0) && (iStack_88 != 0)) {
      fn_826824B0();
    }
    iStack_88 = 0;
    if (((bStack_80 & 1) == 0) && (iStack_84 != 0)) {
      fn_826824B0();
    }
    iStack_84 = 0;
    fn_82696330(acStack_70);
    fn_82696330(auStack_60);
    return uVar2;
  }
  if (param_3 == (int *)0x0) {
LAB_826b4cd0:
    fn_826ADE60(param_4,0xffffffff82007afc,param_1);
  }
  else {
    iVar3 = (**(code **)(*param_3 + 8))(param_3);
    if ((iVar3 < 2) || (bVar1 = true, 5 < iVar3)) {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_826b4cd0;
    pvVar4 = (void *)fn_826BD868(param_3);
    iVar3 = *(int *)((int)pvVar4 + 0x80);
    if (iVar3 == 0) {
      iVar3 = fn_8269F500(pvVar4);
    }
    fn_826ADE60(param_4,0xffffffff82007b2c,**(undefined4 **)(iVar3 + 0xc),param_1);
  }
  if (((bStack_80 & 2) == 0) && (iStack_88 != 0)) {
    fn_826824B0();
  }
  iStack_88 = 0;
  if (((bStack_80 & 1) == 0) && (iStack_84 != 0)) {
    fn_826824B0();
  }
  iStack_84 = 0;
LAB_826b4c20:
  fn_82696330(acStack_70);
  fn_82696330(auStack_60);
  return 0;
}
