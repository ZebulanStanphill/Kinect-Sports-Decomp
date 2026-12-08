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
extern int fn_8225F670();
extern int fn_8225FDE0();
extern unsigned int fn_822750C8();
extern void fn_82279CA0();
extern int fn_8229DCA8();
extern void fn_8229E410();
extern int fn_8249ABC0();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern void fn_82A1C0C0();
extern int fn_82A1E0C0();
extern void fn_82E1CAD0();
extern void fn_82E1CB08();
extern void fn_82E1CB88();
extern void fn_82E1CC60();
extern void fn_82E1CCA8();
extern int fn_82F64020();
extern unsigned int lbl_821A8C90;
extern unsigned int lbl_832765BC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82283808(int param_1,uint param_2)

{
  char *pcVar3;
  int iVar4;
  ulonglong uVar1;
  uint uVar5;
  int iVar6;
  longlong lVar2;
  void *pvVar7;
  undefined8 uVar8;
  double dVar9;
  undefined1 auStack_1c50 [32];
  undefined2 uStack_1c30;
  undefined1 auStack_1c2e [510];
  undefined2 uStack_1a30;
  undefined1 auStack_1a2e [510];
  undefined2 uStack_1830;
  undefined1 auStack_182e [510];
  undefined2 uStack_1630;
  undefined1 auStack_162e [510];
  undefined2 uStack_1430;
  undefined1 auStack_142e [510];
  undefined2 uStack_1230;
  undefined1 auStack_122e [510];
  undefined2 uStack_1030;
  undefined1 auStack_102e [2046];
  undefined2 uStack_830;
  undefined1 auStack_82e [2062];
  
  *(uint *)(param_1 + 0x160) = param_2;
  if (param_2 == 0) {
    uVar8 = 0xffffffff821a8ae0;
  }
  else if (param_2 == 1) {
    uVar8 = 0xffffffff821a8ae8;
  }
  else if (param_2 < 3) {
    uVar8 = 0xffffffff821a8af8;
  }
  else if (param_2 == 3) {
    uVar8 = 0xffffffff821a8b04;
  }
  else if (param_2 < 5) {
    uVar8 = 0xffffffff821a8b0c;
  }
  else if (param_2 == 5) {
    uVar8 = 0xffffffff821a8b14;
  }
  else {
    uVar8 = 0xffffffff821a6774;
  }
  fn_82F64020(auStack_1c50,0x14,uVar8);
  dVar9 = (double)*(float *)(param_1 + 0x15c);
  iVar6 = *(int *)(param_1 + 0x164);
  pcVar3 = (char *)fn_8225F670();
  if ((*pcVar3 != '\0') && (iVar4 = fn_8225FDE0(0x65,1), iVar4 == 0)) {
    uVar1 = 0x65;
    fn_82E1CAD0(0x65);
    if ((uVar1 & 0xff) != 0) {
      fn_82E1CC60(-0x7de585fc,(float)dVar9);
      fn_82E1CB08("OptionSelected",auStack_1c50,(void *)0x0);
      fn_82E1CB88(-0x7de585d8,iVar6);
      fn_82E1CCA8();
    }
  }
  *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
  if (param_2 == 0) {
    fn_82279CA0(param_1,1);
    uStack_1630 = 0;
    memset(auStack_162e,0,0x1fe);
    uStack_830 = 0;
    memset(auStack_82e,0,0x7fe);
    uStack_1830 = 0;
    memset(auStack_182e,0,0x1fe);
    uStack_1a30 = 0;
    memset(auStack_1a2e,0,0x1fe);
    fn_82528BF8(DAT_8327672c,"pause_quit",&uStack_1630,0x100,0,1);
    fn_82528BF8(DAT_8327672c,"pause_quitquestion",&uStack_830,0x400,0,1);
    fn_82528BF8(DAT_8327672c,"pause_confirmyes",&uStack_1830,0x100,0,1);
    fn_82528BF8(DAT_8327672c,"pause_confirmno",&uStack_1a30,0x100,0,1);
    lVar2 = 0x434;
    fn_8265C9E0(0x434);
    if (lVar2 == 0) goto LAB_82283c48;
    *(undefined ***)((int)lVar2 + 0x41c) = &lbl_821A8C90;
    fn_8229DCA8(lVar2,&uStack_1630,&uStack_830,&uStack_1830,&uStack_1a30,0xffffffff82283cc8,param_1,
                1);
  }
  else {
    if (param_2 != 1) {
      if (param_2 < 3) {
        fn_82279CA0(param_1,1);
        iVar6 = fn_8249ABC0();
        *(undefined4 *)(iVar6 + 0x80) = 1;
        return;
      }
      if (param_2 != 4) {
        if (param_2 != 5) {
          return;
        }
        uVar5 = fn_822750C8();
        fn_82A1E0C0(0,0,0xffffffff82283c60,uVar5,0,0);
        return;
      }
      uVar5 = fn_822750C8();
      fn_82A1C0C0((longlong)(int)uVar5);
      return;
    }
    fn_82279CA0(param_1,1);
    uStack_1c30 = 0;
    memset(auStack_1c2e,0,0x1fe);
    uStack_1030 = 0;
    memset(auStack_102e,0,0x7fe);
    uStack_1230 = 0;
    memset(auStack_122e,0,0x1fe);
    uStack_1430 = 0;
    memset(auStack_142e,0,0x1fe);
    if (lbl_832765BC == 0) {
      fn_82528BF8(DAT_8327672c,"pause_restart",&uStack_1c30,0x100,0,1);
      pcVar3 = "pause_restartquestion";
    }
    else {
      fn_82528BF8(DAT_8327672c,"pause_party_restart",&uStack_1c30,0x100,0,1);
      pcVar3 = "pause_party_restartquestion";
    }
    fn_82528BF8(DAT_8327672c,pcVar3,&uStack_1030,0x400,0,1);
    fn_82528BF8(DAT_8327672c,"pause_confirmyes",&uStack_1230,0x100,0,1);
    fn_82528BF8(DAT_8327672c,"pause_confirmno",&uStack_1430,0x100,0,1);
    lVar2 = 0x434;
    fn_8265C9E0(0x434);
    if (lVar2 == 0) {
LAB_82283c48:
      pvVar7 = (void *)0x0;
      goto LAB_82283c4c;
    }
    *(undefined ***)((int)lVar2 + 0x41c) = &lbl_821A8C90;
    fn_8229DCA8(lVar2,&uStack_1c30,&uStack_1030,&uStack_1230,&uStack_1430,0xffffffff82283e98,param_1
                ,1);
  }
  pvVar7 = (void *)lVar2;
LAB_82283c4c:
  *(void **)(param_1 + 0x144) = pvVar7;
  fn_8229E410(pvVar7);
  return;
}
