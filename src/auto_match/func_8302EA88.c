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
extern int fn_82FA5190();
extern void fn_83032BB0();
extern void fn_83032BE0();
extern int fn_83032C58();
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_8302EA88(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar4;
  undefined8 uVar3;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar2 = param_1[2];
  uVar4 = fn_82FA5060(lbl_831BC768,(param_2 + uVar2) * 0x14);
  uVar6 = (ulonglong)(int)uVar4;
  if (uVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = (int)(param_1[1] - *param_1) / 0x14;
    if (*param_1 != 0) {
      if (uVar1 != 0) {
        lVar7 = 0;
        lVar5 = (longlong)(int)uVar1;
        do {
          if ((uVar6 & 0xffffffff) != 0) {
            fn_83032BB0((void *)uVar6);
          }
          fn_83032C58(uVar6,lVar7 + (ulonglong)*param_1);
          fn_83032BE0((void *)((int)lVar7 + *param_1));
          lVar5 = lVar5 + -1;
          lVar7 = lVar7 + 0x14;
          uVar6 = uVar6 + 0x14;
        } while (lVar5 != 0);
      }
      fn_82FA5190(lbl_831BC768,(void *)*param_1);
    }
    *param_1 = uVar4;
    param_1[2] = param_2 + uVar2;
    uVar3 = 1;
    param_1[1] = (int)(((longlong)(int)uVar1 + ((ulonglong)uVar1 & 0x3fffffff) * 4 & 0xffffffff) <<
                      2) + uVar4;
  }
  return uVar3;
}
