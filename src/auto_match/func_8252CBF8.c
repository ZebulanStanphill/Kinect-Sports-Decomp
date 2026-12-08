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

void fn_8252CBF8(double param_1,int param_2,undefined8 *param_3,undefined8 param_4,longlong param_5)

{
  longlong lVar1;
  float *pfVar2;
  undefined8 *puVar3;
  
  lVar1 = 2;
  pfVar2 = (float *)(param_2 + 0x210);
  puVar3 = (undefined8 *)(param_2 + 0x1f8);
  do {
    if (param_1 == 0.0) {
      *(undefined4 *)(puVar3 + -1) = 0x3f800000;
      *(undefined4 *)((int)puVar3 + -4) = 0x3f800000;
      *(undefined4 *)puVar3 = 0x3f800000;
      *(undefined4 *)((int)puVar3 + 4) = 0x3f800000;
      *pfVar2 = 0.0;
    }
    else {
      puVar3[-1] = *param_3;
      *puVar3 = param_3[1];
      *pfVar2 = (float)param_1;
    }
    lVar1 = lVar1 + -1;
    puVar3 = puVar3 + 2;
    pfVar2 = pfVar2 + 1;
  } while (lVar1 != 0);
  *(uint *)(param_2 + 0x1dc) = -(uint)(param_5 != 0) & 2;
  return;
}
