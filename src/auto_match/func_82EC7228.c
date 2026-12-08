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

extern int fn_82E9C450();
extern int fn_82E9DB40();
extern int fn_82EA0AC0();
extern int fn_82EA1A40();
extern int fn_82EA31D0();
extern int fn_82EA5D28();
extern int fn_82EA6C00();
extern int fn_82EA8268();
extern int fn_82EC4F40();
extern int fn_82EC5160();
extern int memset();

void fn_82EC7228(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  
  memset(*(undefined4 *)(param_1 + 0x690),0xffffffffffffffff,
         ((longlong)(int)(((ulonglong)*(uint *)(param_1 + 0x2d0) + 0x1f & 0xffffffff) >> 5) *
          (longlong)*(int *)(param_1 + 0x2d4) & 0x3fffffffU) << 2);
  *(undefined4 *)(param_1 + 0x5264) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x6d74) = 0;
    *(undefined4 *)(param_1 + 0x6d5c) = 0;
    *(undefined4 *)(param_1 + 0x6d80) = 0;
    *(undefined4 *)(param_1 + 0x6dd0) = 2;
    *(undefined4 *)(param_1 + 0x6dd4) = 2;
    *(undefined4 *)(param_1 + 0x68c) = 1;
    *(code **)(param_1 + 0x6f28) = fn_82EA0AC0;
    *(undefined4 *)(param_1 + 0x6dd8) = 0x40;
    *(code **)(param_1 + 0x6f2c) = fn_82EA5D28;
    *(code **)(param_1 + 0x6f30) = fn_82E9C450;
    *(code **)(param_1 + 0x6f34) = fn_82EC5160;
    goto LAB_82ec745c;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x6d74) = 0;
    *(undefined4 *)(param_1 + 0x6d5c) = 0;
    *(undefined4 *)(param_1 + 0x6d80) = 0;
    *(undefined4 *)(param_1 + 0x68c) = 1;
    pcVar6 = fn_82EA1A40;
    pcVar5 = fn_82EA6C00;
    pcVar4 = fn_82E9C450;
    uVar2 = 4;
    uVar1 = 0x20;
    pcVar3 = fn_82EC5160;
LAB_82ec743c:
    *(code **)(param_1 + 0x6f34) = pcVar3;
    *(code **)(param_1 + 0x6f30) = pcVar4;
    *(code **)(param_1 + 0x6f2c) = pcVar5;
    *(code **)(param_1 + 0x6f28) = pcVar6;
    *(undefined4 *)(param_1 + 0x6dd8) = uVar1;
    *(undefined4 *)(param_1 + 0x6dd4) = 2;
    *(undefined4 *)(param_1 + 0x6dd0) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x6d88) = 0;
    *(undefined4 *)(param_1 + 0x6d5c) = 1;
    if (param_2 == 2) {
      *(undefined4 *)(param_1 + 0x6d74) = 0;
      *(undefined4 *)(param_1 + 0x6d80) = 0;
      *(undefined4 *)(param_1 + 0x6dd0) = 6;
      *(undefined4 *)(param_1 + 0x6dd4) = 2;
      *(undefined4 *)(param_1 + 0x6dd8) = 0x20;
      *(code **)(param_1 + 0x6f28) = fn_82EA1A40;
      *(code **)(param_1 + 0x6f2c) = fn_82EA6C00;
      *(code **)(param_1 + 0x6f30) = fn_82E9C450;
      *(code **)(param_1 + 0x6f34) = fn_82EC5160;
      if (*(int *)(param_1 + 0x89c) == 0) {
        *(undefined4 *)(param_1 + 0x68c) = 4;
        goto LAB_82ec745c;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x6d74) = 1;
      *(undefined4 *)(param_1 + 0x6d80) = 1;
      if (param_2 != 3) {
        pcVar6 = fn_82EA31D0;
        pcVar5 = fn_82EA8268;
        pcVar4 = fn_82E9DB40;
        pcVar3 = fn_82EC4F40;
        uVar2 = 0x10;
        uVar1 = 4;
        *(undefined4 *)(param_1 + 0x68c) = 7;
        goto LAB_82ec743c;
      }
      *(undefined4 *)(param_1 + 0x6dd0) = 8;
      *(undefined4 *)(param_1 + 0x6dd4) = 2;
      *(undefined4 *)(param_1 + 0x6dd8) = 0x20;
      *(code **)(param_1 + 0x6f28) = fn_82EA1A40;
      *(code **)(param_1 + 0x6f2c) = fn_82EA6C00;
      *(code **)(param_1 + 0x6f30) = fn_82E9DB40;
      *(code **)(param_1 + 0x6f34) = fn_82EC5160;
      if (*(int *)(param_1 + 0x89c) == 0) {
        *(undefined4 *)(param_1 + 0x68c) = 4;
        goto LAB_82ec745c;
      }
    }
    *(undefined4 *)(param_1 + 0x68c) = 7;
  }
LAB_82ec745c:
  if (*(int *)(param_1 + 0x6d84) != 0) {
    *(undefined4 *)(param_1 + 0x6d74) = 1;
  }
  return;
}
