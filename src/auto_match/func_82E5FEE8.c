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

extern int fn_82E5D7B8();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Type propagation algorithm not settling */

longlong fn_82E5FEE8(int *param_1,ulonglong param_2,int *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int *piVar3;
  int *piStack_50;
  int *piStack_4c;
  uint auStack_48 [2];
  
  if (((param_1 == (int *)0x0) || ((param_2 & 0xffffffff) == 0)) || (param_3 == (int *)0x0)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    auStack_48[0] = 0;
    piVar3 = (int *)0x0;
    piStack_50 = (int *)0x0;
    piStack_4c = (int *)0x0;
    lVar1 = (**(code **)(*param_1 + 0x9c))(param_1,auStack_48);
    if (-1 < lVar1) {
      auStack_48[1] = 0;
      lVar1 = (**(code **)(*param_3 + 0xc))(param_3,0xffffffff82154a68,auStack_48 + 1);
      if ((-1 < lVar1) && (uVar2 = 0, auStack_48[0] != 0)) {
        while( true ) {
          if (piStack_50 != (int *)0x0) {
            (**(code **)(*piStack_50 + 8))();
            piStack_50 = (int *)0x0;
          }
          lVar1 = (**(code **)(*param_1 + 0xa0))(param_1,uVar2,&piStack_50);
          if (lVar1 < 0) break;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))(piVar3);
            piStack_4c = (int *)0x0;
          }
          lVar1 = fn_82E5D7B8(piStack_50,param_2,&piStack_4c);
          piVar3 = piStack_4c;
          if (((lVar1 < 0) ||
              (lVar1 = (**(code **)(*param_3 + 0x14))(param_3,piStack_4c,0), lVar1 < 0)) ||
             (uVar2 = uVar2 + 1, (ulonglong)auStack_48[0] <= (uVar2 & 0xffffffff))) break;
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(piVar3);
        }
      }
    }
    if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 8))();
    }
  }
  return lVar1;
}
