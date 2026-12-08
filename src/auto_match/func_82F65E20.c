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
extern int SUB86();
extern double lbl_831BB918;
extern double lbl_831BB920;

double fn_82F65E20(double param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  ushort uStack00000010;
  undefined8 uStack_10;
  
  if (param_1 == 1.0) {
    return 0.0;
  }
  uStack00000010 = (ushort)((ulonglong)param_1 >> 0x30);
  if (((ulonglong)uStack00000010 & 0x7ff0) == 0x7ff0) {
    if (1.7976931348623157e+308 < param_1) {
      return param_1;
    }
  }
  else {
    if (0.0 < param_1) {
      if (2.2250738585072014e-308 <= param_1) {
        iVar1 = (int)(((ulonglong)uStack00000010 & 0x7ff0) >> 4) + -0x3fe;
      }
      else {
        param_1 = param_1 * 9007199254740992.0;
        uStack00000010 = (ushort)((ulonglong)param_1 >> 0x30);
        iVar1 = (uStack00000010 >> 4 & 0x7ff) - 0x433;
      }
      (*((unsigned char *)(&(uStack_10)) + 2)) = SUB86(param_1,0);
      uStack_10 = (double)(CONCAT26(uStack00000010,(*((unsigned char *)(&(uStack_10)) + 2))) & 0x800fffffffffffff |
                          0x3fe0000000000000);
      if (uStack_10 <= 0.7071067811865476) {
        iVar1 = iVar1 + -1;
        dVar2 = uStack_10 - 0.5;
        uStack_10 = dVar2;
      }
      else {
        dVar2 = (uStack_10 - 0.5) - 0.5;
      }
      dVar2 = dVar2 / ((uStack_10 + 1.0) * 0.5);
      dVar3 = dVar2 * dVar2;
      return (double)(longlong)iVar1 * 0.693359375 +
             ((((-(dVar3 * 0.7895611288749126 - 16.383943563021536) * dVar3 - 64.12494342374558) *
               dVar3) / (((dVar3 - 35.66797773903465) * dVar3 + 312.03222091924533) * dVar3 -
                        769.4993210849487) + 1.0) * dVar2 -
             (double)(longlong)iVar1 * 0.00021219444005469057);
    }
    dVar2 = lbl_831BB918;
    if (param_1 == 0.0) goto LAB_82f65e6c;
  }
  dVar2 = lbl_831BB920;
LAB_82f65e6c:
  return -dVar2;
}
