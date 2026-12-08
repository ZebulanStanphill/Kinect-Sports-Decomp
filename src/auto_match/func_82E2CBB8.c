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

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_82E2CBB8(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  longlong lVar1;
  int *piVar2;
  ulonglong uVar3;
  uint auStack_50 [2];
  
  uVar3 = 0;
  if ((int)param_5 != 0) {
    uVar3 = (**(code **)(*(int *)(param_1 - 4) + 0x1c))(param_1 - 4,0xffffffff821536b8,auStack_50);
    uVar3 = ((uVar3 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_50[0];
    lVar1 = (**(code **)(*(int *)(param_1 - 4) + 0x54))(param_1 - 4,0xffffffff821536b8,param_5);
    if (lVar1 < 0) {
      return lVar1;
    }
  }
  piVar2 = (int *)(-(uint)(param_1 != 4) & param_1);
  lVar1 = (**(code **)(*piVar2 + 0x90))(piVar2,param_2,param_3,param_4);
  if ((int)param_5 != 0) {
    if ((int)uVar3 == 0) {
      (**(code **)(*(int *)(param_1 - 4) + 0x4c))();
    }
    else {
      (**(code **)(*(int *)(param_1 - 4) + 0x54))(param_1 - 4,0xffffffff821536b8,uVar3);
    }
  }
  return lVar1;
}
