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

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8267E160(undefined4 *param_1,longlong param_2)

{
  char cVar2;
  undefined8 uVar1;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar3 = (uint)param_2;
  uVar5 = 0;
  puVar4 = param_1;
  if (uVar3 != 0) {
    do {
      cVar2 = (**(code **)(*(int *)*puVar4 + 8))();
      if (cVar2 == '\0') break;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < uVar3);
  }
  if (uVar5 == uVar3) {
    if (uVar3 != 0) {
      param_1 = param_1 + -1;
      do {
        param_1 = param_1 + 1;
        (**(code **)(*(int *)*param_1 + 0xc))();
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    uVar1 = 1;
  }
  else {
    if (uVar5 != 0) {
      param_1 = param_1 + uVar5;
      do {
        param_1 = param_1 + -1;
        uVar5 = uVar5 - 1;
        (**(code **)(*(int *)*param_1 + 0x10))();
      } while (uVar5 != 0);
    }
    uVar1 = 0;
  }
  return uVar1;
}
