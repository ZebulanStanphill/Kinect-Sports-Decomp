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

extern unsigned int DAT_831c1e78;
extern unsigned int DAT_83296ae0;
extern unsigned int DAT_83296ba8;
extern int fn_82270B70();
extern int fn_82281868();
extern int fn_822819E0();
extern int fn_822847A8();
extern void fn_82292BC0();
extern void fn_82292C30();
extern void fn_82292D50();
extern int fn_8251F720();
extern int fn_82536590();
extern void fn_8254B438();
extern int fn_8255B1E0();
extern double fn_828094D0();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_821BD534;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8247C448(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  char cVar6;
  double dVar7;
  double dVar8;
  uint auStack_90 [4];
  undefined *puStack_80;
  int iStack_7c;
  undefined **ppuStack_70;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(int *)(param_1 + 8) == 6) {
    iVar3 = 2;
  }
  else if (*(int *)(param_1 + 8) == 7) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x90) + 0x30);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x40) = iVar3;
  *(undefined4 *)(param_1 + 0x48) = 1;
  if (iVar3 == 0) {
    iVar3 = param_1 + 0x30;
  }
  else {
    iVar3 = (iVar3 + 9) * 4 + *(int *)(param_1 + 0x44);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      fn_822819E0(iVar1,iVar3);
    }
  }
  else {
    fn_82281868(iVar1,iVar3,0);
  }
  ppuStack_70 = &puStack_80;
  uStack_50 = 0;
  puStack_80 = &lbl_821BD534;
  iStack_7c = param_1 + 0x10;
  uVar2 = fn_822847A8(0,&puStack_80,0,auStack_60,2,1);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (*(int *)(param_1 + 0x40) == 2) {
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  fn_82292BC0(0,0,0);
  fn_82292C30(0);
  fn_82292D50(1);
  fn_8254B438(*(void **)(*(int *)(param_1 + 0x94) + 0x8c8));
  if (*(int *)(param_1 + 8) == 3) {
    iVar3 = fn_82864988(auStack_60,0xffffffff821bcf70);
    auStack_90[0] = fn_828647D8(iVar3);
    fn_82864898(auStack_60);
    fn_82536590(auStack_90,0);
    if (*(int *)(param_1 + 0x9c) != 0) {
      fn_8255B1E0(0x3ff6666660000000,*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x844),
                  param_1 + 0x9c,1,0,0,0,1);
    }
  }
  if (*(int *)(param_1 + 8) == 7) {
    if (*(int *)(param_1 + 0x98) != 0) {
      fn_8255B1E0(0,*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x844),param_1 + 0x98,1,0,0,0,1);
    }
  }
  else {
    cVar4 = 'p';
    pcVar5 = "partymode";
    cVar6 = *(char *)(*(int *)(param_1 + 0x44) + 0x34);
    if (cVar6 == 'p') {
      cVar6 = 'p';
      do {
        pcVar5 = pcVar5 + 1;
        if (cVar6 == '\0') goto LAB_8247c684;
        cVar4 = *pcVar5;
        cVar6 = pcVar5[*(int *)(param_1 + 0x44) + 0x7de44390];
      } while (cVar6 == cVar4);
    }
    if (cVar6 == cVar4) {
LAB_8247c684:
      if (*(int *)(param_1 + 0xa0) != 0) {
        fn_82270B70();
        iVar3 = *(int *)(DAT_83296ae0 + 0x6c);
        if (*(int *)(DAT_83296ae0 + 0x6c) == 3) {
          iVar3 = DAT_83296ba8;
        }
        dVar8 = (double)*(float *)(&DAT_831c1e78 + iVar3 * 0xc);
        dVar7 = fn_828094D0();
        *(float *)(param_1 + 0xac) = (float)(dVar8 / (double)(float)(dVar7 * 2.0));
        uVar2 = fn_8251F720(param_1 + 0xa0,0);
        *(undefined4 *)(param_1 + 0xa4) = uVar2;
      }
    }
  }
  return;
}
