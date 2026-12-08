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

void fn_82FDF9E8(uint param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  
  uVar5 = 0x1bc0f99;
  uVar3 = 0;
  if (3 < (int)param_1) {
    pfVar9 = (float *)(param_3 + -4);
    fVar1 = 1.0 / (float)param_1;
    do {
      fVar2 = *(float *)(param_2 + 0x24) * fVar1;
      uVar6 = uVar5 * 0xbb38435 + 0x3619636b;
      uVar3 = uVar3 + 4;
      uVar7 = uVar6 * 0xbb38435 + 0x3619636b;
      uVar8 = uVar7 * 0xbb38435 + 0x3619636b;
      uVar5 = uVar8 * 0xbb38435 + 0x3619636b;
      pfVar9[1] = (float)uVar6 * 2.3283064e-10 * *(float *)(param_2 + 0x28) * 0.01 * fVar2 + fVar2;
      fVar2 = *(float *)(param_2 + 0x24) * fVar1;
      pfVar9[2] = (float)uVar7 * 2.3283064e-10 * *(float *)(param_2 + 0x28) * 0.01 * fVar2 + fVar2;
      fVar2 = *(float *)(param_2 + 0x24) * fVar1;
      pfVar9[3] = (float)uVar8 * 2.3283064e-10 * *(float *)(param_2 + 0x28) * 0.01 * fVar2 + fVar2;
      fVar2 = *(float *)(param_2 + 0x24) * fVar1;
      pfVar9 = pfVar9 + 4;
      *pfVar9 = (float)uVar5 * 2.3283064e-10 * *(float *)(param_2 + 0x28) * 0.01 * fVar2 + fVar2;
    } while (uVar3 < param_1 - 3);
  }
  if (uVar3 < param_1) {
    iVar4 = param_1 - uVar3;
    pfVar9 = (float *)(uVar3 * 4 + param_3 + -4);
    do {
      fVar1 = *(float *)(param_2 + 0x24) * (1.0 / (float)param_1);
      uVar5 = uVar5 * 0xbb38435 + 0x3619636b;
      pfVar9 = pfVar9 + 1;
      *pfVar9 = (float)uVar5 * 2.3283064e-10 * *(float *)(param_2 + 0x28) * 0.01 * fVar1 + fVar1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
