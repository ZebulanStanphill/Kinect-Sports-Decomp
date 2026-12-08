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

extern int fn_82A3FF60();
extern void fn_82A4D3F0();
extern int fn_82A68B10();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_82A4D510(void *param_1,uint param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (*(int *)((int)param_1 + 0x60) == 0) {
    if ((param_2 == 0) || (0x40 < param_2)) {
      uVar1 = 0xffffffff88970001;
    }
    else {
      lVar4 = ((ulonglong)param_2 & 0x3fffffff) << 2;
      if (0x3fffffff < param_2) {
        lVar4 = -1;
      }
      uVar2 = fn_82A3FF60(0xffffffff83219d50,lVar4,0x2097000a,0);
      *(int *)((int)param_1 + 0x2c) = (int)uVar2;
      if ((uVar2 & 0xffffffff) != 0) {
        lVar5 = ((ulonglong)param_2 & 0x3fffffff) << 2;
        memset(uVar2,0,lVar5);
        lVar4 = lVar5;
        if (0x3fffffff < param_2) {
          lVar4 = -1;
        }
        uVar2 = fn_82A3FF60(0xffffffff83219d50,lVar4,0x2097000a,0);
        *(int *)((int)param_1 + 0x30) = (int)uVar2;
        if ((uVar2 & 0xffffffff) != 0) {
          memset(uVar2,0,lVar5);
          *(uint *)((int)param_1 + 0x38) = param_2;
          iVar3 = fn_82A68B10(param_2);
          *(undefined4 *)((int)param_1 + 0x48) = 0;
          *(int *)((int)param_1 + 0x6c) = iVar3;
          *(int *)((int)param_1 + 0x60) = (int)param_1 + 0x48;
          *(undefined4 *)((int)param_1 + 0x4c) = 0x3f800000;
          *(undefined4 *)((int)param_1 + 0x50) = 0x3f800000;
          *(undefined4 *)((int)param_1 + 0x54) = 0;
          *(undefined4 *)((int)param_1 + 0x58) = *(undefined4 *)((int)param_1 + 0x4c);
          *(undefined4 *)((int)param_1 + 0x5c) = *(undefined4 *)((int)param_1 + 0x50);
          *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x48);
          *(undefined4 *)((int)param_1 + 0x40) = *(undefined4 *)((int)param_1 + 0x4c);
          *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x50);
          return 0;
        }
      }
      uVar1 = 0xffffffff8007000e;
      fn_82A4D3F0(param_1);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
