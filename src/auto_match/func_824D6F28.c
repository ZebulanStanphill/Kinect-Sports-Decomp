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

extern int ABS();

undefined8 fn_824D6F28(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  
  iVar2 = *(int *)(param_1 + 0x100);
  iVar3 = *(int *)(param_1 + 0x104);
  bVar5 = false;
  bVar6 = false;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x44) != 0)) {
    bVar5 = true;
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x44) != 0)) {
    bVar6 = true;
    *(undefined4 *)(iVar3 + 0x44) = 0;
  }
  if ((!bVar5) && (!bVar6)) {
    return 0;
  }
  fVar1 = 0.0;
  fVar4 = fVar1;
  if (*(int *)(param_1 + 0x100) != 0) {
    fVar4 = *(float *)(*(int *)(param_1 + 0x100) + 0x48);
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x104) + 0x48);
  }
  if (bVar5) {
    if (!bVar6) {
      *param_2 = fVar4;
      return 1;
    }
    if (ABS(fVar1) < ABS(fVar4)) {
      fVar1 = fVar4;
    }
  }
  else if (!bVar6) {
    return 1;
  }
  *param_2 = fVar1;
  return 1;
}
