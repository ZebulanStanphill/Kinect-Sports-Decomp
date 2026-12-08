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

extern int RtlInitializeCriticalSectionAndSpinCount();
extern int fn_82E245D8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_82E23750(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = fn_82E245D8();
  if (-1 < iVar2) {
    uVar1 = param_2 & 0xffff;
    *(double *)(param_1 + 0x38) = (double)param_4;
    *(double *)(param_1 + 0x34) = (double)param_3;
    param_1[0x33] = uVar1;
    param_1[0x41] = 0;
    param_1[0x3c] = 500;
    param_2 = param_2 >> 0x10;
    param_1[0x3a] = 10000;
    param_1[0x3b] = 0x5a;
    param_1[0x32] = param_2;
    param_1[0x3f] = 0;
    *(double *)(param_1 + 0x36) = (double)param_4 * 0.75;
    param_1[0x3e] = 0;
    param_1[0x42] = 0;
    param_1[0x40] = 0;
    param_1[0x2f] = 0;
    memset(param_1 + 0x1d,0,0x20);
    *(undefined1 *)(param_1 + 0x27) = 0;
    RtlInitializeCriticalSectionAndSpinCount(param_1 + 0x28,0x400);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 10) = 0;
    param_1[3] = param_2;
    param_1[4] = uVar1;
    *param_1 = 0;
    param_1[2] = 0x28;
    param_1[7] = (int)(param_2 * uVar1 * 0x10) >> 3;
    *(undefined2 *)((int)param_1 + 0x16) = 0x10;
    param_1[6] = 0x32595559;
  }
  return iVar2;
}
