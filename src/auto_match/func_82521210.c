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

extern unsigned int DAT_83265a5c;
extern unsigned int DAT_83265a6c;
extern unsigned int DAT_83265a88;
extern int (*DAT_83266098)();
extern unsigned int DAT_8326609c;
extern unsigned int DAT_832660a0;
extern unsigned int DAT_832660bc;
extern unsigned int DAT_832660c0;
extern unsigned int DAT_832660c4;
extern unsigned int DAT_832660c8;
extern unsigned int DAT_832660d0;
extern int (*DAT_832660d4)();
extern unsigned int DAT_832660d8;
extern unsigned int DAT_832660dc;
extern unsigned int DAT_832660e0;
extern unsigned int DAT_832660e8;
extern unsigned int DAT_832660f0;
extern unsigned int DAT_832660f4;
extern unsigned int DAT_832660f8;
extern unsigned int DAT_832660fc;
extern unsigned int DAT_8327f894;
extern unsigned int fn_823AB478();
extern void fn_82521468();
extern unsigned int fn_82A1C098();
extern void fn_82A1EF80();
extern unsigned int fn_82A1EF88();
extern unsigned int lbl_83265A58;

void fn_82521210(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = DAT_8326609c;
  if (lbl_83265A58 == 2) {
    uVar3 = fn_823AB478(DAT_83265a88);
    fn_82A1EF80();
    if ((uVar3 == 5) || (lbl_83265A58 == 3)) goto LAB_82521364;
    iVar4 = 3;
  }
  else if (lbl_83265A58 == 3) {
    if (DAT_83265a6c == 0x3e5) goto LAB_82521364;
    uVar3 = fn_82A1C098(&DAT_83265a6c);
    (*DAT_83266098)(uVar3 == 0,uVar2);
    bVar1 = lbl_83265A58 == 0;
LAB_82521294:
    if (bVar1) goto LAB_82521364;
    iVar4 = 0;
  }
  else if (lbl_83265A58 == 4) {
    iVar4 = (*DAT_832660d4)(DAT_832660bc,DAT_832660c0,DAT_832660c4,DAT_832660c8,DAT_832660d0,
                            0xffffffff832660a0);
    if ((iVar4 == 0) || (lbl_83265A58 == 5)) goto LAB_82521364;
    iVar4 = 5;
  }
  else {
    if (lbl_83265A58 == 5) {
      bVar1 = DAT_832660a0 == 0x3e5;
      goto LAB_82521294;
    }
    if (lbl_83265A58 != 6) goto LAB_82521364;
    uVar3 = fn_823AB478(DAT_832660d8);
    uVar3 = fn_82A1EF88(uVar3,DAT_832660dc,DAT_832660e0,DAT_832660e8);
    if ((uVar3 != 0) || (lbl_83265A58 == 7)) goto LAB_82521364;
    iVar4 = 7;
  }
  fn_82521468(iVar4);
LAB_82521364:
  if (DAT_832660f0 == '\0') {
    if ((lbl_83265A58 == 1) || (DAT_83265a5c != 0)) {
      DAT_832660f0 = '\x01';
      DAT_832660f4 = 0.0;
    }
  }
  else {
    DAT_832660f4 = DAT_8327f894 + DAT_832660f4;
    if ((lbl_83265A58 != 1) && (DAT_83265a5c == 0)) {
      if (DAT_832660f4 <= 6.0) {
        DAT_832660f8 = DAT_832660f8 + 1;
      }
      else {
        DAT_832660fc = DAT_832660fc + 1;
      }
      DAT_832660f0 = '\0';
    }
  }
  return;
}
