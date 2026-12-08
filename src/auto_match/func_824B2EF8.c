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

undefined8 fn_824B2EF8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  uVar3 = 0;
  if (*(int *)(iVar1 + 0x14) != 0) {
    do {
      uVar3 = uVar3 + 1;
      iVar2 = *(int *)(iVar1 + 0xc) + 400;
      *(int *)(iVar1 + 0xc) = iVar2;
      if (iVar2 == *(int *)(iVar1 + 8)) {
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 4);
      }
    } while (uVar3 < *(uint *)(iVar1 + 0x14));
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x68) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x6c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x70) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x74) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x78) = 0;
  return 0;
}
