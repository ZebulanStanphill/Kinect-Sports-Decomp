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

extern unsigned __int64 fn_82E627B8();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_82E5D5F0(undefined4 *param_1,int *param_2)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  int *piStack_40;
  int *piStack_3c;
  int *apiStack_38 [2];
  longlong lStack_30;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) {
    uVar1 = 0xffffffff80070057;
  }
  else {
    apiStack_38[0] = (int *)0x0;
    piStack_3c = (int *)0x0;
    piStack_40 = (int *)0x0;
    uVar1 = (**(code **)*param_1)(param_1,0xffffffff82154c18,apiStack_38);
    if (((-1 < (longlong)uVar1) &&
        (uVar1 = (**(code **)(*apiStack_38[0] + 0x24))
                           (apiStack_38[0],0xffffffff8202e618,&piStack_3c), -1 < (longlong)uVar1))
       && (uVar1 = (**(code **)(*piStack_3c + 0x14))(), -1 < (longlong)uVar1)) {
      uVar3 = 0;
      while (iVar2 = (**(code **)(*piStack_3c + 0xc))(piStack_3c,1,&piStack_40,0), iVar2 == 0) {
        lStack_30 = 0;
        uVar1 = (**(code **)(*piStack_40 + 0x14))(piStack_40,0,&lStack_30);
        if ((longlong)uVar1 < 0) goto LAB_82e5d744;
        uVar3 = lStack_30 + uVar3;
        if (piStack_40 != (int *)0x0) {
          (**(code **)(*piStack_40 + 8))();
          piStack_40 = (int *)0x0;
        }
      }
      uVar1 = (**(code **)(*param_2 + 0x10))(param_2,0xffffffff82154aa8,0,&piStack_40);
      if (-1 < (longlong)uVar1) {
        uVar1 = fn_82E627B8((int)piStack_40,uVar3);
      }
    }
LAB_82e5d744:
    if (apiStack_38[0] != (int *)0x0) {
      (**(code **)(*apiStack_38[0] + 8))();
      apiStack_38[0] = (int *)0x0;
    }
    if (piStack_3c != (int *)0x0) {
      (**(code **)(*piStack_3c + 8))();
      piStack_3c = (int *)0x0;
    }
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 8))();
    }
  }
  return uVar1;
}
