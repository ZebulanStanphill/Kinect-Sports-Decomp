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

undefined8 fn_82A4C2A8(int param_1,float *param_2,int param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_3 != 8) {
    return 0xffffffff80070057;
  }
  fVar1 = *param_2;
  uVar3 = 0xffffffff80070057;
  uVar2 = 0;
  if (fVar1 < 0.0009765625) {
    uVar2 = uVar3;
  }
  if (1024.0 < param_2[1]) {
    uVar2 = uVar3;
  }
  if (param_2[1] < fVar1) {
    uVar2 = uVar3;
  }
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  *(float *)(param_1 + 0x5c) = fVar1;
  *(float *)(param_1 + 0x60) = param_2[1];
  if (*(float *)(param_1 + 100) < fVar1) {
    *(float *)(param_1 + 100) = fVar1;
  }
  if (*(float *)(param_1 + 100) <= *(float *)(param_1 + 0x60)) {
    return uVar2;
  }
  *(float *)(param_1 + 100) = *(float *)(param_1 + 0x60);
  return uVar2;
}
