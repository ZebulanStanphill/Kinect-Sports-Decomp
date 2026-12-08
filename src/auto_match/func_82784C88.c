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

void fn_82784C88(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  
  fVar1 = *(float *)(param_1 + 0x18);
  *param_2 = fVar1;
  param_2[1] = *(float *)(param_1 + 0x1c);
  if (fVar1 < 0.0) {
    *param_2 = 0.0;
  }
  if (param_2[1] < 0.0) {
    param_2[1] = 0.0;
  }
  fVar1 = *param_2;
  fVar5 = fVar1 + *(float *)(param_1 + 0x20);
  fVar2 = param_2[1];
  param_2[3] = fVar5;
  fVar3 = 1.0;
  param_2[4] = *(float *)(param_1 + 0x24) + fVar2;
  fVar6 = fVar3;
  if (fVar5 != 0.0) {
    fVar6 = fVar1 / fVar5;
  }
  fVar4 = param_2[4];
  param_2[7] = fVar6;
  if (fVar4 != 0.0) {
    fVar3 = fVar2 / fVar4;
  }
  param_2[8] = fVar3;
  param_2[9] = fVar1 * *(float *)(param_1 + 0xc);
  param_2[10] = fVar2 * *(float *)(param_1 + 0xc);
  param_2[0xb] = fVar5 * *(float *)(param_1 + 0xc);
  param_2[0xc] = fVar4 * *(float *)(param_1 + 0xc);
  param_2[5] = (fVar4 + fVar5) * 0.5;
  param_2[2] = (fVar2 + fVar1) * 0.5;
  *(bool *)(param_2 + 0xd) = 0.0 < fVar1;
  *(bool *)((int)param_2 + 0x35) = 0.0 < fVar2;
  *(bool *)((int)param_2 + 0x36) = 0.0 < *(float *)(param_1 + 0x20);
  *(bool *)((int)param_2 + 0x37) = 0.0 < *(float *)(param_1 + 0x24);
  if (((0.0 < fVar1) || (0.0 < fVar2)) ||
     (uVar7 = 0, *(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14))) {
    uVar7 = 1;
  }
  *(undefined1 *)(param_2 + 0xe) = uVar7;
  *(bool *)((int)param_2 + 0x39) = fVar5 < fVar4;
  if (fVar5 < fVar4) {
    fVar4 = fVar5 / fVar4;
  }
  else {
    fVar4 = fVar4 / fVar5;
  }
  param_2[6] = fVar4;
  return;
}
