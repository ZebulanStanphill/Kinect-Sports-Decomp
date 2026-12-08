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

extern float fn_8301E4B8();
extern float fn_830251B0();
extern float fn_830251D0();
extern int fn_83025270();
extern unsigned int lbl_832645B0;

void fn_83023DA8(int param_1)

{
  char cVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x70) != 1) {
    cVar1 = fn_83025270(0xffffffff832645b0);
    if (cVar1 == '\0') {
      fVar2 = 1.0;
      *(undefined4 *)(param_1 + 8) = 0x3f800000;
      *(undefined4 *)(param_1 + 4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      fVar2 = fn_830251B0(&lbl_832645B0);
      *(float *)(param_1 + 0x14) = fVar2;
      fVar2 = fn_8301E4B8(fVar2);
      *(float *)(param_1 + 4) = fVar2;
      fVar2 = fn_830251D0(&lbl_832645B0);
      *(float *)(param_1 + 0x18) = fVar2;
      fVar2 = fn_8301E4B8(fVar2);
      *(float *)(param_1 + 0x10) = fVar2;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    }
    *(float *)(param_1 + 0xc) = fVar2;
  }
  return;
}
