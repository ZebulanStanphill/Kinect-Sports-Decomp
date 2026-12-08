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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82EE2D50(uint *param_1,ulonglong param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (param_3 != 0xffffffff) {
    param_1[3] = param_3;
  }
  if ((param_2 & 0xffffffff) == 0) {
    if ((void *)*param_1 != (void *)0x0) {
      fn_82E4FE40((void *)*param_1);
    }
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    return 1;
  }
  if ((ulonglong)*param_1 == 0) {
    uVar3 = (param_2 & 0x3fffffff) << 2;
    fn_82E50BE8((int)uVar3,0);
    *param_1 = (uint)uVar3;
    if ((uVar3 & 0xffffffff) == 0) {
      return 0;
    }
    memset();
    param_1[2] = (uint)param_2;
    goto LAB_82ee2ed4;
  }
  if ((param_2 & 0xffffffff) <= (ulonglong)param_1[2]) {
    uVar1 = param_1[1];
    if ((ulonglong)uVar1 < (param_2 & 0xffffffff)) {
      memset(((ulonglong)uVar1 & 0x3fffffff) * 4 + (ulonglong)*param_1,0,
             (param_2 - uVar1 & 0x3fffffff) << 2);
    }
    goto LAB_82ee2ed4;
  }
  uVar3 = (ulonglong)param_1[3];
  if (uVar3 == 0) {
    uVar3 = (ulonglong)(param_1[1] >> 3);
    if (uVar3 < 4) {
LAB_82ee2e54:
      uVar3 = 4;
    }
    else if (uVar3 < 0x401) {
      if (uVar3 < 4) goto LAB_82ee2e54;
    }
    else {
      uVar3 = 0x400;
    }
  }
  uVar3 = param_1[2] + uVar3;
  if ((uVar3 & 0xffffffff) <= (param_2 & 0xffffffff)) {
    uVar3 = param_2;
  }
  lVar2 = (uVar3 & 0x3fffffff) << 2;
  fn_82E50BE8((int)lVar2,0);
  if (lVar2 == 0) {
    return 0;
  }
  memcpy(lVar2,*param_1,param_1[1] << 2);
  memset(((ulonglong)param_1[1] & 0x3fffffff) * 4 + lVar2,0,(param_2 - param_1[1] & 0x3fffffff) << 2
        );
  if ((void *)*param_1 != (void *)0x0) {
    fn_82E4FE40((void *)*param_1);
  }
  *param_1 = (uint)lVar2;
  param_1[2] = (uint)uVar3;
LAB_82ee2ed4:
  param_1[1] = (uint)param_2;
  return 1;
}
