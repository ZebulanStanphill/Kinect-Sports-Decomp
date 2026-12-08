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
extern void fn_826826A8();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_82695750();
extern int fn_82695DA0();
extern void fn_82696330();
extern int fn_826ABDB8();
extern unsigned int fn_826B14D8();
extern int fn_826C2D98();
extern void fn_826C3378();
extern int fn_826C3490();
extern int fn_826C3C70();
extern int fn_826C40A8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_826B24E0(uint *param_1,undefined8 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int aiStack_68 [2];
  int iStack_60;
  int iStack_5c;
  byte bStack_58;
  undefined1 auStack_50 [24];
  
  iVar2 = fn_8267B890(*(void **)(*(int *)(*param_1 + 0x78) + 0x288),0x68);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = fn_826C40A8(iVar2,*param_1,param_2,param_1[5],0,param_1[8],1);
  }
  uVar6 = param_1[6];
  iStack_6c = fn_82694700((ulonglong)*(uint *)(*param_1 + 0x78) + 0x254,param_1[2] + uVar6 + 3);
  *(int *)(iStack_6c + 8) = *(int *)(iStack_6c + 8) + 1;
  iVar5 = *(int *)(iStack_6c + 0x10) + uVar6 + 3;
  puVar8 = (undefined1 *)(param_1[2] + iVar5 + 1);
  iVar5 = iVar5 + 3;
  for (uVar9 = (ulonglong)CONCAT11(puVar8[1],*puVar8); uVar9 != 0; uVar9 = uVar9 - 1) {
    iVar3 = fn_82694700((ulonglong)*(uint *)(*param_1 + 0x78) + 0x254,param_1[2] + iVar5);
    *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    aiStack_68[0] = iVar3;
    iVar4 = fn_826ABDB8(iVar2,0,aiStack_68);
    lVar10 = (ulonglong)*(uint *)(iVar3 + 8) - 1;
    iVar4 = *(int *)(*(int *)(iVar4 + 4) + 0x10);
    *(int *)(iVar3 + 8) = (int)lVar10;
    iVar5 = iVar4 + iVar5 + 1;
    if (lVar10 == 0) {
      fn_826944C8(iVar3);
    }
  }
  uVar1 = CONCAT11(((undefined1 *)(param_1[2] + iVar5))[1],*(undefined1 *)(param_1[2] + iVar5));
  *(uint *)(iVar2 + 0x4c) = (uint)uVar1;
  param_1[5] = (uint)uVar1 + param_1[5];
  bStack_58 = 0;
  *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1U & 0x8fffffff;
  iStack_5c = 0;
  iVar5 = *(int *)(*param_1 + 0xcc);
  if (iVar5 == 0) {
    pvVar7 = (void *)0x0;
  }
  else {
    pvVar7 = *(void **)(iVar5 * 4 + *(int *)(*param_1 + 200) + -4);
  }
  iStack_60 = iVar2;
  if (pvVar7 != (void *)0x0) {
    fn_826C3378(&iStack_60,pvVar7,'\0');
  }
  fn_82695750(auStack_50,&iStack_60);
  if (*(int *)(iStack_6c + 0x10) != 0) {
    iVar5 = *(int *)(*param_1 + 0x74);
    auStack_70[0] = 0;
    (**(code **)(*(int *)(iVar5 + 0x68) + 0x28))
              (iVar5 + 0x68,*param_1 + 0x78,&iStack_6c,auStack_50,auStack_70);
  }
  iVar5 = fn_8267B890(*(void **)(*(int *)(*param_1 + 0x78) + 0x288),0x50);
  if (iVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar6 = fn_826B14D8(*(void **)(*param_1 + 0x78),1);
    uVar9 = fn_826C3C70(iVar5,(ulonglong)*param_1 + 0x78,uVar6,&iStack_60,0);
  }
  uVar6 = fn_826B14D8(*(void **)(*param_1 + 0x78),7);
  fn_826C3490(iStack_60,(ulonglong)*param_1 + 0x78,uVar6);
  fn_826C2D98(iVar2,(ulonglong)*param_1 + 0x78,uVar9);
  if (*(int *)(iStack_6c + 0x10) == 0) {
    uVar6 = *param_1;
    puVar12 = (uint *)(uVar6 + 8);
    uVar11 = *(int *)(uVar6 + 8) + 0x10;
    *puVar12 = uVar11;
    if (*(uint *)(uVar6 + 0x10) <= uVar11) {
      fn_826826A8(puVar12);
    }
    if (*puVar12 != 0) {
      fn_82695DA0(*puVar12,auStack_50);
    }
  }
  if ((uVar9 & 0xffffffff) != 0) {
    fn_826824B0(uVar9);
  }
  fn_82696330(auStack_50);
  if (((bStack_58 & 2) == 0) && (iStack_60 != 0)) {
    fn_826824B0();
  }
  iStack_60 = 0;
  if (((bStack_58 & 1) == 0) && (iStack_5c != 0)) {
    fn_826824B0();
  }
  iStack_5c = 0;
  lVar10 = (ulonglong)*(uint *)(iStack_6c + 8) - 1;
  *(int *)(iStack_6c + 8) = (int)lVar10;
  if (lVar10 == 0) {
    fn_826944C8(iStack_6c);
  }
  fn_826824B0(iVar2);
  return;
}
