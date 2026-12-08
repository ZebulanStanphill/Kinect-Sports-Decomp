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

extern void fn_82522D98();
extern int fn_82A1DD38();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_82577628(double param_1,double param_2,undefined8 param_3,undefined4 param_4,
                    undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar2 = 0x1f0;
  fn_82522D98(0x1f0);
  iVar1 = (int)lVar2;
  *(float *)(iVar1 + 0x1d4) = (float)param_2;
  *(undefined4 *)(iVar1 + 0x1e4) = 0;
  *(float *)(iVar1 + 0x1d8) = (float)param_1;
  *(undefined4 *)(iVar1 + 4) = param_4;
  fn_82A1DD38(lVar2 + 0x10,param_3,0x100);
  *(undefined1 *)(iVar1 + 0x110) = 0;
  *(undefined4 *)(iVar1 + 400) = 1;
  *(undefined4 *)(iVar1 + 0x194) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x198) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x19c) = 0x3f800000;
  *(undefined1 *)(iVar1 + 0x1a7) = 0;
  iVar3 = 0;
  *(undefined1 *)(iVar1 + 0x1a8) = 0;
  lVar4 = 2;
  *(undefined4 *)(iVar1 + 0x1b0) = 0;
  *(undefined4 *)(iVar1 + 0x1b8) = 0;
  do {
    *(undefined1 *)(iVar1 + 0x1a9 + iVar3) = 1;
    iVar3 = iVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(iVar1 + 0x1dc) = param_7;
  *(undefined4 *)(iVar1 + 0x1e0) = param_8;
  return lVar2;
}
