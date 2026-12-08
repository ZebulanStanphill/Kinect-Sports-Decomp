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

extern unsigned int DAT_8327672c;
extern void fn_822315A0();
extern int fn_8225F160();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82279C58();
extern int fn_8227F818();
extern int fn_82528BF8();
extern int fn_82672C20();
extern unsigned int lbl_821A89BC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_8227F950(undefined4 *param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  void **ppvVar5;
  undefined2 *puVar6;
  longlong lVar7;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  char *pcStack_488;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  int iStack_478;
  undefined1 auStack_470 [4];
  void *pvStack_46c;
  undefined1 auStack_468 [4];
  void *pvStack_464;
  undefined1 auStack_460 [4];
  void *apvStack_45c [3];
  undefined1 auStack_450 [8];
  undefined2 *puStack_448;
  undefined1 auStack_440 [8];
  undefined2 *puStack_438;
  undefined2 uStack_430;
  undefined1 auStack_42e [510];
  undefined2 uStack_230;
  undefined1 auStack_22e [518];
  
  fn_8227F818(param_1,param_2,0xffffffff820e975c);
  ppvVar5 = apvStack_45c;
  *param_1 = &lbl_821A89BC;
  uStack_490 = 0;
  uStack_48c = 0;
  lVar7 = 2;
  do {
    ppvVar5[3] = (void *)0x0;
    ppvVar5 = ppvVar5 + 4;
    *ppvVar5 = (void *)0x0;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  uStack_480 = 0;
  uStack_47c = 0;
  uStack_430 = 0;
  memset(auStack_42e,0,0x1fe);
  uStack_230 = 0;
  memset(auStack_22e,0,0x1fe);
  if ((param_3 & 0xffffffff) < 9) {
    bVar1 = (int)param_3 != 0;
    if (param_3 == 1 && bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "screen_2";
      pcVar4 = "loading_screen2instruction";
    }
    else if (param_3 == 2 && bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "screen_3a";
      pcVar4 = "loading_screen3ainstruction";
    }
    else if (param_3 == 3 && bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "screen_3b";
      pcVar4 = "loading_screen3binstruction";
    }
    else if (param_3 == 4 && bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "screen_3c";
      pcVar4 = "loading_screen3cinstruction";
    }
    else if (param_3 == 5 && bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "screen_4";
      pcVar4 = "loading_screen4instruction";
    }
    else if (param_3 == 6 && bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "screen_5";
      pcVar4 = "loading_screen5instruction";
    }
    else if (param_3 == 7 && bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "howtopause";
      pcVar4 = "loading_screenhowtopauseinstruction";
    }
    else if (bVar1) {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "live";
      pcVar4 = "loading_screenliveinstruction";
    }
    else {
      fn_82273CD8(&uStack_490,4);
      pcStack_488 = "screen_1";
      pcVar4 = "loading_screen1instruction";
    }
    fn_82528BF8(DAT_8327672c,pcVar4,&uStack_430,0x100,0,1);
  }
  puVar2 = (undefined4 *)fn_82279C58(auStack_468,param_1);
  fn_82672C20(*puVar2,0xffffffff821a8974,&uStack_490,1);
  if (pvStack_464 != (void *)0x0) {
    fn_822315A0(pvStack_464);
  }
  fn_82528BF8(DAT_8327672c,"loading_gameloading",&uStack_230,0x100,0,1);
  fn_82273CD8(auStack_450,5);
  puStack_448 = &uStack_430;
  fn_82273CD8(auStack_440,5);
  puStack_438 = &uStack_230;
  puVar2 = (undefined4 *)fn_82279C58(auStack_470,param_1);
  fn_82672C20(*puVar2,0xffffffff821a7fc4,auStack_450,2);
  if (pvStack_46c != (void *)0x0) {
    fn_822315A0(pvStack_46c);
  }
  iVar3 = fn_8225F160();
  fn_82273CD8(&uStack_480,4);
  iStack_478 = param_4 * 0x20 + iVar3 + 0x6c;
  puVar2 = (undefined4 *)fn_82279C58(auStack_460,param_1);
  fn_82672C20(*puVar2,0xffffffff821a899c,&uStack_480,1);
  if (apvStack_45c[0] != (void *)0x0) {
    fn_822315A0(apvStack_45c[0]);
  }
  fn_82273C88(&uStack_480);
  puVar6 = &uStack_430;
  lVar7 = 1;
  do {
    puVar6 = puVar6 + -8;
    fn_82273C88(puVar6);
    lVar7 = lVar7 + -1;
  } while (-1 < lVar7);
  fn_82273C88(&uStack_490);
  return param_1;
}
