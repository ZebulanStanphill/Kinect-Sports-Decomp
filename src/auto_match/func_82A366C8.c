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

extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82A366C8(uint *param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar2 = param_1[3];
  param_1[3] = uVar2 + 1;
  uVar1 = (undefined1)(param_3 >> 8);
  if (uVar2 + 1 == param_1[4]) {
    if (param_1[2] + 5 <= param_1[1]) {
      *(undefined1 *)*param_1 = 0xff;
      *(char *)(*param_1 + 1) = (char)((uint)param_4 >> 8);
      *(char *)(*param_1 + 2) = (char)param_4;
      *(undefined1 *)(*param_1 + 3) = uVar1;
      *(char *)(*param_1 + 4) = (char)param_3;
      *param_1 = *param_1 + 5;
    }
    uVar3 = 5;
    uVar2 = param_1[2] + 5;
  }
  else {
    if (param_1[2] + 2 <= param_1[1]) {
      *(undefined1 *)*param_1 = uVar1;
      *(char *)(*param_1 + 1) = (char)param_3;
      *param_1 = *param_1 + 2;
    }
    uVar3 = 0;
    uVar2 = param_1[2] + 2;
  }
  param_1[2] = uVar2;
  uVar4 = (ulonglong)param_1[1] - (ulonglong)param_1[2];
  if ((ulonglong)param_1[1] < (ulonglong)param_1[2]) {
    uVar4 = 0;
  }
  if ((param_3 & 0xffffffff) < (uVar4 & 0xffffffff)) {
    uVar4 = param_3;
  }
  memcpy(*param_1,param_2,uVar4);
  uVar2 = *param_1;
  param_3 = param_1[2] + param_3;
  *param_1 = (uint)(uVar2 + uVar4);
  param_1[2] = (uint)param_3;
  if (uVar3 != 0) {
    uVar5 = param_1[1] - param_3;
    if ((ulonglong)param_1[1] < (param_3 & 0xffffffff)) {
      uVar5 = 0;
    }
    if (uVar3 < (uVar5 & 0xffffffff)) {
      uVar5 = uVar3;
    }
    memset(uVar2 + uVar4,0,uVar5);
    *param_1 = *param_1 + (int)uVar5;
    param_1[2] = param_1[2] + (int)uVar3;
  }
  return 0;
}
