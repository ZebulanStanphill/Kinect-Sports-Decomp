typedef unsigned int uint, undefined4;
typedef unsigned char undefined1;
#define true 1
extern unsigned int *auStack_250;
extern unsigned int *auStack_450;
extern unsigned int *auStack_650;
extern unsigned int *auStack_660;
extern unsigned int *auStack_670;
extern unsigned int *auStack_680;
extern unsigned int *auStack_690;
extern int fn_82273C88();
extern int fn_82273CD8();
extern int fn_822902E8();
extern int fn_82290340();
extern int fn_82290458();
extern int fn_82290528();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern int fn_82528BF8();
extern int fn_8265CA20();
extern int fn_82672C20();
extern unsigned char fn_82672F30();
extern unsigned int iStack_6bc;
extern unsigned int iStack_6c0;
extern unsigned int lbl_83276728[];

extern unsigned int uStack_69c;
extern unsigned int uStack_6a0;

extern unsigned int uStack_6ac;
extern unsigned int uStack_6b0;



void fn_8228EDD0(int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar1;
  unsigned int uVar2;
  unsigned char cVar3;
  uint *puVar4;
  unsigned int uVar5;
  unsigned int uVar6;
  unsigned int uVar7;
  undefined1 *puVar8;
  int lVar9;
  struct { int first; int second; undefined4 third; } stack_pair_6c0;
  struct { undefined4 first; undefined4 second; undefined4 third; } stack_pair_6b0;
  struct { undefined4 first; undefined4 second; undefined4 third; } stack_pair_6a0;
  uint auStack_690 [4];
  undefined1 auStack_680 [8];
  undefined1 *puStack_678;
  undefined1 auStack_670 [8];
  undefined1 *puStack_668;
  undefined1 auStack_660 [8];
  undefined1 *puStack_658;
  undefined1 auStack_650 [512];
  undefined1 auStack_450 [512];
  undefined1 auStack_250 [560];

  uVar1 = fn_8251F720(param_4,0);
  if (uVar1 != 0) {
    uVar2 = fn_8251FBA8(uVar1);
    stack_pair_6c0.first = 0;
    stack_pair_6c0.second = 0;
    uVar2 = (uVar2 & 0xffffffff) >> 5;
    stack_pair_6c0.third = 0;
    uVar6 = uVar2 * 0x20 + uVar1;
    fn_82290340(&stack_pair_6c0.first,uVar2 << 1);
    auStack_690[0] = 0;
    auStack_690[1] = 0;
    auStack_690[2] = 0;
    fn_82290528(auStack_690,uVar2);
    uVar5 = (unsigned int)auStack_690[0];
    uVar2 = uVar5;
    uVar7 = uVar1;
    if ((uVar1 & 0xffffffff) < (uVar6 & 0xffffffff)) {
      do {
        fn_82528BF8(*(undefined4 *)(param_1 + 0x4c),uVar7,uVar2,0x100,0,0);
        stack_pair_6b0.third = (undefined4)uVar7;
        stack_pair_6b0.first = 0;
        stack_pair_6b0.second = 4;
        fn_82290458(&stack_pair_6c0.first,&stack_pair_6b0.first);
        stack_pair_6a0.third = (undefined4)uVar2;
        stack_pair_6a0.first = 0;
        stack_pair_6a0.second = 5;
        fn_82290458(&stack_pair_6c0.first,&stack_pair_6a0.first);
        fn_82273C88(&stack_pair_6a0.first);
        fn_82273C88(&stack_pair_6b0.first);
        uVar7 = uVar7 + 0x20;
        uVar2 = uVar2 + 0x200;
      } while ((uVar7 & 0xffffffff) < (uVar6 & 0xffffffff));
    }
    cVar3 = fn_82672F30(*(undefined4 *)(param_1 + 0x14),"_root.tutorialCtrl.parsedLoctext",0,stack_pair_6c0.first,
                              stack_pair_6c0.second - stack_pair_6c0.first >> 4,1);
    if (cVar3 != '\0') {
      fn_82672C20(*(undefined4 *)(param_1 + 0x14),"_root.tutorialCtrl.setupLoctext",0,0);
    }
    if (uVar5 != 0) {
      fn_8265CA20(uVar5);
    }
    fn_822902E8(&stack_pair_6c0.first);
  }
  puVar4 = auStack_690 + 1;
  lVar9 = 3;
  do {
    puVar4[3] = 0;
    puVar4 = puVar4 + 4;
    *puVar4 = 0;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  fn_82528BF8(lbl_83276728[1],"videotutorial_introtitle",auStack_450,0x100,0,1);
  fn_82273CD8(auStack_680,5);
  puStack_678 = auStack_450;
  fn_82528BF8(*(undefined4 *)(param_1 + 0x4c),param_2,auStack_650,0x100,0,0);
  fn_82273CD8(auStack_670,5);
  puStack_668 = auStack_650;
  fn_82528BF8(*(undefined4 *)(param_1 + 0x4c),param_3,auStack_250,0x100,0,0);
  fn_82273CD8(auStack_660,5);
  puStack_658 = auStack_250;
  fn_82672C20(*(undefined4 *)(param_1 + 0x14),"_root.tutorialCtrl.setupIntroLoctext",auStack_680,3);
  fn_82528BF8(lbl_83276728[1],"videotutorial_howtoseeagain",auStack_650,0x100,0,1);
  fn_82273CD8(auStack_680,5);
  puStack_678 = auStack_650;
  fn_82672C20(*(undefined4 *)(param_1 + 0x14),"_root.tutorialCtrl.setupOuttroLoctext",auStack_680,1);
  puVar8 = auStack_650;
  lVar9 = 2;
  do {
    puVar8 = puVar8 + -0x10;
    fn_82273C88(puVar8);
    lVar9 = lVar9 + -1;
  } while (-1 < lVar9);
  if ((uVar1 & 0xffffffff) != 0) {
    fn_8251FA58(uVar1);
  }
  return;
}
