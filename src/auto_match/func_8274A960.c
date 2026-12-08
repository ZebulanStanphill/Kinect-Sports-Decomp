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

extern void fn_8267BE38();
extern void fn_8267C4F0();
extern void fn_8268AFB0();
extern void fn_8268AFD8();
extern void fn_8268B1F0();
extern int fn_8268B330();
extern void fn_8268BEA8();
extern int fn_8268C510();
extern void fn_826944C8();
extern int fn_82694610();
extern void fn_82696330();
extern int fn_82696D38();
extern int fn_826A70B0();
extern void fn_826A7398();
extern int fn_82749D00();
extern int fn_82749D70();
extern int fn_82749DE0();
extern unsigned int fn_8274A8E0();
extern unsigned int lbl_831E7E64;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_27 */

int * fn_8274A960(int *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar9;
  ulonglong uVar8;
  longlong lVar10;
  uint *puVar11;
  longlong lVar12;
  char in_RESERVE;
  byte bVar13;
  uint auStack_e0 [4];
  uint uStack_d0;
  undefined4 uStack_cc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int aiStack_98 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  
  lVar12 = param_2 + 0x78;
  fn_8268AFB0(&uStack_d0,lbl_831E7E64);
  pvVar3 = (void *)param_2;
  lVar10 = param_2;
  fn_826A7398(pvVar3);
  piVar4 = (int *)fn_8274A8E0((void *)((int)lVar10 + 8));
  uStack_b8 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4,&uStack_b8);
  }
  fn_8268B1F0(&uStack_d0,"A=t",-1);
  if ((piVar4 == (int *)0x0) || ((uStack_b8 & 1) != 0)) {
    pcVar9 = "&MP3=f";
  }
  else {
    pcVar9 = "&MP3=t";
  }
  fn_8268B1F0(&uStack_d0,pcVar9,-1);
  if ((piVar4 == (int *)0x0) || ((uStack_b8 & 4) != 0)) {
    pcVar9 = "&SA=f";
  }
  else {
    pcVar9 = "&SA=t";
  }
  fn_8268B1F0(&uStack_d0,pcVar9,-1);
  fn_8268B1F0(&uStack_d0,"&SV=f",-1);
  fn_8268B1F0(&uStack_d0,"&EV=f",-1);
  fn_8268B1F0(&uStack_d0,"&IME=",-1);
  lVar10 = param_2;
  fn_826A7398(pvVar3);
  pvVar5 = (void *)(**(code **)(*(int *)(lVar10 + 8) + 0xc))(lVar10 + 8,0x1b);
  if (pvVar5 == (void *)0x0) {
    pcVar9 = "f";
  }
  else {
    fn_8267C4F0(pvVar5);
    pcVar9 = "t";
  }
  fn_8268B1F0(&uStack_d0,pcVar9,-1);
  fn_8268B1F0(&uStack_d0,"&AE=f",-1);
  fn_8268B1F0(&uStack_d0,"&VE=f",-1);
  fn_8268B1F0(&uStack_d0,"&ACC=f",-1);
  fn_8268B1F0(&uStack_d0,"&PR=f",-1);
  fn_8268B1F0(&uStack_d0,"&SP=f",-1);
  fn_8268B1F0(&uStack_d0,"&SB=f",-1);
  fn_8268B1F0(&uStack_d0,"&DEB=f",-1);
  fn_8268B1F0(&uStack_d0,"&V=",-1);
  fn_8268B330(auStack_e0);
  puVar6 = (undefined4 *)fn_82749DE0(aiStack_98,lVar12);
  fn_8268C510(&uStack_b4,*(undefined4 *)*puVar6);
  lVar10 = (ulonglong)*(uint *)(aiStack_98[0] + 8) - 1;
  *(int *)(aiStack_98[0] + 8) = (int)lVar10;
  if (lVar10 == 0) {
    fn_826944C8(aiStack_98[0]);
  }
  fn_826A70B0((uint *)(uStack_b4 & 0xfffffffc) + 2,*(uint *)(uStack_b4 & 0xfffffffc) & 0x7fffffff,
              auStack_e0);
  fn_8268B1F0(&uStack_d0,(uint *)(auStack_e0[0] & 0xfffffffc) + 2,
              *(uint *)(auStack_e0[0] & 0xfffffffc) & 0x7fffffff);
  fn_8268B1F0(&uStack_d0,"&M=",-1);
  fn_8268BEA8(auStack_e0);
  puVar6 = (undefined4 *)fn_82749D00(&iStack_a0,lVar12);
  fn_8268C510(&uStack_b0,*(undefined4 *)*puVar6);
  lVar10 = (ulonglong)*(uint *)(iStack_a0 + 8) - 1;
  *(int *)(iStack_a0 + 8) = (int)lVar10;
  if (lVar10 == 0) {
    fn_826944C8(iStack_a0);
  }
  fn_826A70B0((uint *)(uStack_b0 & 0xfffffffc) + 2,*(uint *)(uStack_b0 & 0xfffffffc) & 0x7fffffff,
              auStack_e0);
  fn_8268B1F0(&uStack_d0,(uint *)(auStack_e0[0] & 0xfffffffc) + 2,
              *(uint *)(auStack_e0[0] & 0xfffffffc) & 0x7fffffff);
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_7c = 1;
  uStack_64 = 0x3f800000;
  uStack_80 = 1;
  uStack_68 = 0x3f800000;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_60 = 0;
  lVar10 = param_2;
  fn_826A7398(pvVar3);
  (**(code **)(*(int *)lVar10 + 0x68))();
  fn_8268B1F0(&uStack_d0,"&R=",-1);
  auStack_40[0] = 4;
  uStack_38 = uStack_90;
  fn_82696D38(&puStack_ac,auStack_40,param_2,0xffffffffffffffff,0);
  fn_8268B1F0(&uStack_d0,(void *)*puStack_ac,-1);
  uVar1 = puStack_ac[2];
  puStack_ac[2] = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    fn_826944C8((int)puStack_ac);
  }
  fn_82696330(auStack_40);
  fn_8268B1F0(&uStack_d0,"x",-1);
  auStack_50[0] = 4;
  uStack_48 = uStack_8c;
  fn_82696D38(&puStack_a8,auStack_50,param_2,0xffffffffffffffff,0);
  fn_8268B1F0(&uStack_d0,(void *)*puStack_a8,-1);
  uVar1 = puStack_a8[2];
  puStack_a8[2] = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    fn_826944C8((int)puStack_a8);
  }
  fn_82696330(auStack_50);
  fn_8268B1F0(&uStack_d0,"&DP=72",-1);
  fn_8268B1F0(&uStack_d0,"&COL=color",-1);
  fn_8268B1F0(&uStack_d0,"&AR=1.0",-1);
  fn_8268B1F0(&uStack_d0,"&OS=",-1);
  fn_8268BEA8(auStack_e0);
  puVar6 = (undefined4 *)fn_82749D70(&iStack_9c,lVar12);
  fn_8268C510(&uStack_a4,*(undefined4 *)*puVar6);
  lVar10 = (ulonglong)*(uint *)(iStack_9c + 8) - 1;
  bVar13 = (lVar10 == 0) << 1;
  *(int *)(iStack_9c + 8) = (int)lVar10;
  if (lVar10 == 0) {
    fn_826944C8(iStack_9c);
  }
  fn_826A70B0((uint *)(uStack_a4 & 0xfffffffc) + 2,*(uint *)(uStack_a4 & 0xfffffffc) & 0x7fffffff,
              auStack_e0);
  fn_8268B1F0(&uStack_d0,(uint *)(auStack_e0[0] & 0xfffffffc) + 2,
              *(uint *)(auStack_e0[0] & 0xfffffffc) & 0x7fffffff);
  fn_8268B1F0(&uStack_d0,"&L=en",-1);
  fn_8268B1F0(&uStack_d0,"&PT=External",-1);
  fn_8268B1F0(&uStack_d0,"&AVD=f",-1);
  fn_8268B1F0(&uStack_d0,"&LFD=f",-1);
  fn_8268B1F0(&uStack_d0,"&WD=f",-1);
  uVar8 = (ulonglong)uStack_d0;
  if (uVar8 == 0) {
    uVar8 = 0xffffffff82196582;
  }
  iVar7 = fn_82694610((ulonglong)*(uint *)lVar12 + 0x254,uVar8,uStack_cc);
  iVar2 = *(int *)(iVar7 + 8);
  *param_1 = iVar7;
  *(int *)(iVar7 + 8) = iVar2 + 1;
  lVar10 = ((ulonglong)uStack_a4 & 0xfffffffc) + 4;
  do {
    puVar11 = (uint *)lVar10;
    uVar8 = (ulonglong)*puVar11;
    if (in_RESERVE != '\0') {
      uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,lVar10);
      *puVar11 = uVar1;
      bVar13 = 2;
    }
  } while (!(bool)(bVar13 >> 1 & 1));
  bVar13 = (uVar8 == 1) << 1;
  if (uVar8 == 1) {
    fn_8267BE38((uint)((ulonglong)uStack_a4 & 0xfffffffc));
  }
  lVar10 = ((ulonglong)uStack_b0 & 0xfffffffc) + 4;
  do {
    puVar11 = (uint *)lVar10;
    uVar8 = (ulonglong)*puVar11;
    if (in_RESERVE != '\0') {
      uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,lVar10);
      *puVar11 = uVar1;
      bVar13 = 2;
    }
  } while (!(bool)(bVar13 >> 1 & 1));
  bVar13 = (uVar8 == 1) << 1;
  if (uVar8 == 1) {
    fn_8267BE38((uint)((ulonglong)uStack_b0 & 0xfffffffc));
  }
  lVar10 = ((ulonglong)uStack_b4 & 0xfffffffc) + 4;
  do {
    puVar11 = (uint *)lVar10;
    uVar8 = (ulonglong)*puVar11;
    if (in_RESERVE != '\0') {
      uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,lVar10);
      *puVar11 = uVar1;
      bVar13 = 2;
    }
  } while (!(bool)(bVar13 >> 1 & 1));
  bVar13 = (uVar8 == 1) << 1;
  if (uVar8 == 1) {
    fn_8267BE38((uint)((ulonglong)uStack_b4 & 0xfffffffc));
  }
  lVar10 = ((ulonglong)auStack_e0[0] & 0xfffffffc) + 4;
  do {
    puVar11 = (uint *)lVar10;
    uVar8 = (ulonglong)*puVar11;
    if (in_RESERVE != '\0') {
      uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,lVar10);
      *puVar11 = uVar1;
      bVar13 = 2;
    }
  } while (!(bool)(bVar13 >> 1 & 1));
  if (uVar8 == 1) {
    fn_8267BE38((uint)((ulonglong)auStack_e0[0] & 0xfffffffc));
  }
  fn_8268AFD8((int)&uStack_d0);
  return param_1;
}
