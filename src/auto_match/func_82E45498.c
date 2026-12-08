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

extern unsigned int * fn_82E451C8();
extern void fn_82E50BE8();

/* WARNING: Inlined function: __savegprlr_29 */

ulonglong fn_82E45498(undefined4 *param_1)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  uint auStack_30 [4];
  
  uVar3 = 0;
  auStack_30[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff80070057;
  }
  else {
    *param_1 = 0;
    uVar1 = 0x108;
    fn_82E50BE8(0x108,0);
    if ((uVar1 & 0xffffffff) == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = fn_82E451C8((void *)uVar1,auStack_30);
      uVar3 = (ulonglong)auStack_30[0];
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0xffffffff8007000e;
    }
    else if (((int)uVar3 < 0) ||
            (uVar3 = (**(code **)*puVar2)(puVar2,0xffffffff8215464c,param_1), (longlong)uVar3 < 0))
    {
      (**(code **)puVar2[4])(puVar2 + 4,1);
    }
  }
  return uVar3;
}
