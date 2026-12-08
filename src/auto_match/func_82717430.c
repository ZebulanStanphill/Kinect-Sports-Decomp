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

void fn_82717430(int *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == '\0') {
    uVar3 = param_1[0x23] & 0xfffffffe;
  }
  else {
    uVar3 = param_1[0x23] | 1;
  }
  param_1[0x23] = uVar3;
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1);
  if (iVar2 != 0) {
    if ((param_2 != '\0') || (uVar3 = 1, (*(uint *)(iVar2 + 0xb00) >> 0xb & 1) == 0)) {
      uVar3 = 0;
    }
    uVar1 = param_1[0x23];
    if (uVar3 != (uVar1 >> 3 & 1)) {
      uVar4 = uVar1 | 8;
      if (uVar3 == 0) {
        uVar4 = uVar1 & 0xfffffff7;
      }
      param_1[0x23] = uVar4;
      if ((param_1[8] != 0) && ((*(uint *)(param_1[8] + 0x8c) >> 3 & 1) == 0)) {
        (**(code **)(*param_1 + 0x108))(param_1);
      }
    }
    iVar2 = (**(code **)(*param_1 + 0x40))(param_1);
    *(uint *)(iVar2 + 0xb00) = *(uint *)(iVar2 + 0xb00) | 0x400;
    return;
  }
  return;
}
