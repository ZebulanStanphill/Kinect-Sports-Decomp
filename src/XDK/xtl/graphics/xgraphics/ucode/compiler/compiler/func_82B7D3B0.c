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
extern int fn_82AB7070();
extern int fn_82AB73B0();
extern unsigned int fn_82B69A00();
extern void fn_82B7BEB0();
extern void fn_82B7C530();
extern int fn_82B7C848();
extern void fn_82B7C9B8();
extern void fn_82B7CA68();
extern int fn_82B7CAE0();
extern int fn_82B7CD90();
extern void fn_82BA02A8();
extern void fn_82BA71D8();
extern int fn_82BA7278();
extern int fn_82F6C150();
extern int fn_82F6C420();
extern unsigned int lbl_820DB540;
extern unsigned int lbl_821968A4;
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

ulonglong fn_82B7D3B0(void *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                     undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  ulonglong uVar8;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  void *pvStack00000014;
  void *pvStack0000001c;
  void *pvStack00000024;
  int iStack0000002c;
  int iStack00000034;
  undefined **appuStack_4090 [4];
  undefined1 auStack_4080 [8192];
  void *pvStack_2080;
  undefined **appuStack_2070 [4];
  undefined1 auStack_2060 [8192];
  void *pvStack_60;
  
  pvStack0000001c = (void *)param_2;
  pvStack00000024 = (void *)param_3;
  pvStack00000014 = param_1;
  iStack0000002c = param_4;
  iStack00000034 = param_5;
  fn_82B7C9B8(param_1);
  fn_82B7CA68((int)param_1);
  *(undefined4 *)((int)param_1 + 0x600) = param_6;
  uVar9 = fn_82B7CAE0(param_2,param_3,param_1);
  *(undefined4 *)((int)param_1 + 0x5d0) = uVar9;
  iVar10 = fn_82F6C150((int)param_1 + 0x10);
  pvVar7 = pvStack00000024;
  pvVar6 = pvStack0000001c;
  pvVar5 = pvStack00000014;
  if (iVar10 == 0) {
    fn_82B69A00(*(void **)((int)param_1 + 0x568),8);
    fn_82BA02A8();
    if ((iStack0000002c == 0) || (iStack00000034 == 0)) {
      *(undefined4 *)((int)pvVar5 + 0x554) = 0x15;
      uVar8 = fn_82F6C420((int)pvVar5 + 0x10,1);
      return uVar8;
    }
    pvVar11 = (void *)fn_82BA7278(iStack0000002c,iStack00000034,param_1);
    fn_82B7CD90(pvVar5,pvVar11);
    if (pvVar11 != (void *)0x0) {
      fn_82BA71D8(pvVar11);
      fn_82B7BEB0(*(void **)((int)pvVar11 + -4),(void *)((int)pvVar11 + -4));
    }
    iVar10 = fn_82AB7070(pvVar6,*(uint *)((int)pvVar5 + 0x604),*(void **)((int)pvVar5 + 0x654));
    if (iVar10 != 0) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9fac,0xffffffff820db408,0x346);
    }
    iVar10 = fn_82AB7070(pvVar7,*(uint *)((int)pvVar5 + 0x608),*(void **)((int)pvVar5 + 0x658));
    if (iVar10 != 0) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820d9fac,0xffffffff820db408,0x34a);
    }
    iVar10 = *(int *)((int)pvVar5 + 0x604);
    if ((iVar10 != 0) &&
       (*(undefined4 *)((int)pvVar5 + 0x7f4) = 0, *(char *)((int)pvVar5 + 0x851) != '\0')) {
      fn_82BA02A8();
      memset(auStack_4080,0,0x2000);
      pvStack_2080 = pvVar5;
      appuStack_4090[0] = &lbl_820DB540;
      fn_82AB3A98(appuStack_4090,*(undefined4 *)((int)pvVar5 + 0x654),iVar10,0);
      appuStack_4090[0] = &lbl_821968A4;
    }
    iVar10 = *(int *)((int)pvVar5 + 0x608);
    if ((iVar10 != 0) &&
       (*(undefined4 *)((int)pvVar5 + 0x7f4) = 1, *(char *)((int)pvVar5 + 0x851) != '\0')) {
      fn_82BA02A8();
      memset(auStack_2060,0,0x2000);
      pvStack_60 = pvVar5;
      appuStack_2070[0] = &lbl_820DB540;
      fn_82AB3A98(appuStack_2070,*(undefined4 *)((int)pvVar5 + 0x658),iVar10,0);
      appuStack_2070[0] = &lbl_821968A4;
    }
  }
  if (*(int *)((int)pvVar5 + 0x654) != 0) {
    (**(code **)((int)pvVar5 + 0x59c))(*(undefined4 *)((int)pvVar5 + 0x5a4));
  }
  *(undefined4 *)((int)pvVar5 + 0x604) = 0;
  *(undefined4 *)((int)pvVar5 + 0x654) = 0;
  if (*(int *)((int)pvVar5 + 0x658) != 0) {
    (**(code **)((int)pvVar5 + 0x59c))(*(undefined4 *)((int)pvVar5 + 0x5a4));
  }
  *(undefined4 *)((int)pvVar5 + 0x658) = 0;
  *(undefined4 *)((int)pvVar5 + 0x608) = 0;
  uVar2 = *(uint *)((int)param_1 + 0x554);
  if (uVar2 != 0) goto LAB_82b7d950;
  cVar1 = *(char *)((int)pvVar5 + 0x7e9);
  uVar13 = 0;
  if ((((cVar1 != '\0') && (*(char *)((int)pvVar5 + 0x7ea) == '\0')) &&
      (*(char *)((int)pvVar5 + 0x7eb) == '\0')) && (*(char *)((int)pvVar5 + 0x7ec) == '\0')) {
    uVar13 = 2;
  }
  if (cVar1 == '\0') {
    if (((*(char *)((int)pvVar5 + 0x7ea) == '\0') && (*(char *)((int)pvVar5 + 0x7eb) != '\0')) &&
       (*(char *)((int)pvVar5 + 0x7ec) == '\0')) {
      uVar13 = 3;
    }
    if (((*(char *)((int)pvVar5 + 0x7ea) != '\0') && (*(char *)((int)pvVar5 + 0x7eb) == '\0')) &&
       (*(char *)((int)pvVar5 + 0x7ec) == '\0')) {
      uVar13 = 4;
    }
LAB_82b7d720:
    if (((*(char *)((int)pvVar5 + 0x7ea) != '\0') && (*(char *)((int)pvVar5 + 0x7eb) != '\0')) &&
       (*(char *)((int)pvVar5 + 0x7ec) == '\0')) {
      uVar13 = 6;
    }
    if (((cVar1 == '\0') && (*(char *)((int)pvVar5 + 0x7ea) == '\0')) &&
       ((*(char *)((int)pvVar5 + 0x7eb) == '\0' && (*(char *)((int)pvVar5 + 0x7ec) != '\0')))) {
      uVar13 = 7;
    }
  }
  else {
    if (((*(char *)((int)pvVar5 + 0x7ea) != '\0') && (*(char *)((int)pvVar5 + 0x7eb) == '\0')) &&
       (*(char *)((int)pvVar5 + 0x7ec) == '\0')) {
      uVar13 = 5;
    }
    if (cVar1 == '\0') goto LAB_82b7d720;
  }
  uVar14 = *(int *)((int)pvVar5 + 0x748) << 1;
  if (*(char *)((int)pvVar5 + 0x7e8) != '\0') {
    uVar14 = uVar14 | 1;
  }
  iVar10 = *(int *)((int)pvVar5 + 0x6f4);
  if (*(int *)((int)pvVar5 + 0x6f4) <= *(int *)((int)pvVar5 + 0x6f8)) {
    iVar10 = *(int *)((int)pvVar5 + 0x6f8);
  }
  uVar3 = *(uint *)((int)pvVar5 + 0x794);
  uVar4 = *(uint *)((int)pvVar5 + 0x798);
  uVar12 = -((int)(iVar10 - 1U) >> 0x1f) - 1U & iVar10 - 1U;
  fn_82AB73B0(pvVar6,0x7ba,*(uint *)((int)pvVar5 + 0x6a4));
  fn_82AB73B0(pvVar7,0x7ba,*(uint *)((int)pvVar5 + 0x6a4));
  fn_82AB73B0(pvVar6,0x7bb,*(uint *)((int)pvVar5 + 0x6a8));
  fn_82AB73B0(pvVar7,0x7bb,*(uint *)((int)pvVar5 + 0x6a8));
  fn_82AB73B0(pvVar6,0x7bc,uVar3);
  fn_82AB73B0(pvVar7,0x7bc,uVar3);
  fn_82AB73B0(pvVar6,0x7bd,uVar4);
  fn_82AB73B0(pvVar7,0x7bd,uVar4);
  fn_82AB73B0(pvVar6,0x7be,(uint)*(byte *)((int)pvVar5 + 0x7ed));
  fn_82AB73B0(pvVar7,0x7be,(uint)*(byte *)((int)pvVar5 + 0x7ed));
  fn_82AB73B0(pvVar6,0x7bf,0);
  fn_82AB73B0(pvVar7,0x7bf,0);
  fn_82AB73B0(pvVar6,0x7c0,uVar12);
  fn_82AB73B0(pvVar7,0x7c0,uVar12);
  fn_82AB73B0(pvVar6,0x7c1,uVar13);
  fn_82AB73B0(pvVar7,0x7c1,uVar13);
  fn_82AB73B0(pvVar6,0x7c2,uVar14);
  fn_82AB73B0(pvVar7,0x7c2,uVar14);
  fn_82AB73B0(pvVar6,0x7c3,0);
  fn_82AB73B0(pvVar7,0x7c3,0);
  fn_82AB73B0(pvVar6,0x7c7,*(uint *)((int)pvVar5 + 0x7f0));
  fn_82AB73B0(pvVar7,0x7c7,*(uint *)((int)pvVar5 + 0x7f0));
  fn_82AB73B0(pvVar6,0x7c5,(uint)*(byte *)((int)pvVar5 + 0x7ee));
  fn_82AB73B0(pvVar7,0x7c5,(uint)*(byte *)((int)pvVar5 + 0x7ee));
  fn_82BA02A8();
  fn_82B7C848();
LAB_82b7d950:
  fn_82B7C530(param_1,'\0');
  return (ulonglong)uVar2;
}
