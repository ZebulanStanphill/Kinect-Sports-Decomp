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

extern unsigned int fn_82FA5060();
extern int fn_8302ADA8();
extern unsigned int fn_8302B4C8();
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_29 */

int * fn_8302B2C8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = fn_82FA5060(lbl_831BC768,0x30);
  if (uVar1 != 0) {
    piVar2 = (int *)fn_8302ADA8(uVar1,param_1,param_2,param_3);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    uVar1 = fn_8302B4C8(piVar2);
    if (uVar1 == 1) {
      return piVar2;
    }
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return (int *)0x0;
}
