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

extern void fn_82E50BE8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82F33C28(ulonglong param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (((param_1 & 0xffffffff) == 0) || (0xffff < (param_1 & 0xffffffff))) {
    uVar2 = 0xffffffff80070057;
  }
  else if (param_2 == (int *)0x0) {
    uVar2 = 0xffffffff80004003;
  }
  else {
    lVar4 = (param_1 + 2 & 0x1fffffff) * 8 + 0x10;
    lVar3 = lVar4;
    fn_82E50BE8((int)lVar4,0);
    if (lVar3 == 0) {
      uVar2 = 0xffffffff8007000e;
    }
    else {
      memset(lVar3,0,lVar4);
      puVar1 = (undefined2 *)((int)lVar3 + 0x10);
      *puVar1 = (short)param_1;
      uVar2 = 0;
      *param_2 = (int)puVar1;
    }
  }
  return uVar2;
}
