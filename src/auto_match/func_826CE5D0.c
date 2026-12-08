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

extern int fn_826CC3C8();
extern int fn_826CDA28();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_826CE5D0(int *param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  
  (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821cc86c);
  uVar1 = fn_826CC3C8(param_2,param_1[0x11],0);
  if ((uVar1 == 0) || (uVar1 = -(uint)((*(byte *)(uVar1 + 0x35) & 2) == 0) & uVar1, uVar1 == 0)) {
    uVar1 = fn_826CDA28(param_2,param_1[0x11]);
    *(int **)(uVar1 + 0x30) = param_1;
    *(int **)(uVar1 + 0x2c) = param_1;
    *(int **)(uVar1 + 0x28) = param_1;
    *(int **)(uVar1 + 0x24) = param_1;
    *(int **)(uVar1 + 0x20) = param_1;
    *(int **)(uVar1 + 0x1c) = param_1;
    *(int **)(uVar1 + 0x18) = param_1;
    *(int **)(uVar1 + 0x14) = param_1;
    *(int **)(uVar1 + 0x10) = param_1;
    *(undefined1 *)(uVar1 + 0x34) = 0;
  }
  else {
    *(int **)(uVar1 + 0x30) = param_1;
    *(int **)(uVar1 + 0x2c) = param_1;
    *(int **)(uVar1 + 0x28) = param_1;
    *(int **)(uVar1 + 0x24) = param_1;
    *(int **)(uVar1 + 0x20) = param_1;
    *(int **)(uVar1 + 0x1c) = param_1;
    *(int **)(uVar1 + 0x18) = param_1;
    *(int **)(uVar1 + 0x14) = param_1;
    *(int **)(uVar1 + 0x10) = param_1;
  }
  *(undefined4 *)(uVar1 + 8) = param_3;
  *(byte *)(uVar1 + 0x35) = *(byte *)(uVar1 + 0x35) | 1;
  return;
}
