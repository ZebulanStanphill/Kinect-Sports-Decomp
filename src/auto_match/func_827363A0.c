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

extern int fn_8267B890();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_82695DA0();
extern int fn_826961B0();
extern void fn_82696330();
extern void fn_826A1F38();
extern unsigned int * fn_826A2B48();
extern int fn_826A2CB0();
extern int fn_826A79D8();
extern __int64 fn_8278B238();
extern int fn_8278BD68();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_827363A0(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  ushort uVar7;
  longlong lVar6;
  void *pvVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong auStack_f0 [2];
  ulonglong auStack_e0 [2];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  double dStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined1 auStack_a0 [4];
  byte bStack_9c;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined1 auStack_80 [8];
  double dStack_78;
  undefined1 auStack_70 [8];
  double dStack_68;
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined1 auStack_50 [8];
  double dStack_48;
  
  fn_8278BD68(param_1 + 0x5c,param_3);
  auStack_d0[0] = 1;
  if ((*(ushort *)(param_3 + 0x16) & 1) == 0) {
    fn_826A79D8((void *)(param_1 + 0x10),param_2,"align",(int)auStack_d0);
  }
  else {
    uVar7 = *(ushort *)(param_3 + 0x16) >> 9 & 3;
    uVar5 = 0xffffffff821adae0;
    if (uVar7 == 1) {
      uVar5 = 0xffffffff821adae8;
    }
    else if (uVar7 == 2) {
      uVar5 = 0xffffffff820117a0;
    }
    else if (uVar7 == 3) {
      uVar5 = 0xffffffff820116c4;
    }
    iVar2 = fn_82694700((ulonglong)*param_2 + 0x254,uVar5);
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    auStack_60[0] = 5;
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    iStack_5c = iVar2;
    fn_826A79D8((void *)(param_1 + 0x10),param_2,"align",(int)auStack_60);
    fn_82696330(auStack_60);
    lVar6 = (ulonglong)*(uint *)(iVar2 + 8) - 1;
    *(int *)(iVar2 + 8) = (int)lVar6;
    if (lVar6 == 0) {
      fn_826944C8(iVar2);
    }
  }
  pvVar8 = (void *)(param_1 + 0x10);
  bVar1 = (*(ushort *)(param_3 + 0x16) >> 7 & 1) == 0;
  if (bVar1) {
    puVar3 = (undefined1 *)fn_82695DA0(auStack_e0,auStack_d0);
  }
  else {
    bStack_9c = (byte)(*(ushort *)(param_3 + 0x16) >> 0xf);
    auStack_a0[0] = 2;
    puVar3 = auStack_a0;
  }
  fn_826A79D8(pvVar8,param_2,"bullet",(int)puVar3);
  if (bVar1) {
    fn_82696330(auStack_e0);
  }
  else {
    fn_82696330(auStack_a0);
  }
  bVar1 = (*(ushort *)(param_3 + 0x16) >> 1 & 1) == 0;
  if (bVar1) {
    puVar3 = (undefined1 *)fn_82695DA0(auStack_e0,auStack_d0);
  }
  else {
    auStack_f0[0] = (ulonglong)*(ushort *)(param_3 + 0xc);
    auStack_c0[0] = 3;
    puVar3 = auStack_c0;
    dStack_b8 = (double)auStack_f0[0];
  }
  fn_826A79D8(pvVar8,param_2,"blockIndent",(int)puVar3);
  if (bVar1) {
    fn_82696330(auStack_e0);
  }
  else {
    fn_82696330(auStack_c0);
  }
  bVar1 = (*(ushort *)(param_3 + 0x16) >> 2 & 1) == 0;
  if (bVar1) {
    puVar3 = (undefined1 *)fn_82695DA0(auStack_e0,auStack_d0);
  }
  else {
    auStack_f0[0] = (ulonglong)*(short *)(param_3 + 0xe);
    dStack_78 = (double)(longlong)auStack_f0[0];
    auStack_80[0] = 3;
    puVar3 = auStack_80;
  }
  fn_826A79D8(pvVar8,param_2,"indent",(int)puVar3);
  if (bVar1) {
    fn_82696330(auStack_e0);
  }
  else {
    fn_82696330(auStack_80);
  }
  bVar1 = (*(ushort *)(param_3 + 0x16) >> 3 & 1) == 0;
  if (bVar1) {
    puVar3 = (undefined1 *)fn_82695DA0(auStack_e0,auStack_d0);
  }
  else {
    auStack_f0[0] = (ulonglong)*(short *)(param_3 + 0x10);
    dStack_a8 = (double)(longlong)auStack_f0[0];
    auStack_b0[0] = 3;
    puVar3 = auStack_b0;
  }
  fn_826A79D8(pvVar8,param_2,"leading",(int)puVar3);
  if (bVar1) {
    fn_82696330(auStack_e0);
  }
  else {
    fn_82696330(auStack_b0);
  }
  bVar1 = (*(ushort *)(param_3 + 0x16) >> 4 & 1) == 0;
  if (bVar1) {
    puVar3 = (undefined1 *)fn_82695DA0(auStack_e0,auStack_d0);
  }
  else {
    auStack_f0[0] = (ulonglong)*(ushort *)(param_3 + 0x12);
    auStack_90[0] = 3;
    puVar3 = auStack_90;
    dStack_88 = (double)auStack_f0[0];
  }
  fn_826A79D8(pvVar8,param_2,"leftMargin",(int)puVar3);
  if (bVar1) {
    fn_82696330(auStack_e0);
  }
  else {
    fn_82696330(auStack_90);
  }
  bVar1 = (*(ushort *)(param_3 + 0x16) >> 5 & 1) == 0;
  if (bVar1) {
    puVar3 = (undefined1 *)fn_82695DA0(auStack_e0,auStack_d0);
  }
  else {
    auStack_f0[0] = (ulonglong)*(ushort *)(param_3 + 0x14);
    auStack_70[0] = 3;
    puVar3 = auStack_70;
    dStack_68 = (double)auStack_f0[0];
  }
  fn_826A79D8(pvVar8,param_2,"rightMargin",(int)puVar3);
  if (bVar1) {
    fn_82696330(auStack_e0);
  }
  else {
    fn_82696330(auStack_70);
  }
  if ((*(ushort *)(param_3 + 0x16) >> 6 & 1) == 0) {
    fn_826A79D8(pvVar8,param_2,"tabStops",(int)auStack_d0);
  }
  else {
    auStack_f0[0] = auStack_f0[0] & 0xffffffff;
    lVar6 = fn_8278B238(param_3,auStack_f0);
    pvVar4 = (void *)fn_8267B890(*(void **)(*param_2 + 0x288),0x48);
    if (pvVar4 == (void *)0x0) {
      uVar9 = 0;
    }
    else {
      pvVar4 = fn_826A2B48(pvVar4,param_2);
      uVar9 = (ulonglong)(int)pvVar4;
    }
    fn_826A2CB0(uVar9,(*((unsigned int *)(&(auStack_f0[0])) + 0)));
    uVar10 = 0;
    if ((*((unsigned int *)(&(auStack_f0[0])) + 0)) != 0) {
      lVar6 = lVar6 + -4;
      do {
        lVar6 = lVar6 + 4;
        auStack_e0[0] = (ulonglong)*(uint *)lVar6;
        auStack_50[0] = 3;
        dStack_48 = (double)auStack_e0[0];
        fn_826A1F38((int)uVar9,uVar10,(int)auStack_50);
        fn_82696330(auStack_50);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (*((unsigned int *)(&(auStack_f0[0])) + 0)));
    }
    iVar2 = fn_826961B0(auStack_e0,uVar9);
    fn_826A79D8(pvVar8,param_2,"tabStops",iVar2);
    fn_82696330(auStack_e0);
    if ((uVar9 & 0xffffffff) != 0) {
      fn_826824B0(uVar9);
    }
  }
  fn_82696330(auStack_d0);
  return;
}
