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

extern int memset();
extern int sync();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82A4D220(int param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,int param_5,
                int param_6)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    sync(1);
    *(undefined4 *)(param_1 + 100) = 0;
    *(int *)(param_1 + 0x60) = iVar1;
    *(undefined4 *)(param_1 + 0x70) = 1;
  }
  if ((param_3[1] != 0) && (param_6 != 0)) {
    if (((*(int *)(param_1 + 0x3c) == 0) && (*(float *)(param_1 + 0x40) == 0.0)) ||
       ((*(int *)(param_1 + 0x3c) == 2 && (*(float *)(param_1 + 0x40) == 1.0)))) {
      memset(*(undefined4 *)(param_1 + 0x2c),0,*(int *)(param_1 + 0x38) << 2);
      memset(*(undefined4 *)(param_1 + 0x30),0,*(int *)(param_1 + 0x38) << 2);
      *(undefined4 *)(param_5 + 4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = *param_3;
      *(undefined4 *)(param_1 + 0x28) = *param_3;
      *(int *)(param_1 + 0x34) = param_3[2] * *(int *)(param_1 + 0x38);
      (**(code **)(param_1 + 0x6c))(param_1 + 0x24);
    }
    return;
  }
  memset(*(undefined4 *)(param_1 + 0x2c),0,*(int *)(param_1 + 0x38) << 2);
  memset(*(undefined4 *)(param_1 + 0x30),0,*(int *)(param_1 + 0x38) << 2);
  return;
}
