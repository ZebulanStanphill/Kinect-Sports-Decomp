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

undefined1 fn_824B1410(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (3 < *(uint *)(iVar2 + 0x14)) {
    if (*(int *)(iVar2 + 0x14) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar2 + 0x14) + -1;
      if (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0xc) >> 5 <= iVar6) {
        iVar6 = iVar6 - (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 5);
      }
      iVar6 = iVar6 * 0x20 + *(int *)(iVar2 + 0xc);
    }
    uVar4 = 0;
    fVar1 = 0.0;
    fVar3 = *(float *)(iVar2 + 0x28);
    while ((0.0 < fVar3 && (uVar4 < *(int *)(iVar2 + 0x14) - 1U))) {
      uVar4 = uVar4 + 1;
      if (uVar4 < *(uint *)(iVar2 + 0x14)) {
        iVar5 = (*(uint *)(iVar2 + 0x14) - uVar4) + -1;
        if (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0xc) >> 5 <= iVar5) {
          iVar5 = iVar5 - (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 5);
        }
        iVar5 = iVar5 * 0x20 + *(int *)(iVar2 + 0xc);
      }
      else {
        iVar5 = 0;
      }
      fVar3 = fVar3 - *(float *)(iVar5 + 0x10);
      if (uVar4 < *(uint *)(iVar2 + 0x14)) {
        iVar5 = (*(uint *)(iVar2 + 0x14) - uVar4) + -1;
        if (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0xc) >> 5 <= iVar5) {
          iVar5 = iVar5 - (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 5);
        }
        iVar5 = iVar5 * 0x20 + *(int *)(iVar2 + 0xc);
      }
      else {
        iVar5 = 0;
      }
      fVar1 = *(float *)(iVar5 + 0x10) + fVar1;
    }
    if (uVar4 < *(uint *)(iVar2 + 0x14)) {
      iVar5 = (*(uint *)(iVar2 + 0x14) - uVar4) + -1;
      if (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0xc) >> 5 <= iVar5) {
        iVar5 = iVar5 - (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 5);
      }
      iVar5 = iVar5 * 0x20 + *(int *)(iVar2 + 0xc);
    }
    else {
      iVar5 = 0;
    }
    *(bool *)(iVar2 + 0x1c) =
         *(float *)(iVar2 + 0x24) <
         (*(float *)(iVar6 + 4) - *(float *)(iVar5 + 4)) * (*(float *)(iVar2 + 0x28) / fVar1);
  }
  return *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x1c);
}
