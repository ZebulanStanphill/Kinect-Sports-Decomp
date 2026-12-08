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
extern unsigned char * fn_82695598();
extern int fn_82695750();
extern void fn_82696330();
extern void fn_826A0968();
extern void fn_826A5E30();
extern unsigned int * fn_826A69E8();
extern int fn_826A79D8();
extern int fn_826A8330();
extern int fn_826AD078();
extern void fn_826B1688();
extern void fn_826BA3C0();
extern void fn_826BA4A0();
extern void fn_826BA580();
extern void fn_826BA660();
extern void fn_826BA740();
extern void fn_826BA820();
extern void fn_826BA900();
extern void fn_826BA9E0();
extern void fn_826BAAC0();
extern void fn_826BABA0();
extern void fn_826BAC80();
extern void fn_826BAD60();
extern void fn_826BAE40();
extern void fn_826BAF20();
extern void fn_826BB000();
extern void fn_826BB0E0();
extern void fn_826BB1C0();
extern void fn_826BB2A0();
extern void fn_826BB380();
extern void fn_826BB460();
extern void fn_826BB540();
extern void fn_826BB620();
extern void fn_826BB700();
extern void fn_826BB7E0();
extern void fn_826BB8C0();
extern void fn_826BB9A0();
extern void fn_826BBA80();
extern void fn_826BBB60();
extern void fn_826BBC40();
extern void fn_826BBD20();
extern void fn_826BBE00();
extern unsigned int * fn_826C0ED0();
extern unsigned int * fn_826C2B20();
extern unsigned int * fn_826C3B90();
extern int fn_826C3C70();
extern int fn_826D2648();
extern int fn_827522E0();
extern unsigned int * fn_82752C10();
extern unsigned int lbl_82007464;
extern unsigned int lbl_8200C4D4;
extern unsigned int lbl_83155978;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_826BBF30(void *param_1,int param_2)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  ulonglong uVar2;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 uVar3;
  void *pvStack_ac;
  int iStack_a8;
  int iStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined1 uStack_94;
  void *pvStack_90;
  int iStack_8c;
  byte bStack_88;
  int iStack_80;
  int iStack_7c;
  byte bStack_78;
  void *pvStack_70;
  int iStack_6c;
  byte bStack_68;
  void *pvStack_60;
  int iStack_5c;
  byte bStack_58;
  undefined **ppuStack_50;
  int iStack_4c;
  void **ppvStack_48;
  undefined1 auStack_40 [24];
  
  uVar2 = ZEXT48(&stack0x00000000);
  *(int *)((int)param_1 + 0x284) = param_2;
  pvVar6 = *(void **)(param_2 + 0x14);
  uStack_94 = 8;
  *(void **)((int)param_1 + 0x288) = pvVar6;
  pvStack_98 = param_1;
  if (*(int *)((int)param_1 + 0x2a0) == 0) {
    iVar4 = fn_8267B890(pvVar6,0x34);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = fn_826A8330(iVar4,param_1);
    }
    if (*(int *)((int)param_1 + 0x2a0) != 0) {
      fn_826824B0();
    }
    *(undefined4 *)((int)param_1 + 0x2a0) = uVar5;
  }
  pvVar6 = (void *)fn_8267B890(*(void **)((int)param_1 + 0x288),0x34);
  if (pvVar6 == (void *)0x0) {
    pvStack_60 = (void *)0x0;
  }
  else {
    pvStack_60 = fn_826C0ED0(pvVar6,uVar2 - 0x98);
  }
  bStack_58 = 0;
  iStack_5c = 0;
  pvVar6 = (void *)fn_8267B890(*(void **)((int)param_1 + 0x288),0x34);
  if (pvVar6 == (void *)0x0) {
    pvStack_90 = (void *)0x0;
  }
  else {
    pvStack_90 = fn_826C3B90(pvVar6,uVar2 - 0x98);
  }
  bStack_88 = 0;
  iStack_8c = 0;
  pvVar6 = (void *)fn_8267B890(*(void **)((int)param_1 + 0x288),0x50);
  if (pvVar6 == (void *)0x0) {
    pvStack_ac = (void *)0x0;
  }
  else {
    pvStack_ac = fn_826C2B20(pvVar6,uVar2 - 0x98);
  }
  iVar4 = fn_8267B890(*(void **)((int)param_1 + 0x288),0x50);
  if (iVar4 == 0) {
    iStack_a8 = 0;
  }
  else {
    iStack_a8 = fn_826C3C70(iVar4,uVar2 - 0x98,pvStack_ac,uVar2 - 0x90,1);
  }
  (**(code **)(*(int *)((int)pvStack_60 + 0x10) + 0x34))((int)pvStack_60 + 0x10,uVar2 - 0x98);
  (**(code **)(*(int *)((int)pvStack_90 + 0x10) + 0x34))
            ((int)pvStack_90 + 0x10,uVar2 - 0x98,iStack_a8);
  pvVar6 = (void *)((int)param_1 + 0x278);
  uStack_9c = 1;
  fn_826A5E30(pvVar6,&uStack_9c,(int)&pvStack_ac);
  uStack_9c = 7;
  fn_826A5E30(pvVar6,&uStack_9c,(int)&iStack_a8);
  pvVar7 = (void *)fn_8267B890(*(void **)((int)param_1 + 0x288),0x34);
  if (pvVar7 == (void *)0x0) {
    pvStack_70 = (void *)0x0;
  }
  else {
    pvStack_70 = fn_826A69E8(pvVar7,uVar2 - 0x98);
  }
  bStack_68 = 0;
  iStack_6c = 0;
  iVar4 = fn_8267B890(*(void **)((int)param_1 + 0x288),0x48);
  if (iVar4 == 0) {
    iStack_80 = 0;
  }
  else {
    iStack_80 = fn_827522E0(iVar4,uVar2 - 0x98,param_2);
  }
  bStack_78 = 0;
  iStack_7c = 0;
  pvVar7 = (void *)fn_8267B890(*(void **)((int)param_1 + 0x288),0x50);
  if (pvVar7 == (void *)0x0) {
    pvStack_a0 = (void *)0x0;
  }
  else {
    pvStack_a0 = fn_82752C10(pvVar7,uVar2 - 0x98);
  }
  uStack_9c = 0x1a;
  fn_826A5E30(pvVar6,&uStack_9c,(int)&pvStack_a0);
  iVar4 = fn_8267B890(*(void **)((int)param_1 + 0x288),0x58);
  if (iVar4 == 0) {
    iStack_a4 = 0;
  }
  else {
    iStack_a4 = fn_826D2648(iVar4,uVar2 - 0x98,pvStack_ac,uVar2 - 0x70);
  }
  uStack_9c = 6;
  fn_826A5E30(pvVar6,&uStack_9c,(int)&iStack_a4);
  iVar4 = *(int *)((int)param_1 + 0x2a0) + 0x10;
  if (*(int *)((int)param_1 + 0x2a0) == 0) {
    iVar4 = 0;
  }
  fn_826B1688(iVar4,&pvStack_98,&lbl_83155978,'\0');
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  pvVar6 = fn_82695598(auStack_40,&pvStack_98,0x826a80d8);
  fn_826A79D8((void *)(iVar4 + 0x10),&pvStack_98,"imecommand",(int)pvVar6);
  fn_82696330(auStack_40);
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  pvVar6 = fn_82695598(auStack_40,&pvStack_98,0x826ac4b0);
  fn_826A79D8((void *)(iVar4 + 0x10),&pvStack_98,"setIMECandidateListStyle",(int)pvVar6);
  fn_82696330(auStack_40);
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  pvVar6 = fn_82695598(auStack_40,&pvStack_98,0x826a81f8);
  fn_826A79D8((void *)(iVar4 + 0x10),&pvStack_98,"getInputLanguage",(int)pvVar6);
  fn_82696330(auStack_40);
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  pvVar6 = fn_82695598(auStack_40,&pvStack_98,0x826acca8);
  fn_826A79D8((void *)(iVar4 + 0x10),&pvStack_98,"getIMECandidateListStyle",(int)pvVar6);
  fn_82696330(auStack_40);
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  iVar1 = *(int *)(iVar4 + 0x10);
  uVar3 = fn_82695750(uVar2 - 0x40,uVar2 - 0x60);
  (**(code **)(iVar1 + 0x28))(iVar4 + 0x10,uVar2 - 0x98,(int)param_1 + 0xc,uVar3,uVar2 - 0xb0);
  fn_82696330(auStack_40);
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  iVar1 = *(int *)(iVar4 + 0x10);
  uVar3 = fn_82695750(uVar2 - 0x40,uVar2 - 0x90);
  (**(code **)(iVar1 + 0x28))(iVar4 + 0x10,uVar2 - 0x98,(int)param_1 + 0x24,uVar3,uVar2 - 0xaf);
  fn_82696330(auStack_40);
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  iVar1 = *(int *)(iVar4 + 0x10);
  uVar3 = fn_82695750(uVar2 - 0x40,uVar2 - 0x70);
  (**(code **)(iVar1 + 0x28))(iVar4 + 0x10,uVar2 - 0x98,(int)param_1 + 0x20,uVar3,uVar2 - 0xae);
  fn_82696330(auStack_40);
  iVar4 = *(int *)((int)param_1 + 0x2a0);
  iVar1 = *(int *)(iVar4 + 0x10);
  uVar3 = fn_82695750(uVar2 - 0x40,uVar2 - 0x80);
  (**(code **)(iVar1 + 0x28))(iVar4 + 0x10,uVar2 - 0x98,(int)param_1 + 0x70,uVar3,uVar2 - 0xad);
  fn_82696330(auStack_40);
  fn_826BA3C0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BA4A0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BA580(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BA660(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BA740(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BA820(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BA900(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BA9E0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BAAC0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BABA0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BAC80(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BAD60(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BAE40(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BAF20(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BB000(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BB0E0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BB1C0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  fn_826BB2A0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x2a0));
  pvVar6 = (void *)fn_826AD078(uVar2 - 0x98,*(undefined4 *)((int)param_1 + 0x2a0),pvStack_ac,
                               0xffffffff820082c0);
  *(void **)((int)param_1 + 0x28c) = pvVar6;
  fn_826BB380(param_1,&pvStack_98,pvVar6);
  fn_826BB460(param_1,&pvStack_98,*(void **)((int)param_1 + 0x28c));
  fn_826BB540(param_1,&pvStack_98,*(void **)((int)param_1 + 0x28c));
  fn_826BB620(param_1,&pvStack_98,*(void **)((int)param_1 + 0x28c));
  fn_826BB700(param_1,&pvStack_98,*(void **)((int)param_1 + 0x28c));
  pvVar6 = (void *)fn_826AD078(uVar2 - 0x98,*(undefined4 *)((int)param_1 + 0x2a0),pvStack_ac,
                               0xffffffff820082b8);
  *(void **)((int)param_1 + 0x290) = pvVar6;
  fn_826BB7E0(param_1,&pvStack_98,pvVar6);
  fn_826BB8C0(param_1,&pvStack_98,*(void **)((int)param_1 + 0x290));
  pvVar6 = (void *)fn_826AD078(uVar2 - 0x98,*(undefined4 *)((int)param_1 + 0x2a0),pvStack_ac,
                               0xffffffff820082a8);
  *(void **)((int)param_1 + 0x294) = pvVar6;
  fn_826BB9A0(param_1,&pvStack_98,pvVar6);
  pvVar6 = (void *)fn_826AD078(uVar2 - 0x98,*(undefined4 *)((int)param_1 + 0x2a0),pvStack_ac,
                               0xffffffff82008298);
  *(void **)((int)param_1 + 0x298) = pvVar6;
  fn_826BBA80(param_1,&pvStack_98,pvVar6);
  pvVar6 = (void *)fn_826AD078(uVar2 - 0x98,*(undefined4 *)((int)param_1 + 0x2a0),pvStack_ac,
                               0xffffffff82008288);
  *(void **)((int)param_1 + 0x29c) = pvVar6;
  fn_826BBB60(param_1,&pvStack_98,pvVar6);
  fn_826BBC40(param_1,&pvStack_98,*(void **)((int)param_1 + 0x29c));
  fn_826BBD20(param_1,&pvStack_98,*(void **)((int)param_1 + 0x29c));
  fn_826BBE00(param_1,&pvStack_98,*(void **)((int)param_1 + 0x29c));
  fn_826A0968(param_1);
  iStack_4c = *(int *)((int)param_1 + 0x2a0);
  ppuStack_50 = &lbl_82007464;
  if (iStack_4c != 0) {
    *(uint *)(iStack_4c + 8) = *(int *)(iStack_4c + 8) + 1U & 0x8fffffff;
  }
  ppvStack_48 = &pvStack_98;
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x2a0) + 0x10) + 0x20))
            (*(int *)((int)param_1 + 0x2a0) + 0x10,uVar2 - 0x98,uVar2 - 0x50,4,0);
  if (iStack_4c != 0) {
    fn_826824B0();
  }
  ppuStack_50 = &lbl_8200C4D4;
  if (iStack_a4 != 0) {
    fn_826824B0();
  }
  if (pvStack_a0 != (void *)0x0) {
    fn_826824B0();
  }
  if (((bStack_78 & 2) == 0) && (iStack_80 != 0)) {
    fn_826824B0();
  }
  iStack_80 = 0;
  if (((bStack_78 & 1) == 0) && (iStack_7c != 0)) {
    fn_826824B0();
  }
  iStack_7c = 0;
  if (((bStack_68 & 2) == 0) && (pvStack_70 != (void *)0x0)) {
    fn_826824B0();
  }
  pvStack_70 = (void *)0x0;
  if (((bStack_68 & 1) == 0) && (iStack_6c != 0)) {
    fn_826824B0();
  }
  iStack_6c = 0;
  if (iStack_a8 != 0) {
    fn_826824B0();
  }
  if (pvStack_ac != (void *)0x0) {
    fn_826824B0();
  }
  if (((bStack_88 & 2) == 0) && (pvStack_90 != (void *)0x0)) {
    fn_826824B0();
  }
  pvStack_90 = (void *)0x0;
  if (((bStack_88 & 1) == 0) && (iStack_8c != 0)) {
    fn_826824B0();
  }
  iStack_8c = 0;
  if (((bStack_58 & 2) == 0) && (pvStack_60 != (void *)0x0)) {
    fn_826824B0();
  }
  pvStack_60 = (void *)0x0;
  if (((bStack_58 & 1) == 0) && (iStack_5c != 0)) {
    fn_826824B0();
  }
  return;
}
