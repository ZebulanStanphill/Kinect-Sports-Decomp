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

extern unsigned int DAT_83233880;
extern unsigned int lbl_83232478;
extern unsigned int lbl_83234C80;

ulonglong fn_82C9D898(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  lbl_83234C80 = lbl_83234C80 + 1;
  if (lbl_83234C80 != 1) {
    return ZEXT48(lbl_83232478);
  }
  iVar2 = -0x1400;
  lVar3 = 0x2800;
  lbl_83232478 = &DAT_83233880;
  lbl_83234C80 = 1;
  do {
    if (iVar2 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0xff;
      if (iVar2 < 0x100) {
        iVar1 = iVar2;
      }
    }
    (&DAT_83233880)[iVar2] = (char)iVar1;
    iVar2 = iVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return 0xffffffff83233880;
}
