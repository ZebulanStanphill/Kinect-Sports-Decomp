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

extern void fn_822315A0();
extern unsigned int fn_823AA970();
extern unsigned int fn_8240D928();
extern int fn_825089A0();
extern void fn_8251C390();
extern void fn_8265C9E0();
extern int fn_8288CD40();
extern int fn_8288F870();
extern void fn_828921E8();
extern void fn_828922B0();
extern int fn_82892E00();
extern void fn_82897568();
extern void fn_828977F0();
extern unsigned int fn_82897BD0();
extern unsigned int fn_8289D8D0();
extern unsigned int fn_828A12E8();
extern void fn_828B5580();
extern void fn_828B55B0();
extern void fn_828B55C0();
extern int fn_828CB3C8();
extern int fn_828CB9B0();
extern void fn_828CCCC0();
extern unsigned int * fn_828E7140();
extern void fn_829E53B0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_828939C0(int param_1,undefined8 param_2,void *param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  void *pvStack_54;
  undefined1 auStack_50 [16];
  
  fn_8251C390(auStack_50,0x82023888,0xb5);
  *(undefined1 *)(param_1 + 0x5d) = 0;
  if (param_3 != (void *)0x0) {
    fn_828B55C0((void *)(param_1 + 0x14),param_3);
  }
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (*(char *)(param_4 + 0x26) != '\0') {
    iVar10 = *(int *)(param_1 + 0x10);
    uVar5 = fn_8289D8D0(iVar10);
    uVar5 = fn_8240D928(uVar5);
    uVar6 = fn_828A12E8(iVar10);
    pvVar7 = (void *)fn_8288F870(&uStack_68,uVar6,uVar5 & 0xffff,param_2);
    fn_828B55C0((void *)(param_1 + 0x14),pvVar7);
    fn_828B55B0((int)&uStack_68);
  }
  uVar3 = 0x18;
  fn_8265C9E0(0x18);
  bVar1 = (uVar3 & 0xffffffff) == 0;
  if (bVar1) {
    uVar5 = 0;
  }
  else {
    fn_828B5580(auStack_60,(void *)(param_1 + 0x14));
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = fn_828CB9B0();
    uVar5 = fn_828CB3C8(uVar3,uVar4,uVar2,auStack_60);
  }
  puVar8 = fn_828E7140(auStack_58,uVar5);
  uStack_68 = 0;
  uStack_64 = 0;
  fn_828CCCC0(&uStack_68,(void *)*puVar8,(void *)puVar8[1],'\0');
  pvVar7 = *(void **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uStack_64;
  *(undefined4 *)(param_1 + 8) = uStack_68;
  if (pvVar7 != (void *)0x0) {
    fn_822315A0(pvVar7);
  }
  if (pvStack_54 != (void *)0x0) {
    fn_822315A0(pvStack_54);
  }
  if (!bVar1) {
    fn_828B55B0((int)auStack_60);
  }
  uVar5 = fn_828A12E8(*(int *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x30) = 1;
  fn_828B55C0((void *)(param_1 + 0x28),(void *)(param_1 + 0x14));
  piVar9 = (int *)fn_8288CD40(&uStack_68,(void *)(uVar5 + 0x94));
  iVar10 = *piVar9;
  *(int *)(param_1 + 0x38) = iVar10 + 0x10;
  iVar10 = (**(code **)(iVar10 + 0x34))(param_1);
  *(int *)(param_1 + 0x34) = iVar10;
  *(int *)(iVar10 + 0x38) = param_4;
  uVar5 = fn_82897BD0(param_4);
  *(uint *)(iVar10 + 0x3c) = uVar5;
  uVar5 = fn_823AA970(param_4);
  *(uint *)(iVar10 + 0x40) = uVar5;
  fn_82897568(*(void **)(param_1 + 0x34),*(void **)(*(int *)(param_1 + 0x38) + 0x30),param_1 + 0x20)
  ;
  fn_828977F0(*(int *)(param_1 + 0x34),(ulonglong)*(uint *)(*(int *)(param_1 + 0x34) + 0x38),1);
  fn_828921E8((void *)(param_1 + 0x3c),4,(void *)0x0);
  fn_828922B0((void *)(param_1 + 0x3c),4,'\0');
  uVar5 = fn_828A12E8(*(int *)(param_1 + 0x10));
  fn_82892E00(uVar5,param_1);
  piVar9 = (int *)fn_825089A0();
  uVar4 = (**(code **)(*piVar9 + 0xc))();
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  fn_829E53B0(auStack_50);
  return;
}
