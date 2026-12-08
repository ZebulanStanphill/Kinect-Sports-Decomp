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

extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_8267BE38();
extern void fn_8267C498();
extern unsigned int fn_8268ACE8();
extern int fn_8268AE58();
extern int fn_8268B330();
extern void fn_8268B610();
extern void fn_8268B8E8();
extern int fn_826BD928();
extern int fn_827050F0();
extern void fn_8272D828();
extern int fn_82793908();
extern int fn_827A0C50();
extern int storeWordConditionalIndexed();
extern int strchr();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_8272D988(ulonglong param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  char in_RESERVE;
  byte bVar10;
  uint uStack_70;
  int iStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (*param_2 != 0x800) {
    return 0;
  }
  piVar2 = (int *)param_1;
  if ((*(ushort *)(piVar2 + 0x32) >> 1 & 1) == 0) {
    return 1;
  }
  if ((*(byte *)(*(int *)(piVar2[0x28] + 8) + 0x20) & 1) == 0) {
    return 1;
  }
  uVar8 = param_1;
  fn_8272D828(piVar2,(int)*(char *)((int)param_2 + 0xb),&fStack_68,(void *)0x0);
  if ((uVar8 & 0xff) == 0) {
    return 1;
  }
  iVar4 = fn_827A0C50((double)fStack_68,(double)fStack_64,piVar2[0x28]);
  if (iVar4 == -1) {
    return 1;
  }
  uVar5 = fn_82793908(*(int *)(piVar2[0x28] + 8),&iStack_6c,(void *)0x0,iVar4);
  if ((uVar5 & 0xff) == 0) {
    return 1;
  }
  if ((*(ushort *)(iStack_6c + 0x2a) & 0x100) == 0) {
LAB_8272da48:
    bVar3 = false;
  }
  else {
    uVar5 = fn_8268ACE8((void *)(iStack_6c + 0x10));
    bVar3 = true;
    if (uVar5 == 0) goto LAB_8272da48;
  }
  if (!bVar3) {
    return 1;
  }
  uVar8 = (ulonglong)*(uint *)(iStack_6c + 0x10) & 0xfffffffc;
  piVar6 = (int *)(**(code **)(*piVar2 + 0x40))(param_1);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  iVar4 = fn_8268AE58((void *)((int)uVar8 + 8),"asfunction:",0xb);
  bVar10 = (iVar4 == 0) << 1;
  if (iVar4 != 0) {
    return 1;
  }
  lVar9 = uVar8 + 0x13;
  iVar4 = strchr(lVar9,0x2c);
  fn_8268B330(&uStack_70);
  uStack_60 = 0;
  uStack_5c = 0;
  pvVar1 = (void *)lVar9;
  if (iVar4 == 0) {
    fn_8268B8E8(&uStack_70,pvVar1);
  }
  else {
    fn_8268B610(&uStack_70,pvVar1,iVar4 - (int)pvVar1);
    fn_82273CD8(&uStack_60,4);
    iStack_58 = iVar4 + 1;
  }
  bVar3 = iVar4 != 0;
  pvVar1 = (void *)piVar2[8];
  uStack_50 = 0;
  uStack_4c = 0;
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 4) = *(int *)((int)pvVar1 + 4) + 1;
    lVar9 = fn_826BD928((int)pvVar1 + 0x68);
    bVar10 = (lVar9 == 0) << 1;
    if (lVar9 != 0) {
      fn_827050F0(piVar6,lVar9,((ulonglong)uStack_70 & 0xfffffffc) + 8,&uStack_50,&uStack_60,bVar3);
      goto LAB_8272db7c;
    }
  }
  (**(code **)(*piVar6 + 0x5c))
            (piVar6,((ulonglong)uStack_70 & 0xfffffffc) + 8,&uStack_50,&uStack_60,bVar3);
LAB_8272db7c:
  if (pvVar1 != (void *)0x0) {
    fn_8267C498(pvVar1);
  }
  fn_82273C88(&uStack_50);
  fn_82273C88(&uStack_60);
  lVar9 = ((ulonglong)uStack_70 & 0xfffffffc) + 4;
  do {
    puVar7 = (uint *)lVar9;
    uVar8 = (ulonglong)*puVar7;
    if (in_RESERVE != '\0') {
      uVar5 = storeWordConditionalIndexed(uVar8 - 1,0,lVar9);
      *puVar7 = uVar5;
      bVar10 = 2;
    }
  } while (!(bool)(bVar10 >> 1 & 1));
  if (uVar8 == 1) {
    fn_8267BE38((uint)((ulonglong)uStack_70 & 0xfffffffc));
  }
  return 1;
}
