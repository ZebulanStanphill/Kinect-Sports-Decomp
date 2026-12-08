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

extern unsigned int DAT_8219090a;
extern unsigned int DAT_83276730;
extern unsigned int UNK_821908ce;
extern unsigned int UNK_821908ec;
extern int fn_8229DCA8();
extern void fn_8229E410();
extern int fn_82528BF8();
extern int fn_82528EE0();
extern void fn_8265C9E0();
extern __int64 fn_82E1DAA0();
extern unsigned int lbl_821A8C90;
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_82508348(undefined8 param_1,longlong param_2,int param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 *puVar5;
  ulonglong uVar3;
  longlong lVar4;
  char *pcVar6;
  char *pcVar7;
  undefined2 uStack_1650;
  undefined1 auStack_164e [510];
  undefined2 uStack_1450;
  undefined1 auStack_144e [510];
  undefined2 uStack_1250;
  undefined1 auStack_124e [510];
  undefined2 uStack_1050;
  undefined1 auStack_104e [2046];
  undefined2 uStack_850;
  undefined1 auStack_84e [2054];
  
  uVar2 = 0xc;
  fn_8265C9E0(0xc);
  if ((uVar2 & 0xffffffff) == 0) {
    uVar2 = 0;
  }
  else {
    puVar5 = (undefined4 *)uVar2;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  puVar5 = (undefined4 *)uVar2;
  *puVar5 = param_4;
  puVar5[1] = param_5;
  puVar5[2] = param_6;
  uStack_1450 = 0;
  memset(auStack_144e,0,0x1fe);
  uStack_850 = 0;
  memset(auStack_84e,0,0x7fe);
  uStack_1050 = 0;
  memset(auStack_104e,0,0x7fe);
  uStack_1250 = 0;
  memset(auStack_124e,0,0x1fe);
  uStack_1650 = 0;
  memset(auStack_164e,0,0x1fe);
  param_3 = param_3 * 0xb4;
  fn_82528BF8(DAT_83276730,"deviceError" + param_3,&uStack_1450,0x100,0,1);
  fn_82528BF8(DAT_83276730,&UNK_821908ce + param_3,&uStack_1050,0x400,0,1);
  uVar3 = fn_82E1DAA0(param_2);
  if (0xf < ((uint *)uVar3)[5]) {
    uVar3 = (ulonglong)*(uint *)uVar3;
  }
  fn_82528EE0(&uStack_850,0x400,0xffffffff821a97b4,uVar3,&uStack_1050);
  fn_82528BF8(DAT_83276730,&UNK_821908ec + param_3,&uStack_1250,0x100,0,1);
  pcVar6 = &DAT_8219090a + param_3;
  pcVar7 = pcVar6;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if ((int)pcVar7 - (int)pcVar6 == 1) {
    fn_82528EE0(&uStack_1650,0x20,0xffffffff820e975c);
  }
  else {
    fn_82528BF8(DAT_83276730,pcVar6,&uStack_1650,0x100,0,1);
  }
  lVar4 = 0x434;
  fn_8265C9E0(0x434);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    *(undefined ***)((int)lVar4 + 0x41c) = &lbl_821A8C90;
    fn_8229DCA8(lVar4,&uStack_1450,&uStack_850,&uStack_1250,&uStack_1650,0xffffffff82508588,uVar2,0)
    ;
  }
  fn_8229E410((void *)lVar4);
  return lVar4;
}
