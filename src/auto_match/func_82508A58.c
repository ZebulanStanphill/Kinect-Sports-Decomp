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

extern unsigned int DAT_8326596c;
extern unsigned int DAT_83265974;
extern unsigned int DAT_83265978;
extern unsigned int DAT_8326b488;
extern int (*DAT_8327678c)();
extern unsigned int DAT_832767e0;
extern unsigned int DAT_83296e30;
extern int fn_824E6450();
extern int fn_82522780();
extern int fn_82522D90();
extern int fn_825269D0();
extern int fn_82547650();
extern int fn_82558278();
extern int fn_82558D48();
extern void fn_82593180();
extern int fn_825B16A8();
extern int fn_825B1878();
extern int fn_825B18F0();
extern int fn_825B1960();
extern int fn_825B1970();
extern void fn_82812440();
extern int fn_82812C40();
extern int fn_82812E18();
extern int fn_82A1E968();
extern void fn_82A1EA08();
extern int fn_82A1F160();
extern int fn_82BA02A8();
extern int fn_82BFE230();
extern unsigned int lbl_831BF02C;
extern unsigned int lbl_831BF140;
extern unsigned int lbl_831BF144;
extern unsigned int lbl_831BF148;
extern unsigned int lbl_831BF14C;
extern unsigned int lbl_831BF150;
extern unsigned int lbl_831BF154;
extern unsigned int lbl_831C17C8;
extern unsigned int lbl_832767D8;
extern unsigned int lbl_832810E0;
extern unsigned int lbl_832810E4;
extern unsigned int lbl_83296E18;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82508A58(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_44;
  code *pcStack_38;
  code *pcStack_34;
  
  lbl_831BF02C = fn_825B16A8;
  lbl_831BF140 = fn_825B1878;
  lbl_831BF148 = fn_825B1970;
  lbl_831BF144 = fn_825B18F0;
  lbl_831BF14C = fn_825B1960;
  lbl_831BF150 = fn_825B1970;
  lbl_831BF154 = (dword)fn_825B1960;
  DAT_83265974 = fn_82593180;
  fn_82A1EA08(&DAT_8326596c,1);
  fn_82593180();
  puVar2 = &lbl_83296E18;
  do {
    uStack_60 = 0;
    memset(auStack_5c,0,0x30);
    pcStack_38 = fn_82522780;
    pcStack_34 = fn_82522D90;
    uStack_44 = 0x34;
    uStack_50 = 0xffffffff;
    uStack_60 = uStack_60 | 8;
    fn_82BFE230(&uStack_60,puVar2);
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < -0x7cd691d0);
  DAT_83296e30 = 1;
  fn_82A1E968(&lbl_832767D8);
  iVar1 = fn_82A1F160(&DAT_832767e0);
  DAT_83265978 = 0;
  lbl_832810E0 = fn_824E6450;
  lbl_832810E4 = fn_82BA02A8;
  fn_82558278(iVar1);
  do {
    fn_82812C40();
    iVar1 = fn_82558D48();
    fn_825269D0(0x16,0);
    fn_82812440();
    fn_82812E18(0);
    fn_82547650();
    DAT_8326b488 = 1;
    if (lbl_831C17C8 != (undefined *)0x0) {
      (*(code *)lbl_831C17C8)();
    }
    DAT_8326b488 = 0;
    if (DAT_8327678c != (code *)0x0) {
      (*DAT_8327678c)();
    }
  } while (iVar1 != 0);
  return;
}
