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

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82F3B788(int *param_1,uint param_2,undefined4 param_3,ushort param_4)

{
  undefined8 uVar1;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  if (param_1[3] == 0) {
    uVar1 = 0xffffffffc00d36b6;
  }
  else if (param_2 < (uint)param_1[0x1b]) {
    if ((param_1[0x1c] == 0) || ((param_1[0x13] & 1U) == 0)) {
      uVar1 = 0xffffffffc00d3a9e;
    }
    else {
      uStack_28 = 0;
      uStack_30 = 0;
      uVar1 = (**(code **)(*param_1 + 0x44))(param_1,param_2,&uStack_28,&uStack_30);
      if (-1 < (int)uVar1) {
        if ((uStack_28 < 0x100000000) && (uStack_30 < 0x100000000)) {
          *(undefined4 *)((int)uStack_28 + param_1[0x1c]) = param_3;
          *(ushort *)((int)uStack_30 + param_1[0x1c]) = param_4;
          if ((uint)param_1[0x1a] < (uint)param_4) {
            param_1[0x1a] = (uint)param_4;
          }
          uVar1 = 0;
        }
        else {
          uVar1 = 0xffffffffc00d36bb;
        }
      }
    }
  }
  else {
    uVar1 = 0xffffffff80070057;
  }
  return uVar1;
}
