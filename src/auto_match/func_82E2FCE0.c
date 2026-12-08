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

extern int fn_82E2E008();
extern int fn_82E55A50();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82E2FCE0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  piStack_58 = (int *)0x0;
  piStack_60 = (int *)0x0;
  piStack_5c = (int *)0x0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  iVar1 = (**(code **)*param_2)(param_2,0xffffffff82154c18,&piStack_58);
  if ((((-1 < iVar1) &&
       (iVar1 = (**(code **)(*piStack_58 + 0xc))(piStack_58,0xffffffff821549d8,&uStack_54),
       -1 < iVar1)) &&
      (iVar1 = (**(code **)(*piStack_58 + 0xc))(piStack_58,0xffffffff82154a68,&uStack_50),
      -1 < iVar1)) &&
     (iVar1 = (**(code **)(*piStack_58 + 0xc))(piStack_58,0xffffffff82154a78,&uStack_4c), -1 < iVar1
     )) {
    lVar4 = (ulonglong)uStack_4c + (ulonglong)uStack_50 + (ulonglong)uStack_54;
    if ((lVar4 == 0) || (iVar2 = fn_82E2E008((void *)(param_1 + 0x100),(int)lVar4 + -1), iVar2 != 0)
       ) {
      uVar5 = 0;
      if (uStack_54 != 0) {
        do {
          if (piStack_60 != (int *)0x0) {
            (**(code **)(*piStack_60 + 8))();
            piStack_60 = (int *)0x0;
          }
          iVar1 = (**(code **)(*piStack_58 + 0x10))(piStack_58,0xffffffff821549d8,uVar5,&piStack_60)
          ;
          if ((iVar1 < 0) || (iVar1 = fn_82E55A50((int)piStack_60,&piStack_5c), iVar1 < 0)) break;
          if (((ulonglong)*(uint *)(param_1 + 0x168) <= (uVar5 & 0xffffffff)) ||
             (iVar2 = fn_82E2E008((void *)(param_1 + 0x100),(int)uVar5), iVar2 == 0)) {
            iVar1 = -0x7ff8fff2;
            break;
          }
          uVar5 = uVar5 + 1;
          piStack_5c = (int *)0x0;
        } while ((uVar5 & 0xffffffff) < (ulonglong)uStack_54);
      }
      uVar5 = 0;
      if (uStack_50 != 0) {
        do {
          if (piStack_60 != (int *)0x0) {
            (**(code **)(*piStack_60 + 8))();
            piStack_60 = (int *)0x0;
          }
          iVar1 = (**(code **)(*piStack_58 + 0x10))(piStack_58,0xffffffff82154a68,uVar5,&piStack_60)
          ;
          if ((iVar1 < 0) || (iVar1 = fn_82E55A50((int)piStack_60,&piStack_5c), iVar1 < 0)) break;
          if (((ulonglong)*(uint *)(param_1 + 0x168) <= (uVar5 + uStack_54 & 0xffffffff)) ||
             (iVar2 = fn_82E2E008((void *)(param_1 + 0x100),(int)(uVar5 + uStack_54)), iVar2 == 0))
          {
            iVar1 = -0x7ff8fff2;
            break;
          }
          uVar5 = uVar5 + 1;
          piStack_5c = (int *)0x0;
        } while ((uVar5 & 0xffffffff) < (ulonglong)uStack_50);
      }
      uVar5 = 0;
      if (uStack_4c != 0) {
        do {
          if (piStack_60 != (int *)0x0) {
            (**(code **)(*piStack_60 + 8))();
            piStack_60 = (int *)0x0;
          }
          iVar1 = (**(code **)(*piStack_58 + 0x10))(piStack_58,0xffffffff82154a78,uVar5,&piStack_60)
          ;
          if ((iVar1 < 0) || (iVar1 = fn_82E55A50((int)piStack_60,&piStack_5c), iVar1 < 0)) break;
          uVar3 = uVar5 + uStack_50 + (ulonglong)uStack_54;
          if (((ulonglong)*(uint *)(param_1 + 0x168) <= (uVar3 & 0xffffffff)) ||
             (iVar2 = fn_82E2E008((void *)(param_1 + 0x100),(int)uVar3), iVar2 == 0)) {
            iVar1 = -0x7ff8fff2;
            break;
          }
          uVar5 = uVar5 + 1;
          piStack_5c = (int *)0x0;
        } while ((uVar5 & 0xffffffff) < (ulonglong)uStack_4c);
      }
    }
    else {
      iVar1 = -0x7ff8fff2;
    }
  }
  if (piStack_58 != (int *)0x0) {
    (**(code **)(*piStack_58 + 8))();
    piStack_58 = (int *)0x0;
  }
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 8))();
    piStack_60 = (int *)0x0;
  }
  if (piStack_5c != (int *)0x0) {
    (**(code **)(*piStack_5c + 8))();
  }
  return iVar1;
}
