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

extern int memmove();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_826E7A08(int param_1,longlong param_2,ulonglong param_3)

{
  undefined4 uVar2;
  longlong lVar1;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  uVar3 = (ulonglong)*(uint *)(param_1 + 0x2c);
  if (uVar3 < *(uint *)(param_1 + 0x30)) {
    uVar4 = *(uint *)(param_1 + 0x30) - uVar3;
    if ((param_3 & 0xffffffff) < (uVar4 & 0xffffffff)) {
      uVar4 = param_3;
    }
    memmove(param_2,*(uint *)(param_1 + 0x3c) + uVar3,uVar4);
    param_3 = param_3 - uVar4;
    param_2 = uVar4 + param_2;
    *(int *)(param_1 + 0x2c) = (int)uVar4 + *(int *)(param_1 + 0x2c);
  }
  if (*(uint *)(param_1 + 0x30) <= *(uint *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if ((param_3 & 0xffffffff) != 0) {
    lVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))
                      (*(int **)(param_1 + 0x10),param_2,param_3);
    uVar4 = lVar1 + uVar4;
    *(int *)(param_1 + 0x34) = (int)lVar1 + *(int *)(param_1 + 0x34);
    if ((int)lVar1 < (int)param_3) {
      memset(lVar1 + param_2,0,param_3 - lVar1);
    }
  }
  return uVar4;
}
