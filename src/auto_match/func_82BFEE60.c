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

extern int fn_82C00380();
extern int fn_82C006A0();
extern int fn_82C00DA8();
extern int fn_82C00E28();
extern int fn_82C011E0();
extern unsigned int * fn_82C01348();
extern int fn_82C01BC0();
extern unsigned int * fn_82C02770();
extern int fn_82C02880();
extern unsigned int * fn_82C03AB8();
extern int fn_82C03BB8();
extern int fn_82C042E8();
extern int fn_82C048D0();
extern unsigned int * fn_82C048E0();

/* WARNING: Inlined function: __savegprlr_17 */

int fn_82BFEE60(int param_1,undefined8 param_2,int param_3,ulonglong param_4,ulonglong param_5,
               undefined4 *param_6)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [8];
  undefined4 uStack_100;
  undefined1 auStack_f0 [8];
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined1 auStack_d0 [8];
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [8];
  ulonglong uStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined4 uStack_90;
  
  pvVar1 = (void *)fn_82C048D0(0x128);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = fn_82C048E0(pvVar1);
  }
  iVar3 = fn_82C03BB8(0x158);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)fn_82C042E8();
  }
  uStack_10c = 0;
  uStack_110 = 0;
  piVar5 = (int *)0x0;
  iVar3 = -0x7ff8fff2;
  piVar8 = (int *)0x0;
  piVar7 = (int *)0x0;
  piVar9 = (int *)0x0;
  if ((piVar4 == (int *)0x0) || (iVar10 = 0, piVar2 == (int *)0x0)) {
    iVar10 = iVar3;
  }
  if (((param_4 & 0xffffffff) != 0) && (-1 < iVar10)) {
    pvVar1 = (void *)fn_82C02880(0x2a8);
    if (pvVar1 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = fn_82C03AB8(pvVar1);
    }
    iVar6 = fn_82C006A0(0x298);
    if (iVar6 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)fn_82C00DA8();
    }
    if ((piVar5 == (int *)0x0) || (piVar7 == (int *)0x0)) {
      iVar10 = iVar3;
    }
  }
  if (((param_5 & 0xffffffff) != 0) && (-1 < iVar10)) {
    pvVar1 = (void *)fn_82C01BC0(0x228);
    if (pvVar1 == (void *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = fn_82C02770(pvVar1);
    }
    pvVar1 = (void *)fn_82C011E0(0x178);
    if (pvVar1 == (void *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = fn_82C01348(pvVar1);
    }
    if ((piVar8 == (int *)0x0) || (piVar9 == (int *)0x0)) {
      iVar10 = iVar3;
    }
  }
  if (((param_4 & 0xffffffff) != 0) && (-1 < iVar10)) {
    uStack_d8 = *(undefined4 *)(param_3 + 0x18);
    uStack_e0 = 8;
    lStack_e8 = (ulonglong)((int)param_5 == (int)param_4) << 0x20;
    iVar10 = (**(code **)(*piVar5 + 0x2c))(piVar5,auStack_f0);
  }
  if (((param_5 & 0xffffffff) != 0) && (-1 < iVar10)) {
    uStack_b8 = *(undefined4 *)(param_3 + 0x1c);
    uStack_c0 = 8;
    lStack_c8 = (ulonglong)((int)param_5 == (int)param_4) << 0x20;
    iVar10 = (**(code **)(*piVar8 + 0x2c))(piVar8,auStack_d0);
  }
  if (((param_4 & 0xffffffff) != 0) && (-1 < iVar10)) {
    uStack_100 = 3;
    iVar10 = fn_82C00E28(piVar7,auStack_108,param_2);
  }
  if ((param_5 & 0xffffffff) == 0) {
LAB_82bff0e8:
    if ((-1 < iVar10) &&
       (iVar10 = (**(code **)(*piVar4 + 0x24))(piVar4,piVar5,piVar7,piVar8,piVar9,0,0), -1 < iVar10)
       ) {
      uStack_a0 = *(undefined8 *)(param_3 + 0xc);
      uStack_90 = 0;
      uStack_a8 = CONCAT44(*(uint *)(param_3 + 4) >> 1,*(undefined4 *)(param_3 + 8)) & 0x1ffffffff;
      lStack_98 = (ulonglong)*(uint *)(param_3 + 0x14) << 0x20;
      iVar10 = (**(code **)(*piVar2 + 0x24))(piVar2,auStack_b0);
    }
  }
  else if (-1 < iVar10) {
    iVar10 = fn_82C00380(piVar9,param_1);
    goto LAB_82bff0e8;
  }
  if (((param_4 & 0xffffffff) != 0) && (-1 < iVar10)) {
    iVar10 = (**(code **)(*piVar5 + 0x44))(piVar5,param_4);
  }
  if (((param_5 & 0xffffffff) != 0) && (-1 < iVar10)) {
    iVar10 = (**(code **)(*piVar8 + 0x44))(piVar8,param_5);
  }
  if (((param_4 & 0xffffffff) != 0) && (-1 < iVar10)) {
    iVar10 = (**(code **)(*piVar5 + 0x60))(piVar5,&uStack_10c);
  }
  if ((param_5 & 0xffffffff) != 0) {
    if (iVar10 < 0) goto LAB_82bff26c;
    iVar10 = (**(code **)(*piVar8 + 0x5c))(piVar8,&uStack_110);
  }
  if (-1 < iVar10) {
    iVar10 = (**(code **)(*piVar4 + 0x38))(piVar4,uStack_10c,uStack_110,0);
  }
LAB_82bff26c:
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))(piVar8);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))(piVar9);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  if (iVar10 < 0) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  else {
    *param_6 = piVar2;
  }
  return iVar10;
}
