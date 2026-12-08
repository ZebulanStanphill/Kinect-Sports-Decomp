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

extern void fn_8245D538();
extern int fn_8245DFB8();
extern int fn_824BE350();
extern unsigned int lbl_83276594;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_824BEE20(int param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xd8) != 0) {
    fVar1 = *(float *)(param_1 + 0xdc);
    if ((*(float *)(param_1 + 0x4b8) < 0.99) || (1.01 < *(float *)(param_1 + 0x4b8))) {
      if (lbl_83276594 == 0) {
        fn_8245D538();
      }
      iVar4 = lbl_83276594;
      uVar2 = fn_824BE350(param_1);
      uVar3 = 0;
    }
    else {
      if (lbl_83276594 == 0) {
        fn_8245D538();
      }
      iVar4 = lbl_83276594;
      uVar2 = fn_824BE350(param_1);
      uVar3 = 1;
    }
    fn_8245DFB8(iVar4,uVar2,(longlong)(fVar1 * 1000.0) & 0xffffffff,uVar3);
  }
  return;
}
