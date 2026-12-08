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

extern int NtClearEvent();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82A371C8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  param_1[param_3 * 10 + 1] = *param_2;
  param_1[param_3 * 10 + 2] = param_2[1];
  param_1[param_3 * 10 + 8] = param_2[1] * (int)param_4;
  uStack_30 = param_1[param_3 * 10 + 9];
  param_1[param_3 * 10 + 6] = 0x103;
  uStack_2c = param_1[param_3 * 10 + 8];
  lVar1 = (**(code **)(*(int *)*param_1 + 0x10))
                    (param_2[2],param_1[param_3 * 10 + 10],0,
                     -(uint)((param_1[param_3 * 10 + 10] & 1) == 0) &
                     (uint)(param_1 + param_3 * 10 + 6),param_1 + param_3 * 10 + 6,
                     param_1[param_3 * 10 + 3],param_4,&uStack_30);
  iVar2 = (int)lVar1;
  if (((-1 < lVar1) && (iVar2 != 0x103)) || (iVar2 == -0x3fffffef)) {
    param_1[param_3 * 10 + 4] = param_1[param_3 * 10 + 7];
    NtClearEvent(param_1[param_3 * 10 + 10]);
  }
  param_1[param_3 * 10 + 5] = iVar2;
  return;
}
