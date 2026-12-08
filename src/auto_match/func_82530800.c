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

extern unsigned int DAT_83296b94;
extern unsigned int DAT_83296b98;
extern unsigned int DAT_83296ba8;
extern float fn_82531688();
extern float fn_825316F0();

double fn_82530800(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  
  if (DAT_83296ba8 == 0) {
    fVar2 = fn_82531688();
    dVar1 = (double)(4.0 / fVar2);
    fVar3 = fn_825316F0();
    fVar2 = 3.0;
  }
  else {
    if (DAT_83296ba8 != 1) {
      if (DAT_83296ba8 < 3) {
        fVar2 = fn_82531688();
        dVar1 = (double)(2.35 / fVar2);
        fVar3 = fn_825316F0();
        fVar2 = 1.0;
        goto LAB_825308cc;
      }
      if (DAT_83296ba8 == 3) {
        fVar2 = (float)DAT_83296b94 / (float)DAT_83296b98;
        goto LAB_825308d4;
      }
    }
    fVar2 = fn_82531688();
    dVar1 = (double)(16.0 / fVar2);
    fVar3 = fn_825316F0();
    fVar2 = 9.0;
  }
LAB_825308cc:
  fVar2 = (float)(dVar1 / (double)(fVar2 / fVar3));
LAB_825308d4:
  return (double)fVar2;
}
