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

extern unsigned int DAT_8326b420;
extern unsigned int DAT_8326b424;
extern unsigned int DAT_8326b42c;
extern unsigned int DAT_8326b430;
extern unsigned int DAT_8326b434;
extern unsigned int DAT_8326b43c;
extern unsigned int DAT_8326b440;
extern unsigned int DAT_8326b444;
extern unsigned int DAT_8326b448;
extern unsigned int DAT_8326b44c;
extern unsigned int DAT_8326b454;
extern unsigned int DAT_8326b458;
extern unsigned int DAT_8326b45c;
extern unsigned int DAT_8326b460;
extern unsigned int DAT_8326b468;
extern unsigned int DAT_8326b46c;
extern unsigned int DAT_8326b478;
extern unsigned int DAT_8326b47c;
extern unsigned int DAT_8326b480;
extern unsigned int DAT_8326b484;
extern unsigned int DAT_8326b48c;
extern unsigned int DAT_8326b490;
extern unsigned int DAT_8326b498;
extern unsigned int DAT_8326b4a0;
extern unsigned int DAT_8326b4a4;
extern unsigned int DAT_8326b4a8;
extern unsigned int DAT_8326b4ac;
extern unsigned int DAT_8326f750;
extern int LZCOUNT();
extern int XGetVideoMode();
extern int fn_82546CC0();
extern int fn_825640F0();
extern int fn_8259C888();
extern int fn_82A1E0C0();
extern unsigned __int64 fn_82A1E2C0();
extern int fn_82A1E508();
extern int fn_82A1E6A0();
extern int fn_82A1EFC0();
extern int fn_82A1F250();
extern unsigned int lbl_831C1DE0;
extern unsigned int lbl_8320A898;
extern unsigned int lbl_8326B4B8;
extern int memset();

void fn_82545BD0(void)

{
  ulonglong uVar1;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  
  DAT_8326b490 = fn_82A1E6A0(0,0,0,0xffffffff821c429c);
  fn_82A1EFC0(0xffffffff8326b42c,0,0x3c);
  XGetVideoMode(&uStack_40);
  DAT_8326b434 = iStack_3c;
  DAT_8326b43c = iStack_30;
  if ((iStack_3c == 0x438) && (iStack_30 != 0)) {
    DAT_8326b42c = ((uint)LZCOUNT(uStack_38) >> 5) + 3;
  }
  else {
    DAT_8326b42c = 2;
  }
  DAT_8326b430 = uStack_40;
  if ((((DAT_8326b42c == 2) || (DAT_8326b42c == 3)) || (DAT_8326b42c == 4)) || (DAT_8326b42c == 1))
  {
    DAT_8326b430 = 0x500;
    DAT_8326b434 = 0x2d0;
  }
  DAT_8326b440 = 0x200000;
  DAT_8326b444 = 0x8000;
  DAT_8326b44c = 2;
  lbl_831C1DE0 = 0;
  DAT_8326b454 = 1;
  DAT_8326b45c = 1;
  DAT_8326b460 = 1;
  DAT_8326b448 = 1;
  lbl_8326B4B8 = 1;
  DAT_8326b458 = 1;
  fn_82546CC0(0xffffffff8326b42c);
  DAT_8326b468 = 0;
  DAT_8326b46c = 0;
  DAT_8326b424 = 1;
  DAT_8326f750 = fn_82A1E6A0(0,1,0,0xffffffff821c7c08);
  *(code **)(lbl_8320A898 + 0x4174) = fn_8259C888;
  fn_825640F0(0xffffffff8326b42c);
  DAT_8326b420 = 1;
  fn_82A1F250(0);
  DAT_8326b420 = 0;
  memset(0xffffffff8326b350,0,0x20);
  DAT_8326b47c = 0;
  DAT_8326b478 = 0;
  DAT_8326b484 = 8;
  DAT_8326b48c = 0;
  DAT_8326b4a4 = 0;
  DAT_8326b480 = 0;
  DAT_8326b4a0 = 0;
  DAT_8326b498 = 0;
  DAT_8326b4a8 = fn_82A1E6A0(0,1,0,0xffffffff821c42b4);
  DAT_8326b4ac = fn_82A1E6A0(0,1,0,0xffffffff821c42d0);
  uVar1 = fn_82A1E0C0(0,1,0xffffffff825477c8,0,4,0);
  fn_82A1E508((void *)uVar1,4);
  fn_82A1E2C0(uVar1);
  return;
}
