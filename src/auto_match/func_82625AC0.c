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

void fn_82625AC0(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  fVar1 = *param_3 * 0.5;
  fVar6 = param_3[1] * 0.5;
  fVar5 = param_3[2] * 0.5;
  uVar7 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  fVar2 = *param_3 * -0.5;
  fVar3 = param_3[1] * -0.5;
  fVar4 = param_3[2] * -0.5;
  uVar8 = uVar7 * 0x19660d + 0x3c6ef35f;
  uVar9 = uVar8 * 0x19660d + 0x3c6ef35f;
  lbl_83265A28 = uVar9;
  *param_1 = (fVar1 - fVar2) * ((float)(uVar7 & 0x7fffff | 0x3f800000) - 1.0) + fVar2;
  param_1[1] = (fVar6 - fVar3) * ((float)(uVar8 & 0x7fffff | 0x3f800000) - 1.0) + fVar3;
  param_1[2] = (fVar5 - fVar4) * ((float)(uVar9 & 0x7fffff | 0x3f800000) - 1.0) + fVar4;
  if (param_2 != 0) {
    lbl_83265A28 = uVar9 * 0x19660d + 0x3c6ef35f;
    uVar7 = (uint)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * 7.0);
    if (uVar7 == 0) {
      *param_1 = fVar2;
    }
    else if (uVar7 == 1) {
      *param_1 = fVar1;
    }
    else if (uVar7 < 3) {
      param_1[1] = fVar6;
    }
    else if (uVar7 == 3) {
      param_1[1] = fVar3;
    }
    else if (uVar7 < 5) {
      param_1[2] = fVar4;
    }
    else if (uVar7 < 7) {
      param_1[2] = fVar5;
    }
  }
  return;
}
