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

undefined8 fn_82F3C310(int param_1,undefined8 *param_2,longlong *param_3)

{
  undefined8 uVar1;
  int aiStack_30 [2];
  longlong lStack_28;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0xffffffffc00d36b6;
  }
  else {
    lStack_28 = 0;
    aiStack_30[0] = 0;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x54) + 0xc))
                      (*(int **)(param_1 + 0x54),0xffffffff8202e618,aiStack_30);
    if (-1 < (int)uVar1) {
      if (aiStack_30[0] == 0) {
        lStack_28 = *(longlong *)(param_1 + 0x20);
      }
      else {
        uVar1 = (**(code **)(**(int **)(param_1 + 0x54) + 0x2c))
                          (*(int **)(param_1 + 0x54),&lStack_28);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        lStack_28 = lStack_28 + 0x1e;
      }
      if (param_2 != (undefined8 *)0x0) {
        *param_2 = 0x1e;
      }
      if (param_3 != (longlong *)0x0) {
        *param_3 = lStack_28;
      }
      *(longlong *)(param_1 + 0x20) = lStack_28;
    }
  }
  return uVar1;
}
