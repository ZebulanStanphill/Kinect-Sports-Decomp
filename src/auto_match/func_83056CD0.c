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

undefined8 fn_83056CD0(int param_1,float *param_2)

{
  float fVar1;
  
  if (param_2 == (float *)0x0) {
    return 0x1f;
  }
  fVar1 = *param_2;
  *(float *)(param_1 + 4) = fVar1;
  *(float *)(param_1 + 8) = param_2[1];
  *(float *)(param_1 + 0xc) = param_2[2];
  *(float *)(param_1 + 0x10) = param_2[3];
  *(float *)(param_1 + 0x14) = param_2[4];
  *(undefined1 *)(param_1 + 0x18) = 1;
  if ((fVar1 < -36.0) || (0.0 < fVar1)) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if ((*(float *)(param_1 + 8) < -36.0) || (0.0 < *(float *)(param_1 + 8))) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if ((*(float *)(param_1 + 0xc) < 0.0) || (100.0 < *(float *)(param_1 + 0xc))) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if ((*(float *)(param_1 + 0x10) < 1.0) || (5000.0 < *(float *)(param_1 + 0x10))) {
    *(undefined4 *)(param_1 + 0x10) = 0x41200000;
  }
  if ((*(int *)(param_1 + 0x14) < 0) || (5 < *(int *)(param_1 + 0x14))) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 1;
}
