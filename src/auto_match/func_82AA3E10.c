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

extern int fn_82AA1C90();
extern void fn_82AA2720();
extern int fn_82ABD8D8();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_82AA3E10(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  
  fStack_a0 = 0.0;
  memset(&fStack_9c,0,0x50);
  fn_82ABD8D8(param_1,param_3,&fStack_a0);
  bVar1 = param_2 == 1;
  if (bVar1) {
    uVar3 = 0xffffffff82032788;
  }
  else {
    uVar3 = 0xffffffff82032780;
  }
  fn_82AA1C90(param_4,0xffffffff820d3a3c,uVar3);
  iVar2 = (int)param_4;
  fn_82AA2720(iVar2,0xffffffff821ce7a4);
  fn_82AA1C90(param_4,0xffffffff821cc86c);
  dVar7 = (double)fStack_a0;
  dVar8 = (double)fStack_9c;
  if (dVar8 == dVar7) {
    fn_82AA1C90(param_4,0xffffffff820d3a18,dVar7,(double)(float)(dVar7 * 0.75));
  }
  else {
    fn_82AA1C90(dVar7,dVar8,param_4,0xffffffff820d39e8,dVar7,dVar8,(double)(float)(dVar7 * 0.75),
                (double)(float)(dVar8 * 0.75));
  }
  if (fStack_88 == fStack_8c) {
    fn_82AA1C90(param_4,0xffffffff820d39d8,(int)fStack_8c);
  }
  else {
    fn_82AA1C90(param_4,0xffffffff820d39c8,(int)fStack_8c,(int)fStack_88);
  }
  if (fStack_90 == fStack_94) {
    fn_82AA1C90(param_4,0xffffffff820d39b8,(int)fStack_94);
  }
  else {
    fn_82AA1C90(param_4,0xffffffff820d39a4,(int)fStack_94,(int)fStack_90);
  }
  fn_82AA2720(iVar2,0xffffffff821ce7a4);
  fn_82AA1C90(param_4,0xffffffff821cc86c);
  fn_82AA1C90(param_4,0xffffffff820d39a0);
  fn_82AA1C90(param_4,0xffffffff820d398c,(int)fStack_84);
  uVar3 = 0xffffffff82029a30;
  if (bVar1) {
    fn_82AA1C90(param_4,0xffffffff821aa89c);
    lVar4 = (ulonglong)uStack_60 + 1;
    trapWord(6,lVar4,0);
    uVar6 = (longlong)(0x40 / (int)lVar4) * 3;
    if ((int)uVar6 < 0x20) goto LAB_82aa40bc;
    uVar6 = 0x1f;
  }
  else {
    fn_82AA1C90(param_4,0xffffffff820d3974,(int)fStack_98);
    lVar4 = (ulonglong)uStack_60 + 1;
    trapWord(6,lVar4,0);
    uVar6 = (longlong)(0x40 / (int)lVar4) * 3;
    if ((int)uVar6 < 0x40) {
LAB_82aa40bc:
      uVar5 = 0xffffffff82196582;
      if ((uVar6 & 0xffffffff) == 1) goto LAB_82aa40d0;
    }
    else {
      uVar6 = 0x3f;
    }
  }
  uVar5 = uVar3;
LAB_82aa40d0:
  if (uStack_60 == 0) {
    uVar3 = 0xffffffff82196582;
  }
  fn_82AA1C90(param_4,0xffffffff820d395c,lVar4,uVar3,uVar6,uVar5);
  fn_82AA2720(iVar2,0xffffffff821ce7a4);
  fn_82AA1C90(param_4,0xffffffff821cc86c);
  if (fStack_80 == fStack_7c) {
    fn_82AA1C90(param_4,0xffffffff820d3920,(int)fStack_80);
  }
  else {
    fn_82AA1C90(param_4,0xffffffff820d38e0,(int)fStack_80,(int)fStack_7c);
  }
  fn_82AA2720(iVar2,0xffffffff821ce7a4);
  fn_82AA1C90(param_4,0xffffffff821cc86c);
  if (iStack_78 != 0) {
    fn_82AA1C90(param_4,0xffffffff820d3890);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
    fn_82AA1C90(param_4,0xffffffff820d3878);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  if (iStack_74 != 0) {
    fn_82AA1C90(param_4,0xffffffff820d3828);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
    fn_82AA1C90(param_4,0xffffffff820d37e0);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  if (iStack_70 != 0) {
    fn_82AA1C90(param_4,0xffffffff820d3788);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  if (iStack_6c != 0) {
    fn_82AA1C90(param_4,0xffffffff820d3740);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  if (iStack_68 != 0) {
    fn_82AA1C90(param_4,0xffffffff820d36f0);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
    fn_82AA1C90(param_4,0xffffffff820d36c8);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  if (iStack_64 != 0) {
    fn_82AA1C90(param_4,0xffffffff820d3678);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
    fn_82AA1C90(param_4,0xffffffff820d3648);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  if (((uVar6 & 0xffffffff) == 9) || ((uVar6 & 0xffffffff) == 6)) {
    fn_82AA1C90(param_4,0xffffffff820d35f8);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  if ((uVar6 & 0xffffffff) == 3) {
    fn_82AA1C90(param_4,0xffffffff820d35a8);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
    if ((int)(uStack_60 + 1) < 0x39) {
      uVar3 = 0xffffffff820d3530;
    }
    else {
      uVar3 = 0xffffffff820d3568;
    }
    fn_82AA1C90(param_4,uVar3);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
    if (bVar1) {
      uVar3 = 0xffffffff820d351c;
    }
    else {
      uVar3 = 0xffffffff820d3508;
    }
    fn_82AA1C90(param_4,0xffffffff820d34d8,uVar3);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
    fn_82AA1C90(param_4,0xffffffff820d34b4,(-bVar1 & 6U) + 0x50);
    fn_82AA2720(iVar2,0xffffffff821ce7a4);
    fn_82AA1C90(param_4,0xffffffff821cc86c);
  }
  fn_82AA2720(iVar2,0xffffffff821ce7a4);
  fn_82AA1C90(param_4,0xffffffff821cc86c);
  return 0;
}
