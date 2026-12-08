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
extern unsigned int fn_823AB478();
extern void fn_82517978();
extern int fn_825224E8();
extern int fn_825225F8();
extern void fn_82522D98();
extern void fn_82599418();
extern int fn_827D59F0();
extern int fn_82A1EFC0();
extern unsigned int lbl_83265A24;
extern unsigned int lbl_832767C8;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82521DC8(int param_1,undefined8 param_2,int param_3)

{
  unsigned int stack0x0000001c = 0;
  unsigned int stack0x00000024 = 0;

  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack0000001c;
  int iStack00000024;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  
  iVar7 = (int)param_2;
  iStack0000001c = iVar7;
  iStack00000024 = param_3;
  if (param_3 == 0) {
    fn_825224E8(lbl_832767C8,param_2,2,0xffffffff82522050,0xffffffff825220c8,param_1);
  }
  else {
    uVar3 = 0x14;
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 4);
    fn_82522D98(0x14);
    piVar4 = (int *)uVar3;
    *piVar4 = iVar7;
    piVar4[1] = iVar2;
    piVar4[2] = iVar1;
    piVar4[3] = 0;
    uVar5 = fn_823AB478(iVar7);
    iVar1 = lbl_832767C8;
    iVar7 = (int)(((longlong)(int)uVar5 + 0x29U & 0xffffffff) << 2);
    if (*(int *)(iVar7 + lbl_832767C8) == 0) {
      uVar6 = fn_825224E8(lbl_832767C8,param_2,9,0,0,uVar3);
      *(undefined4 *)(iVar7 + iVar1) = uVar6;
    }
    iVar1 = lbl_832767C8;
    iVar7 = lbl_832767C8 + uVar5;
    *(undefined1 *)(iVar7 + 0x88) = 1;
    uStack_58 = 4;
    *(undefined4 *)((int)(((longlong)(int)uVar5 + 0x24U & 0xffffffff) << 2) + iVar1) = 0x40000000;
    *(undefined1 *)(iVar7 + 0x8c) = 0;
    uStack_5c = 2;
    uStack_60 = 1;
    fn_825225F8(&pvStack_50,&uStack_58,&uStack_5c,&stack0x0000001c,&uStack_60,&stack0x00000024,
                *(undefined4 *)((int)lbl_83265A24 + 0x2c4));
    iVar7 = 0x148;
    fn_82522D98(0x148);
    fn_82A1EFC0();
    *(int *)(iVar7 + 0x14) = param_1;
    uStack_58 = 0;
    uStack_54 = 0;
    fn_82517978(&uStack_58,pvStack_50,pvStack_4c,'\0');
    iVar7 = fn_827D59F0(lbl_83265A24,(int)&uStack_58,1,-0x7dade098,iVar7,(void *)0x0);
    *(int *)(param_1 + 0x10) = iVar7;
    fn_82599418();
    if (pvStack_4c != (void *)0x0) {
      fn_822315A0(pvStack_4c);
    }
  }
  return;
}
