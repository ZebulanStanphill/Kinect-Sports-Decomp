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

extern unsigned int lbl_83265A28;

void fn_82625DC8(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  fVar1 = *param_3 * 0.5;
  fVar2 = *param_3 * -0.5;
  fVar3 = param_3[1] * -0.5;
  fVar4 = param_3[1] * 0.5;
  uVar6 = uVar5 * 0x19660d + 0x3c6ef35f;
  lbl_83265A28 = uVar6;
  param_1[1] = 0.0;
  *param_1 = (fVar1 - fVar2) * ((float)(uVar5 & 0x7fffff | 0x3f800000) - 1.0) + fVar2;
  param_1[2] = (fVar4 - fVar3) * ((float)(uVar6 & 0x7fffff | 0x3f800000) - 1.0) + fVar3;
  if (param_2 != 0) {
    lbl_83265A28 = uVar6 * 0x19660d + 0x3c6ef35f;
    uVar5 = (uint)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 5.0);
    if (uVar5 == 0) {
      *param_1 = fVar2;
    }
    else if (uVar5 == 1) {
      *param_1 = fVar1;
    }
    else if (uVar5 < 3) {
      param_1[2] = fVar3;
    }
    else if (uVar5 < 5) {
      param_1[2] = fVar4;
    }
  }
  return;
}
