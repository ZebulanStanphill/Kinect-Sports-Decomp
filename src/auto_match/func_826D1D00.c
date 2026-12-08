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

extern int fn_82681728();
extern void fn_826944C8();
extern unsigned __int64 fn_82695370();
extern unsigned char fn_82695608();
extern int fn_82695DA0();
extern int fn_82695FA0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_8269BAF8();
extern int fn_826C1398();
extern void fn_826C79E0();
extern void fn_826D1700();
extern int fn_827459D8();
extern unsigned int lbl_83155428;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_826D1D00(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar3;
  char cVar6;
  void *pvVar4;
  uchar uVar7;
  ulonglong uVar2;
  int iVar5;
  float *pfVar8;
  longlong lVar9;
  byte bVar11;
  uint uVar10;
  undefined8 uVar12;
  int aiStack_90 [4];
  char acStack_80 [16];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [16];
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  
  fn_82695DA0(acStack_80,param_3);
  iVar3 = (**(code **)(*param_1 + 0x5c))(param_1);
  iVar5 = (int)param_2;
  if ((((0x15 < iVar5) && (iVar3 != 0)) && (param_1[0x6c] != 0)) &&
     (*(int *)(param_1[0x6c] + 0x28) != 0)) {
    auStack_60[0] = 0;
    fn_82681728(aiStack_90,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,(&lbl_83155428)[iVar5 * 3]);
    cVar6 = fn_826C1398(param_1[0x6c],iVar3,aiStack_90,acStack_80,auStack_60);
    lVar9 = (ulonglong)*(uint *)(aiStack_90[0] + 8) - 1;
    *(int *)(aiStack_90[0] + 8) = (int)lVar9;
    if (lVar9 == 0) {
      fn_826944C8(aiStack_90[0]);
    }
    if (cVar6 != '\0') {
      fn_82695FA0(acStack_80,auStack_60);
    }
    fn_82696330(auStack_60);
  }
  cVar6 = fn_8269BAF8(param_1,param_2,acStack_80,param_4);
  if (cVar6 != '\0') goto LAB_826d1dfc;
  if (iVar5 < 0x23) {
    if (iVar5 == 0x22) {
      if ((acStack_80[0] == '\0') || (bVar1 = false, acStack_80[0] == '\n')) {
        bVar1 = true;
      }
      if (bVar1) {
        *(undefined1 *)((int)param_1 + 0x1ce) = 0;
      }
      else {
        pvVar4 = (void *)(**(code **)(*param_1 + 0x5c))(param_1);
        uVar7 = fn_82695608(acStack_80,pvVar4);
        *(char *)((int)param_1 + 0x1ce) = (uVar7 == '\0') + '\x01';
      }
      goto LAB_826d1dfc;
    }
    if (3 < iVar5) {
      if ((iVar5 < 6) || (iVar5 == 0xc)) {
LAB_826d1dfc:
        fn_82696330(acStack_80);
        return 1;
      }
      if (iVar5 == 0x1c) {
        pvVar4 = (void *)(**(code **)(*param_1 + 0x5c))(param_1);
        uVar7 = fn_82695608(acStack_80,pvVar4);
        if (uVar7 == '\0') {
          bVar11 = *(byte *)(param_1 + 0x73) & 0xdf;
        }
        else {
          bVar11 = *(byte *)(param_1 + 0x73) | 0x20;
        }
        *(byte *)(param_1 + 0x73) = bVar11;
        goto LAB_826d1dfc;
      }
      if (iVar5 == 0x21) {
        if ((acStack_80[0] == '\0') || (bVar1 = false, acStack_80[0] == '\n')) {
          bVar1 = true;
        }
        if (bVar1) {
          *(undefined1 *)((int)param_1 + 0x1cd) = 0;
        }
        else {
          pvVar4 = (void *)(**(code **)(*param_1 + 0x5c))(param_1);
          uVar7 = fn_82695608(acStack_80,pvVar4);
          *(char *)((int)param_1 + 0x1cd) = (uVar7 == '\0') + '\x01';
        }
        goto LAB_826d1dfc;
      }
    }
  }
  else if (iVar5 == 0x24) {
    iVar3 = (**(code **)(*param_1 + 0x5c))(param_1);
    if (7 < *(byte *)(iVar3 + 0x7c)) {
      uVar12 = (**(code **)(*param_1 + 0x5c))(param_1);
      iVar3 = fn_82696958(acStack_80,uVar12);
      if ((iVar3 == 0) ||
         (iVar5 = (**(code **)(*(int *)(iVar3 + 0x10) + 8))(iVar3 + 0x10), iVar5 != 0x11)) {
        pfVar8 = (float *)0x0;
      }
      else {
        dStack_50 = 0.0;
        dStack_48 = 0.0;
        dStack_40 = 0.0;
        dStack_38 = 0.0;
        fn_827459D8(iVar3,uVar12,&dStack_50);
        pfVar8 = &fStack_70;
        fStack_70 = (float)dStack_50 * 20.0;
        fStack_6c = (float)dStack_48 * 20.0;
        fStack_68 = (float)(dStack_40 - dStack_50) * 20.0;
        fStack_64 = (float)(dStack_38 - dStack_48) * 20.0;
      }
      fn_826C79E0(param_1,pfVar8);
      uVar12 = 1;
      goto LAB_826d212c;
    }
  }
  else if (iVar5 == 0x25) {
    uVar10 = (**(code **)(*param_1 + 0x5c))(param_1);
    uVar2 = fn_82695370(acStack_80,uVar10);
    if (uVar2 != 0) {
      iVar3 = (**(code **)(*(int *)((int)(void *)uVar2 + 0x68) + 8))(uVar2 + 0x68);
      if (iVar3 == 2) {
        fn_826D1700(param_1,(void *)uVar2);
        goto LAB_826d1dfc;
      }
    }
    fn_826D1700(param_1,(void *)0x0);
  }
  else if ((iVar5 == 0x45) &&
          (iVar3 = (**(code **)(*param_1 + 0x5c))(param_1),
          *(char *)(*(int *)(iVar3 + 0x78) + 0x2a4) == '\x01')) {
    pvVar4 = (void *)(**(code **)(*param_1 + 0x5c))(param_1);
    uVar7 = fn_82695608(acStack_80,pvVar4);
    if (uVar7 == '\0') {
      uVar10 = param_1[0x23] & 0xfffff7ff;
    }
    else {
      uVar10 = param_1[0x23] | 0x800;
    }
    param_1[0x23] = uVar10;
    goto LAB_826d1dfc;
  }
  uVar12 = 0;
LAB_826d212c:
  fn_82696330(acStack_80);
  return uVar12;
}
