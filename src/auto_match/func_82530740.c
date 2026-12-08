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

extern unsigned int DAT_83296ae0;
extern int fn_82530800();
extern float fn_82531688();
extern float fn_825316F0();

double fn_82530740(void)

{
  uint uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = *(uint *)(DAT_83296ae0 + 0x6c);
  if (uVar1 == 0) {
    fVar3 = fn_82531688();
    dVar2 = (double)(4.0 / fVar3);
    fVar4 = fn_825316F0();
    fVar3 = 3.0;
  }
  else {
    if (uVar1 != 1) {
      if (uVar1 < 3) {
        fVar3 = fn_82531688();
        dVar2 = (double)(2.35 / fVar3);
        fVar4 = fn_825316F0();
        fVar3 = 1.0;
        goto LAB_825307e8;
      }
      if (uVar1 == 3) {
        dVar2 = (double)fn_82530800();
        return dVar2;
      }
    }
    fVar3 = fn_82531688();
    dVar2 = (double)(16.0 / fVar3);
    fVar4 = fn_825316F0();
    fVar3 = 9.0;
  }
LAB_825307e8:
  return (double)(float)(dVar2 / (double)(fVar3 / fVar4));
}
