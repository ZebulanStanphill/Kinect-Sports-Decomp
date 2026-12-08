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
extern void fn_8268CC00();
extern void fn_82758858();
extern void fn_82759900();
extern int fn_8275F338();
extern void fn_8275FA28();
extern void fn_827601F0();
extern void fn_82763948();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82765D90(int *param_1,void *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [32];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  
  (**(code **)(**(int **)((int)param_2 + 0xc) + 0x14))(&iStack_d0);
  piVar1 = param_1 + 0x14;
  iVar5 = (iStack_c4 - iStack_cc) * 0x14;
  dVar6 = (double)(longlong)iVar5;
  iVar2 = param_1[0x15];
  iVar4 = (iStack_c8 - iStack_d0) * 0x14;
  dVar7 = (double)(longlong)iVar4;
  fn_82758858(piVar1,(int)piVar1,1);
  if (iVar2 == 0) {
    fn_827601F0((void *)*piVar1,1);
  }
  fn_8268CC00(auStack_c0);
  fn_82759900((void *)*piVar1,(-(param_3 != '\0') & 0xfeU) + 0x43,param_2,auStack_c0);
  dVar8 = 0.0;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 1;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = (int)(float)dVar7;
  param_1[4] = (int)(float)dVar6;
  (**(code **)(*param_1 + 8))(param_1,param_1 + 1);
  param_1[0x1a] = (int)(float)dVar8;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x10;
  if (param_1[0x11] == 0) {
    *(undefined2 *)((int)param_1 + 0x4e) = 0x20;
  }
  uStack_84 = 0;
  uStack_80 = 0;
  uVar3 = 0;
  uStack_7c = 0;
  iVar2 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_6b = 0;
  uStack_a0 = 0;
  uStack_9c = 1;
  uStack_98 = 0;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 4;
  fn_8275FA28(&uStack_a0,0,0,0);
  fn_82763948(&uStack_a0,iVar4,iVar2,uVar3);
  fn_82763948(&uStack_a0,0,iVar5,0);
  fn_82763948(&uStack_a0,(iStack_c8 - iStack_d0) * -0x14,0,0);
  fn_82763948(&uStack_a0,0,(iStack_c4 - iStack_cc) * -0x14,0);
  fn_8275F338(&uStack_a0,param_1 + 0x11,param_1 + 0xd);
  fn_8267BE38(uStack_84);
  return;
}
