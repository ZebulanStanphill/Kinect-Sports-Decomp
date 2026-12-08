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

extern int trapWord();

undefined8 fn_83039CE0(int param_1,uint *param_2,ulonglong param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  trapWord(6,param_3,0);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x10000;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  bVar2 = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  *(int *)(param_1 + 0x30) = (int)(48000 / (param_3 & 0xffffffff));
  *(float *)(param_1 + 0x44) = (float)*param_2 / (float)(param_3 & 0xffffffff);
  for (uVar3 = param_2[1] >> 0xe; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
    bVar2 = bVar2 + 1;
  }
  uVar3 = (uint)bVar2;
  *(byte *)(param_1 + 0x4d) = bVar2;
  *(byte *)(param_1 + 0x4e) = (byte)(param_2[1] >> 3) & 0x1f;
  uVar1 = param_2[1] >> 8 & 0x3f;
  if (uVar1 == 8) {
    if (uVar3 - 1 < 6) {
      if (uVar3 == 2) {
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined1 *)(param_1 + 0x4c) = 5;
        return 1;
      }
      if ((uVar3 != 3) && (uVar3 != 4)) {
        if ((uVar3 != 5) && (uVar3 == 1)) {
          *(undefined4 *)(param_1 + 0x40) = 0;
          *(undefined1 *)(param_1 + 0x4c) = 4;
          return 1;
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined1 *)(param_1 + 0x4c) = 7;
        return 1;
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 6;
      return 1;
    }
  }
  else if (uVar1 == 0x10) {
    if (uVar3 - 1 < 6) {
      if (uVar3 == 2) {
        *(undefined1 *)(param_1 + 0x4c) = 1;
        *(undefined4 *)(param_1 + 0x40) = 0;
        return 1;
      }
      if ((uVar3 != 3) && (uVar3 != 4)) {
        if ((uVar3 != 5) && (uVar3 == 1)) {
          *(undefined1 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x40) = 0;
          return 1;
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined1 *)(param_1 + 0x4c) = 3;
        return 1;
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 2;
      return 1;
    }
  }
  else if ((uVar1 == 0x20) && (uVar3 - 1 < 6)) {
    if (uVar3 == 2) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 9;
      return 1;
    }
    if ((uVar3 != 3) && (uVar3 != 4)) {
      if ((uVar3 != 5) && (uVar3 == 1)) {
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined1 *)(param_1 + 0x4c) = 8;
        return 1;
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined1 *)(param_1 + 0x4c) = 0xb;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x4c) = 10;
    return 1;
  }
  return 2;
}
