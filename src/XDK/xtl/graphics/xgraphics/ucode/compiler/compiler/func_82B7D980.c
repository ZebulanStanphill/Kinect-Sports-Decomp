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

extern int fn_82AB15D0();
extern int fn_82AB3A98();
extern void fn_82AB6E00();
extern int fn_82AB7070();
extern int fn_82AB73B0();
extern void fn_82B7BEB0();
extern void fn_82B7C530();
extern int fn_82B7C848();
extern void fn_82B7C9B8();
extern void fn_82B7CA68();
extern int fn_82B7CD90();
extern int fn_82B7D358();
extern void fn_82BA02A8();
extern void fn_82BA71D8();
extern int fn_82BA71F8();
extern int fn_82F6C150();
extern unsigned int lbl_820DB540;
extern unsigned int lbl_821968A4;
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82B7D980(void *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *pvStack00000014;
  void *pvStack0000001c;
  undefined4 uStack00000024;
  undefined **appuStack_4080 [4];
  undefined1 auStack_4070 [8192];
  void *pvStack_2070;
  undefined **appuStack_2060 [4];
  undefined1 auStack_2050 [8192];
  void *pvStack_50;
  
  pvStack0000001c = (void *)param_2;
  pvStack00000014 = param_1;
  uStack00000024 = param_3;
  fn_82B7C9B8(param_1);
  fn_82B7CA68((int)param_1);
  *(undefined4 *)((int)param_1 + 0x600) = param_4;
  uVar6 = fn_82B7D358(param_2,param_1);
  *(undefined4 *)((int)param_1 + 0x5d0) = uVar6;
  bVar3 = true;
  iVar7 = fn_82F6C150((int)param_1 + 0x10);
  pvVar5 = pvStack0000001c;
  pvVar4 = pvStack00000014;
  uVar10 = 0;
  if (iVar7 == 0) {
    pvVar8 = (void *)fn_82BA71F8(uStack00000024,param_1);
    bVar3 = (*(uint *)((int)pvVar8 + 4) >> 2 & 1) == 0;
    fn_82AB6E00(pvVar5,(uint)!bVar3);
    fn_82B7CD90(pvVar4,pvVar8);
    fn_82BA71D8(pvVar8);
    fn_82B7BEB0(*(void **)((int)pvVar8 + -4),(void *)((int)pvVar8 + -4));
    iVar7 = fn_82AB7070(pvVar5,*(uint *)((int)pvVar4 + 0x604),*(void **)((int)pvVar4 + 0x654));
    if (iVar7 != 0) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9fac,0xffffffff820db408,0x446);
    }
    iVar7 = *(int *)((int)pvVar4 + 0x604);
    if ((iVar7 != 0) &&
       (*(undefined4 *)((int)pvVar4 + 0x7f4) = 0, *(char *)((int)pvVar4 + 0x851) != '\0')) {
      fn_82BA02A8();
      memset(auStack_4070,0,0x2000);
      pvStack_2070 = pvVar4;
      appuStack_4080[0] = &lbl_820DB540;
      fn_82AB3A98(appuStack_4080,*(undefined4 *)((int)pvVar4 + 0x654),iVar7,0);
      appuStack_4080[0] = &lbl_821968A4;
    }
    iVar7 = *(int *)((int)pvVar4 + 0x608);
    if ((iVar7 != 0) &&
       (*(undefined4 *)((int)pvVar4 + 0x7f4) = 1, *(char *)((int)pvVar4 + 0x851) != '\0')) {
      fn_82BA02A8();
      memset(auStack_2050,0,0x2000);
      pvStack_50 = pvVar4;
      appuStack_2060[0] = &lbl_820DB540;
      fn_82AB3A98(appuStack_2060,*(undefined4 *)((int)pvVar4 + 0x658),iVar7,0);
      appuStack_2060[0] = &lbl_821968A4;
    }
  }
  if (*(int *)((int)pvVar4 + 0x654) != 0) {
    (**(code **)((int)pvVar4 + 0x59c))(*(undefined4 *)((int)pvVar4 + 0x5a4));
  }
  *(undefined4 *)((int)pvVar4 + 0x604) = 0;
  *(undefined4 *)((int)pvVar4 + 0x654) = 0;
  if (*(int *)((int)pvVar4 + 0x658) != 0) {
    (**(code **)((int)pvVar4 + 0x59c))(*(undefined4 *)((int)pvVar4 + 0x5a4));
  }
  *(undefined4 *)((int)pvVar4 + 0x658) = 0;
  *(undefined4 *)((int)pvVar4 + 0x608) = 0;
  iVar7 = *(int *)((int)param_1 + 0x554);
  if (iVar7 != 0) goto LAB_82b7dde4;
  cVar1 = *(char *)((int)pvVar4 + 0x7e9);
  if ((((cVar1 != '\0') && (*(char *)((int)pvVar4 + 0x7ea) == '\0')) &&
      (*(char *)((int)pvVar4 + 0x7eb) == '\0')) && (*(char *)((int)pvVar4 + 0x7ec) == '\0')) {
    uVar10 = 2;
  }
  if (cVar1 == '\0') {
    if (((*(char *)((int)pvVar4 + 0x7ea) == '\0') && (*(char *)((int)pvVar4 + 0x7eb) != '\0')) &&
       (*(char *)((int)pvVar4 + 0x7ec) == '\0')) {
      uVar10 = 3;
    }
    if (((*(char *)((int)pvVar4 + 0x7ea) != '\0') && (*(char *)((int)pvVar4 + 0x7eb) == '\0')) &&
       (*(char *)((int)pvVar4 + 0x7ec) == '\0')) {
      uVar10 = 4;
    }
LAB_82b7dc78:
    if (((*(char *)((int)pvVar4 + 0x7ea) != '\0') && (*(char *)((int)pvVar4 + 0x7eb) != '\0')) &&
       (*(char *)((int)pvVar4 + 0x7ec) == '\0')) {
      uVar10 = 6;
    }
    if (((cVar1 == '\0') && (*(char *)((int)pvVar4 + 0x7ea) == '\0')) &&
       ((*(char *)((int)pvVar4 + 0x7eb) == '\0' && (*(char *)((int)pvVar4 + 0x7ec) != '\0')))) {
      uVar10 = 7;
    }
  }
  else {
    if (((*(char *)((int)pvVar4 + 0x7ea) != '\0') && (*(char *)((int)pvVar4 + 0x7eb) == '\0')) &&
       (*(char *)((int)pvVar4 + 0x7ec) == '\0')) {
      uVar10 = 5;
    }
    if (cVar1 == '\0') goto LAB_82b7dc78;
  }
  iVar9 = *(int *)((int)pvVar4 + 0x6f4);
  if (*(int *)((int)pvVar4 + 0x6f4) <= *(int *)((int)pvVar4 + 0x6f8)) {
    iVar9 = *(int *)((int)pvVar4 + 0x6f8);
  }
  uVar2 = *(uint *)((int)pvVar4 + 0x794);
  uVar11 = *(int *)((int)pvVar4 + 0x744) << 1;
  if (*(char *)((int)pvVar4 + 0x7e8) != '\0') {
    uVar11 = uVar11 | 1;
  }
  if (bVar3) {
    fn_82AB73B0(pvVar5,0x7ba,*(uint *)((int)pvVar4 + 0x6a4));
    fn_82AB73B0(pvVar5,0x7bc,uVar2);
    fn_82AB73B0(pvVar5,0x7c0,-((int)(iVar9 - 1U) >> 0x1f) - 1U & iVar9 - 1U);
    fn_82AB73B0(pvVar5,0x7c1,uVar10);
    uVar10 = 0;
    iVar9 = 0x7c3;
  }
  else {
    fn_82AB73B0(pvVar5,0x7bb,*(uint *)((int)pvVar4 + 0x6a4));
    fn_82AB73B0(pvVar5,0x7bd,uVar2);
    fn_82AB73B0(pvVar5,0x7be,(uint)*(byte *)((int)pvVar4 + 0x7ed));
    fn_82AB73B0(pvVar5,0x7bf,0);
    fn_82AB73B0(pvVar5,0x7c2,uVar11);
    fn_82AB73B0(pvVar5,0x7c7,*(uint *)((int)pvVar4 + 0x7f0));
    uVar10 = (uint)*(byte *)((int)pvVar4 + 0x7ee);
    iVar9 = 0x7c5;
  }
  fn_82AB73B0(pvVar5,iVar9,uVar10);
  fn_82BA02A8();
  fn_82B7C848();
LAB_82b7dde4:
  fn_82B7C530(param_1,'\0');
  return iVar7;
}
