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

extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern int fn_824060E8();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_824063F8(int param_1,undefined4 param_2)

{
  uint uVar1;
  uchar uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int *piVar7;
  char in_RESERVE;
  byte in_cr0;
  int *piStack_30;
  int *piStack_2c;
  
  if (*(int *)(param_1 + 0xc) == 2) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  fn_824060E8(&piStack_30,param_1 + 4);
  uVar6 = ZEXT48(piStack_2c);
  uVar5 = 0;
  piVar7 = (int *)0x0;
  if (uVar6 != 0) {
    uVar2 = fn_8223AAC0(piStack_2c);
    in_cr0 = (uVar2 == '\0') << 1;
    if (uVar2 != '\0') {
      uVar5 = uVar6;
      piVar7 = piStack_30;
    }
  }
  (**(code **)(*piVar7 + 0x14))(piVar7);
  if (uVar5 != 0) {
    fn_822315A0((void *)uVar5);
  }
  if (uVar6 != 0) {
    do {
      puVar4 = (uint *)(uVar6 + 8);
      lVar3 = (ulonglong)*puVar4 - 1;
      if (in_RESERVE != '\0') {
        uVar1 = storeWordConditionalIndexed(lVar3,0,uVar6 + 8);
        *puVar4 = uVar1;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    if ((int)lVar3 == 0) {
      (**(code **)(*piStack_2c + 4))(uVar6);
    }
  }
  return;
}
