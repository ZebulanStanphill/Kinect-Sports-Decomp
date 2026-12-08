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

extern int LZCOUNT();
extern int fn_8225C590();
extern int fn_8225DA18();
extern void fn_8225DB68();
extern int fn_8225F160();
extern int fn_82268ED8();
extern void fn_82284A40();
extern int fn_82286080();
extern int * fn_82286F08();
extern int fn_822886B0();
extern void fn_8228A540();
extern void fn_8228AF60();
extern int fn_822C5B18();
extern void fn_8234F298();
extern void fn_8265C9E0();
extern unsigned int lbl_821A96E0;
extern unsigned int lbl_83265988;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82288FB8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar4;
  longlong lVar3;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int **ppiVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_70;
  undefined1 auStack_6c [4];
  int *piStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  undefined8 uStack_5c;
  undefined **ppuStack_50;
  
  uVar2 = fn_8225C590();
  if ((void *)param_1[0x186] != (void *)0x0) {
    fn_82286F08((void *)param_1[0x186]);
  }
  iStack_70 = 0;
  iVar11 = 0;
  iVar9 = 0;
  uVar5 = (uint)LZCOUNT(*(int *)(param_1[0x47c] + 0x18b8) + -1) >> 5 ^ 1;
  if (uVar5 != 0xfffffffd) {
    puVar10 = param_1 + 0x1ab;
    do {
      if ((iVar9 != param_1[0x1a8]) && (puVar10[-1] == 0)) {
        uVar4 = fn_8225DA18(uVar2,*puVar10);
        param_1[iVar11 + 0x169] = uVar4;
        iVar11 = iStack_70 + 1;
        iStack_70 = iVar11;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x10;
    } while (iVar9 < (int)(uVar5 + 3));
  }
  if ((*(int *)(param_1[0x47c] + 0x18b8) == 1) && (param_1[0x1ca] == 3)) {
    ppuStack_50 = &puStack_60;
    piStack_68 = &iStack_70;
    puStack_60 = &lbl_821A96E0;
    uStack_5c = CONCAT44(piStack_68,param_1);
    puStack_64 = param_1;
    fn_8225DB68((void *)uVar2,&puStack_60);
    iVar11 = iStack_70;
  }
  while (iVar11 < 4) {
    param_1[iVar11 + 0x169] = 0;
    iVar11 = iStack_70 + 1;
    iStack_70 = iVar11;
  }
  if ((*(int *)(param_1[0x47c] + 0x18b8) == 1) && (param_1[0x1ca] == 3)) {
    param_1[0x171] = fn_82286080;
  }
  else {
    param_1[0x171] = 0;
  }
  fn_8225F160();
  if ((lbl_83265988 == 0) ||
     ((*(byte *)(*(int *)(*(int *)(lbl_83265988 + 0xf0) + 8) + 8) & 0x10) == 0)) {
    uVar5 = param_1[0x1a8];
    if (*(int *)(param_1[0x47c] + 0x18b8) == 1) {
      uVar5 = -((uVar5 < 2) - 1);
    }
    fn_8234F298((void *)(param_1[0x47c] + 0x234),uVar5,auStack_6c,&piStack_68);
    lVar3 = 0x3b0;
    fn_8265C9E0(0x3b0);
    if (lVar3 == 0) goto LAB_822891e4;
    uVar4 = param_1[0x47c];
    uVar1 = param_1[0x1a6];
    uVar2 = fn_822C5B18(&puStack_60,param_1 + 0x1a0);
    puVar7 = auStack_6c;
    ppiVar8 = &piStack_68;
  }
  else {
    lVar3 = 0x3b0;
    fn_8265C9E0(0x3b0);
    if (lVar3 == 0) {
LAB_822891e4:
      uVar4 = 0;
      goto LAB_822891e8;
    }
    uVar4 = param_1[0x47c];
    uVar1 = param_1[0x1a6];
    uVar2 = fn_822C5B18(&puStack_60,param_1 + 0x1a0);
    puVar7 = (undefined1 *)0x0;
    ppiVar8 = (int **)0x0;
  }
  uVar4 = fn_82268ED8(lVar3,param_1 + 0x150,*param_1,uVar2,uVar1,puVar7,ppiVar8,uVar4);
LAB_822891e8:
  param_1[0x186] = uVar4;
  fn_82284A40(param_1[0x47d],(uint)(param_1 + 0x2f4),0);
  fn_822886B0(param_1);
  if ((*(int *)(param_1[0x47c] + 0x18b8) == 1) && (param_1[0x1a8] == 1)) {
    pcVar6 = "ticker_teamsetupmember_fafteammate";
  }
  else {
    pcVar6 = "ticker_teamsetupmember_faf";
  }
  fn_8228A540(param_1,(int)pcVar6);
  fn_8228AF60(param_1,-0x7de69a7e);
  return;
}
