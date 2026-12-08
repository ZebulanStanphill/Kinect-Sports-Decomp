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

extern int CONCAT26();
extern unsigned int DAT_831bb318;
extern unsigned int DAT_831bb320;
extern unsigned int DAT_831bb330;
extern unsigned int DAT_831bb338;
extern unsigned int DAT_831bb340;
extern unsigned int DAT_831bb348;
extern unsigned int DAT_831bb350;
extern unsigned int DAT_831bb358;
extern unsigned int DAT_831bb360;
extern unsigned int DAT_831bb368;
extern unsigned int DAT_831bb370;
extern unsigned int DAT_831bb378;
extern unsigned int DAT_831bb37c;
extern int SUB86();
extern double lbl_831BB310;

double fn_82F64A40(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined8 uStack_10;
  
  dVar1 = (double)(longlong)(DAT_831bb330 * param_1);
  dVar3 = -(DAT_831bb340 * dVar1 - -(DAT_831bb338 * dVar1 - param_1));
  dVar2 = dVar3 * dVar3;
  dVar3 = ((DAT_831bb358 * dVar2 + DAT_831bb350) * dVar2 + DAT_831bb348) * dVar3;
  dVar2 = dVar3 / (((DAT_831bb370 * dVar2 + DAT_831bb368) * dVar2 + DAT_831bb360) - dVar3) +
          (double)DAT_831bb37c;
  uStack_10 = dVar2;
  if ((ulonglong)(uint)(int)dVar1 + 1 != 0) {
    (*((unsigned short *)(&(uStack_10)) + 0)) = (ushort)((ulonglong)dVar2 >> 0x30);
    uStack_10 = (double)CONCAT26((ushort)(((longlong)(short)(((*((unsigned short *)(&(uStack_10)) + 0)) >> 4 & 0x7ff) - 0x3fe)
                                           + (ulonglong)(uint)(int)dVar1 + 1 + 0x3fe & 0xffffffff)
                                         << 4) | (*((unsigned short *)(&(uStack_10)) + 0)) & 0x800f,SUB86(dVar2,0));
  }
  dVar2 = DAT_831bb320;
  if (param_1 - lbl_831BB310 < 0.0) {
    dVar2 = uStack_10;
  }
  dVar1 = (double)DAT_831bb378;
  if (DAT_831bb318 - param_1 < 0.0) {
    dVar1 = dVar2;
  }
  return dVar1;
}
