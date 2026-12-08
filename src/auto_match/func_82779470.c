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

void fn_82779470(double param_1,undefined1 *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar1 = param_4[3];
  bVar2 = *param_4;
  bVar3 = param_3[3];
  bVar4 = *param_3;
  bVar5 = param_3[1];
  bVar6 = param_4[1];
  param_2[2] = (char)(int)((float)((double)(float)((double)param_4[2] - (double)param_3[2]) *
                                   param_1 + (double)param_3[2]) + 0.5);
  param_2[3] = (char)(int)((float)((double)(float)((double)bVar1 - (double)bVar3) * param_1 +
                                  (double)bVar3) + 0.5);
  param_2[1] = (char)(int)((float)((double)(float)((double)bVar6 - (double)bVar5) * param_1 +
                                  (double)bVar5) + 0.5);
  *param_2 = (char)(int)((float)((double)(float)((double)bVar2 - (double)bVar4) * param_1 +
                                (double)bVar4) + 0.5);
  return;
}
