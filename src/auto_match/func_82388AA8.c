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

extern unsigned int DAT_831d270c;
extern unsigned int DAT_831d2714;
extern int fn_82250A18();
extern int fn_8225F160();
extern int fn_82278B40();
extern void fn_8229F618();
extern int fn_822AA770();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern int fn_8236FB68();
extern int fn_82371F70();
extern int fn_82372F88();
extern void fn_823807F0();
extern int fn_82389000();
extern void fn_8238A5C0();
extern int fn_824C97F0();
extern int fn_82508078();
extern int fn_82520780();
extern void fn_825604A0();
extern unsigned char fn_8288B760();
extern float lbl_831D2708;
extern unsigned int lbl_83265A28;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82388AA8(void *param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar7;
  undefined8 uVar5;
  int iVar8;
  int iVar9;
  byte bVar11;
  uint uVar10;
  longlong lVar6;
  uint uVar12;
  int *piVar13;
  
  iVar1 = *(int *)((int)param_1 + 8);
  fn_82278B40((void *)(iVar1 + 0x9a0));
  fn_82371F70(iVar1);
  fn_822AF138((void *)**(undefined4 **)(iVar1 + 0xc),7);
  fn_822AF138(*(void **)(*(int *)(iVar1 + 0xc) + 4),7);
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  iVar7 = fn_82520780(&lbl_83265A28,DAT_831d270c);
  *(int *)((int)param_1 + 0x4c) = iVar7;
  fn_8238A5C0(param_1,-0x7de4f3bc);
  uVar5 = fn_82372F88(*(undefined4 *)((int)param_1 + 8));
  fn_82389000(param_1,uVar5,1);
  fn_82389000(param_1,(int)uVar5 == 0,0);
  iVar7 = *(int *)((int)param_1 + 8);
  *(undefined4 *)(iVar7 + 0x344) = 0;
  pvVar2 = *(void **)(*(int *)(iVar7 + 0xd4) + 0xc);
  if (*(int *)((int)pvVar2 + 0x58) != 0) {
    fn_8229F618(pvVar2);
  }
  piVar3 = (int *)(*(undefined4 **)(iVar1 + 0xa8))[1];
  for (piVar13 = (int *)**(undefined4 **)(iVar1 + 0xa8); piVar13 != piVar3; piVar13 = piVar13 + 2) {
    fn_824C97F0(*(void **)(*piVar13 + 0x28),"HeroMoment");
  }
  iVar7 = fn_8225F160();
  if ((*(int *)(iVar7 + 0x40) == 1) && (*(int *)(*(int *)(iVar1 + 0x30) + 8) != 0)) {
    iVar7 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar7 = fn_82250A18();
    }
    if ((*(char *)(iVar7 + 4) == '\0') &&
       (iVar7 = *(int *)(*(int *)(iVar1 + 0x30) + 8), *(int *)(iVar7 + 0x22c) != 0)) {
      fn_825604A0((void *)(iVar7 + 0x20));
      *(undefined4 *)(iVar7 + 0x22c) = 0;
    }
  }
  iVar7 = *(int *)((int)param_1 + 8);
  *(undefined4 *)((int)param_1 + 0xc) = lbl_831D2708;
  uVar4 = DAT_831d2714;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = uVar4;
  if (*(int *)(iVar7 + 0x204) == 0) {
    iVar8 = fn_82372F88(iVar7);
    iVar9 = fn_822AA770(*(undefined4 *)(**(int **)(iVar7 + 8) + iVar8 * 4));
    if (iVar9 == 0) {
      uVar12 = 0;
    }
    else if (*(int *)(iVar9 + 0x168) == 0) {
      uVar12 = *(uint *)(iVar9 + 0x16c);
    }
    else {
      bVar11 = fn_8288B760(*(int *)(iVar9 + 0x168));
      uVar12 = (uint)bVar11;
    }
    piVar13 = *(int **)(**(int **)(iVar7 + 8) + iVar8 * 4);
    uVar10 = fn_822ABA88(*(void **)(piVar13[4] * 4 + *piVar13),0);
    if (*(int *)(uVar10 + 0x168) == 0) {
      uVar10 = *(uint *)(uVar10 + 0x16c);
    }
    else {
      bVar11 = fn_8288B760(*(int *)(uVar10 + 0x168));
      uVar10 = (uint)bVar11;
    }
    if ((*(int *)(iVar7 + 0xcc) == iVar8) || ((uVar12 != 0 && (uVar10 != 0)))) {
      *(undefined4 *)((int)param_1 + 0x14) = 1;
      *(undefined4 *)((int)param_1 + 0x1c) = 1;
      goto LAB_82388d04;
    }
  }
  *(undefined4 *)((int)param_1 + 0x14) = 0;
LAB_82388d04:
  fn_823807F0(*(void **)(iVar1 + 0x664),0xb);
  lVar6 = fn_8236FB68(0x29);
  iVar7 = 0;
  if (lVar6 != 0) {
    iVar7 = fn_82508078(*(void **)(iVar1 + 0xa4),(int)lVar6,0);
  }
  return iVar7;
}
