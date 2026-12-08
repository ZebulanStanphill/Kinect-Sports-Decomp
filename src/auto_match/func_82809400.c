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

double fn_82809400(double param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)(param_1 * param_1);
  if (fVar1 <= 1.0) {
    return (double)(float)((double)((((((fVar1 * 0.0066582896 - 0.03310525) * fVar1 + 0.07899983) *
                                       fVar1 - 0.13195902) * fVar1 + 0.19796892) * fVar1 - 0.33316)
                                    * fVar1 + 0.99999565) * param_1);
  }
  fVar1 = (float)(1.0 / param_1);
  fVar2 = fVar1 * fVar1;
  fVar2 = (((((fVar2 * 0.0066582896 - 0.03310525) * fVar2 + 0.07899983) * fVar2 - 0.13195902) *
            fVar2 + 0.19796892) * fVar2 - 0.33316) * fVar2 + 0.99999565;
  if (1.0 < param_1) {
    return -(double)(fVar2 * fVar1 - 1.5707964);
  }
  return -(double)(fVar2 * fVar1 + 1.5707964);
}
