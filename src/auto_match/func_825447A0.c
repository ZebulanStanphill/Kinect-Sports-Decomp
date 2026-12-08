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

extern unsigned int DAT_8326b2fc;
extern unsigned int DAT_8326b300;
extern unsigned int DAT_8326b474;
extern int fn_8262FEC8();
extern int fn_8263A1B8();
extern int fn_8263A508();
extern int fn_8263E9F0();
extern unsigned int lbl_8320A898;

int fn_825447A0(undefined8 param_1)

{
  float fVar1;
  int iVar2;
  
  if (DAT_8326b474 == 0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = 0.0;
  }
  iVar2 = fn_8263E9F0((double)fVar1,lbl_8320A898,0x300,0,0,0,param_1,0,0);
  if (DAT_8326b2fc != (void *)0x0) {
    fn_8263A1B8(lbl_8320A898,0);
    iVar2 = fn_8262FEC8(DAT_8326b2fc);
  }
  if (DAT_8326b300 != (void *)0x0) {
    fn_8263A508(lbl_8320A898);
    iVar2 = fn_8262FEC8(DAT_8326b300);
  }
  return iVar2;
}
