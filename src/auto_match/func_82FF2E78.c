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

extern unsigned int DAT_8326431c;
extern unsigned int DAT_832643d0;
extern unsigned char fn_82FF2778();
extern int fn_82FF2D40();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_831BC770;

undefined8 fn_82FF2E78(undefined8 param_1)

{
  uchar uVar2;
  undefined8 uVar1;
  undefined4 auStack_20 [8];
  
  uVar2 = fn_82FF2778((void *)lbl_831BC768,DAT_8326431c);
  if (uVar2 == '\0') {
    uVar2 = fn_82FF2778((void *)lbl_831BC770,DAT_832643d0);
  }
  if (uVar2 != '\0') {
    auStack_20[0] = 0;
    uVar1 = fn_82FF2D40(param_1,uVar2,0,0,1,auStack_20);
    return uVar1;
  }
  return 1;
}
