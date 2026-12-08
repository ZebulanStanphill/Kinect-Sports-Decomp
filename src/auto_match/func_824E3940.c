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

extern unsigned int DAT_832659f8;
extern unsigned int DAT_832659fc;
extern unsigned int DAT_83265a00;
extern unsigned int DAT_83265a04;
extern unsigned int DAT_83265a08;
extern unsigned int DAT_83265a0c;
extern unsigned int DAT_83265a10;
extern unsigned int DAT_83265a14;
extern unsigned int DAT_83265a18;
extern unsigned int DAT_83265a1c;
extern unsigned int DAT_8326c004;
extern unsigned int DAT_83296198;
extern unsigned int DAT_8329619c;
extern unsigned int DAT_832961a0;
extern unsigned int DAT_832961a4;
extern unsigned int DAT_832961a8;
extern unsigned int DAT_832961ac;
extern unsigned int DAT_832961b0;
extern unsigned int DAT_832961b4;
extern unsigned int DAT_832961b8;
extern unsigned int DAT_832961bc;
extern unsigned int DAT_832961c0;
extern unsigned int DAT_832961c4;
extern int fn_82489058();
extern int fn_82489170();
extern int fn_82489338();
extern int fn_82489348();
extern int fn_82489350();
extern int fn_82489570();
extern int fn_82489610();
extern int fn_82489698();
extern int fn_824E41F0();
extern int fn_824E4218();
extern int fn_824E4220();
extern int fn_824E4270();
extern int fn_82BA02A8();
extern unsigned int lbl_832659F4;
extern unsigned int lbl_83265A20;
extern unsigned int lbl_8326B8FC;
extern unsigned int lbl_8326C000;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_824E3940(void)

{
  lbl_8326B8FC = fn_82BA02A8;
  lbl_8326C000 = fn_82BA02A8;
  DAT_8326c004 = fn_82BA02A8;
  DAT_832659f8 = fn_82489610;
  lbl_83265A20 = fn_82BA02A8;
  DAT_832659fc = fn_82489698;
  DAT_83265a04 = fn_82489350;
  lbl_832659F4 = fn_82489058;
  DAT_83265a08 = fn_82BA02A8;
  DAT_83265a0c = fn_82BA02A8;
  DAT_83265a14 = fn_82489348;
  DAT_83265a00 = fn_82489170;
  DAT_83265a18 = 0;
  DAT_83265a10 = fn_82489338;
  DAT_83296198 = fn_82BA02A8;
  DAT_832961a4 = 0;
  DAT_83265a1c = fn_82489570;
  DAT_8329619c = 0;
  DAT_832961a0 = fn_824E41F0;
  DAT_832961a8 = 0;
  DAT_832961b4 = 0;
  DAT_832961b0 = fn_824E4218;
  DAT_832961ac = 0;
  DAT_832961b8 = 0;
  DAT_832961bc = fn_824E4220;
  DAT_832961c0 = fn_824E4270;
  DAT_832961c4 = 0;
  return;
}
