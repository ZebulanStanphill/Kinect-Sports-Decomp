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
extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_8268C210();
extern int fn_8269A190();
extern int fn_8269A458();
extern unsigned int fn_8269AE88();
extern void fn_8269B888();
extern int fn_826B1560();
extern int fn_82705498();
extern int fn_8271FCF8();
extern int fn_8271FDB0();
extern int fn_827224E0();
extern void fn_827228C8();
extern int fn_82722B00();
extern int fn_82725328();
extern void fn_82727520();
extern void fn_82799B80();
extern void fn_82799BA8();
extern void fn_82799BD0();
extern int fn_8279B2C8();
extern int fn_827A22A8();
extern unsigned int lbl_82011418;
extern unsigned int lbl_8201146C;
extern unsigned int lbl_82011478;

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_8272BC28(longlong param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  longlong lVar3;
  undefined8 uVar4;
  void *pvVar9;
  undefined4 *puVar10;
  byte bVar11;
  ushort uVar12;
  undefined4 auStack_50 [2];
  
  auStack_50[0] = *param_5;
  fn_827224E0(param_1,param_3,param_4,auStack_50);
  puVar1 = (undefined4 *)param_1;
  puVar1[0x27] = param_2;
  *puVar1 = &lbl_82011478;
  bVar2 = false;
  puVar1[3] = &lbl_8201146C;
  puVar1[0x1a] = &lbl_82011418;
  puVar1[0x28] = 0;
  puVar10 = puVar1 + 0x1a;
  iVar5 = (**(code **)(*param_4 + 0x5c))(param_4);
  fn_8269A190(param_1 + 0xb4,(ulonglong)*(uint *)(iVar5 + 0x78) + 0x254,param_2 + 0x4c);
  *(undefined1 *)(puVar1 + 0x2e) = 0;
  fn_8268C210(puVar1 + 0x33);
  puVar1[0x34] = 0;
  *(undefined1 *)(puVar1 + 0x35) = 1;
  fn_82725328(param_1 + 0xd8);
  puVar1[0x3a] = 0;
  puVar1[0x3b] = 0;
  puVar1[0x29] = *(int *)(param_3 + 0x1c) + 0x18;
  *(undefined2 *)(puVar1 + 0x32) = 0;
  puVar1[0x2a] = *(undefined4 *)(param_2 + 0x54);
  *(ushort *)(puVar1 + 0x32) = *(ushort *)(param_2 + 0x50) & 4;
  if ((*(ushort *)(param_2 + 0x50) >> 7 & 1) == 0) {
    uVar12 = *(ushort *)(puVar1 + 0x32) & 0xfffd;
  }
  else {
    uVar12 = *(ushort *)(puVar1 + 0x32) | 2;
  }
  *(ushort *)(puVar1 + 0x32) = uVar12;
  auStack_50[0] = 0xffffff;
  *(ushort *)(puVar1 + 0x32) = *(ushort *)(puVar1 + 0x32) | 0x80;
  puVar1[0x39] = 0;
  puVar1[0x2b] = 0xffffff;
  puVar1[0x2c] = 0;
  if ((*(ushort *)(param_2 + 0x50) >> 6 & 1) != 0) {
    *(undefined1 *)(puVar1 + 0x2b) = 0xff;
    *(undefined1 *)(puVar1 + 0x2c) = 0xff;
  }
  iVar5 = (**(code **)(*param_4 + 0x40))(param_4);
  iVar6 = fn_8269A458(puVar1);
  uVar7 = fn_8269AE88(puVar1);
  iVar6 = fn_826B1560(uVar7,iVar6,10);
  if (iVar6 != 0) {
    *(uint *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1U & 0x8fffffff;
  }
  if (puVar1[0x1b] != 0) {
    fn_826824B0();
  }
  puVar1[0x1b] = iVar6;
  iVar6 = (**(code **)(*param_4 + 0x5c))(param_4);
  fn_8271FCF8((void *)(iVar6 + 0x78),puVar10);
  pvVar8 = (void *)(**(code **)(*param_4 + 0x5c))(param_4);
  fn_8271FDB0(pvVar8,puVar10,(uint)puVar10);
  pvVar8 = (void *)fn_82705498(iVar5);
  if (pvVar8 != (void *)0x0) {
    *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) + 1;
  }
  iVar5 = fn_8267B890(*(void **)(iVar5 + 0x14),0x140);
  if (iVar5 == 0) {
    pvVar9 = (void *)0x0;
  }
  else {
    lVar3 = param_1;
    fn_8269B888(puVar1);
    uVar4 = (**(code **)(*param_4 + 0x4c))(param_4);
    pvVar9 = (void *)fn_827A22A8(iVar5,pvVar8,uVar4,lVar3);
  }
  if ((void *)puVar1[0x28] != (void *)0x0) {
    fn_8267C498((void *)puVar1[0x28]);
  }
  puVar1[0x28] = pvVar9;
  fn_827228C8(pvVar9,(void *)(param_1 + 0xd8));
  *(byte *)(*(int *)(puVar1[0x28] + 8) + 0x20) = *(byte *)(*(int *)(puVar1[0x28] + 8) + 0x20) | 2;
  fn_82727520(puVar1);
  if (0 < *(int *)(param_2 + 0x34)) {
    *(int *)(puVar1[0x28] + 0x108) = *(int *)(param_2 + 0x34);
  }
  fn_8279B2C8(puVar1[0x28],param_2 + 0x1c,1);
  if ((*(byte *)(param_2 + 0x50) & 1) != 0) {
    *(byte *)(puVar1[0x28] + 0x13d) = *(byte *)(puVar1[0x28] + 0x13d) | 0x20;
    *(byte *)(puVar1[0x28] + 0x13d) = *(byte *)(puVar1[0x28] + 0x13d) | 0x40;
  }
  iVar5 = puVar1[0x28];
  if ((*(ushort *)(param_2 + 0x50) >> 1 & 1) == 0) {
    bVar11 = *(byte *)(iVar5 + 0x13d) & 0xfb;
  }
  else {
    bVar11 = *(byte *)(iVar5 + 0x13d) | 4;
  }
  *(byte *)(iVar5 + 0x13d) = bVar11;
  uVar12 = *(ushort *)(param_2 + 0x50);
  if ((uVar12 >> 4 & 1) != 0) {
    if (((uVar12 & 1) == 0) || ((uVar12 >> 1 & 1) == 0)) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    fn_82799B80(puVar1[0x28]);
  }
  if ((uVar12 >> 4 & 1) != 0) {
    fn_82799BA8(puVar1[0x28]);
  }
  if ((*(ushort *)(param_2 + 0x50) & 1) != 0) {
    fn_82799BD0(puVar1[0x28]);
  }
  if ((*(ushort *)(puVar1 + 0x32) >> 2 & 1) != 0) {
    *(byte *)(puVar1[0x28] + 0x13d) = *(byte *)(puVar1[0x28] + 0x13d) | 0x10;
  }
  if ((*(ushort *)(puVar1[0x27] + 0x50) >> 10 & 1) != 0) {
    *(byte *)(puVar1[0x28] + 0x13d) = *(byte *)(puVar1[0x28] + 0x13d) | 0x40;
  }
  if (*(int *)(puVar1[0x28] + 0x114) == 0) {
    uVar12 = *(ushort *)(puVar1[0x27] + 0x50) >> 3;
  }
  else {
    uVar12 = *(ushort *)(*(int *)(puVar1[0x28] + 0x114) + 0x68);
  }
  if (((uVar12 & 1) == 0) || ((*(ushort *)(puVar1[0x27] + 0x50) >> 5 & 1) != 0)) {
    fn_82722B00(param_1);
  }
  if (pvVar8 != (void *)0x0) {
    fn_8267C498(pvVar8);
  }
  return param_1;
}
