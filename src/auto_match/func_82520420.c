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
extern unsigned int fn_8251F468();
extern int fn_8251FA58();
extern int fn_82520360();
extern int fn_8258AE88();
extern unsigned int fn_827D50B8();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82520420(int *param_1,longlong param_2)

{
  uint uVar2;
  ulonglong uVar1;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  char in_RESERVE;
  byte bVar9;
  
  uVar2 = fn_827D50B8(*param_1);
  bVar9 = (uVar2 == 0) << 1;
  if (uVar2 == 0) {
    uVar4 = (ulonglong)*(uint *)((int)(void *)param_2 + 0xc);
    lVar7 = param_2 + 0xc;
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        uVar6 = uVar6 + 1;
        uVar4 = fn_8258AE88(lVar7,uVar4);
        bVar9 = (uVar4 == 0) << 1;
      } while (uVar4 != 0);
    }
    uVar4 = 0;
    puVar8 = (uint *)lVar7;
    if ((uVar6 & 0xffffffff) != 0) {
      do {
        uVar1 = (ulonglong)*puVar8;
        uVar3 = uVar4;
        if (0 < (int)uVar4) {
          do {
            uVar1 = fn_8258AE88(lVar7,uVar1);
            uVar3 = uVar3 - 1;
            bVar9 = (uVar3 == 0) << 1;
          } while (uVar3 != 0);
        }
        do {
          puVar5 = (uint *)(param_2 + 4);
          if (in_RESERVE != '\0') {
            uVar2 = storeWordConditionalIndexed((ulonglong)*puVar5 + 1,0,param_2 + 4);
            *puVar5 = uVar2;
            bVar9 = 2;
          }
        } while (!(bool)(bVar9 >> 1 & 1));
        fn_8251F468((void *)uVar1,(void *)0x0,2,(void *)0x0,fn_82520360,(void *)param_2,0,0);
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xffffffff) < (uVar6 & 0xffffffff));
    }
    if (*puVar8 != 0) {
      fn_8251FA58(*puVar8);
      *puVar8 = 0;
    }
  }
  do {
    puVar8 = (uint *)(param_2 + 4);
    if (in_RESERVE != '\0') {
      uVar2 = storeWordConditionalIndexed((ulonglong)*puVar8 - 1,0,param_2 + 4);
      *puVar8 = uVar2;
      bVar9 = 2;
    }
  } while (!(bool)(bVar9 >> 1 & 1));
  if ((void *)param_1[1] != (void *)0x0) {
    fn_822315A0((void *)param_1[1]);
  }
  return;
}
