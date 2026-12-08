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

extern unsigned int fn_82AE5110();
extern unsigned int fn_82AE5188();

/* WARNING: Inlined function: __savegprlr_29 */

ulonglong fn_82AE5400(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint auStack_30 [4];
  
  uVar1 = param_2 << 2;
  while( true ) {
    if (param_4 < 1) {
      uVar1 = fn_82AE5188((void *)(param_1 + 8),uVar1 + 3,auStack_30);
    }
    else {
      uVar1 = fn_82AE5110((void *)(param_1 + 8),uVar1,auStack_30);
    }
    if (uVar1 == 0xffffffff) {
      return 0xffffffffffffffff;
    }
    if (param_3 == 1) break;
    uVar2 = (ulonglong)auStack_30[0];
    if ((ulonglong)param_3 <=
        (((0x4a2932934dcU >> (uVar2 & 0x7f)) >> (uVar2 & 0x7f)) >> (uVar2 & 0x7f) & 7)) {
      uVar2 = ~uVar2;
      goto LAB_82ae54b0;
    }
    uVar1 = uVar1 + param_4 & 0xfffffffc;
    if (0x400 < uVar1 + param_3) {
      return 0xffffffffffffffff;
    }
  }
  uVar2 = (ulonglong)(uint)(1 << (uVar1 & 3));
LAB_82ae54b0:
  return ((ulonglong)uVar1 & 0x3ffffffc) << 2 | uVar2 & 0xffffffff0000000f;
}
