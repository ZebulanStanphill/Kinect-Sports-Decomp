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

extern int fn_82E3BDF8();
extern int fn_82E3C690();
extern int fn_82E3D9C0();
extern int fn_82E6F3A0();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82E3F8D0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  piStack_54 = (int *)0x0;
  piStack_5c = (int *)0x0;
  piStack_60 = (int *)0x0;
  piStack_58 = (int *)0x0;
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x48))
                    (*(undefined4 **)(param_1 + 0x48),0xffffffff82154c18,&piStack_54);
  if (((iVar1 >= 0) &&
      (iVar1 = (**(code **)(*piStack_54 + 0x24))(piStack_54,0xffffffff8202e618,&piStack_5c),
      iVar1 >= 0)) && (iVar1 = (**(code **)(*piStack_5c + 0x14))(), iVar1 >= 0)) {
    uStack_4c = 0;
    iVar2 = (**(code **)(*piStack_5c + 0xc))(piStack_5c,1,&piStack_60,&uStack_4c);
    while (iVar2 == 0) {
      iVar2 = (**(code **)*piStack_60)(piStack_60,0xffffffff82154c98,&piStack_58);
      if (iVar2 < 0) {
        if (piStack_60 != (int *)0x0) {
          (**(code **)(*piStack_60 + 8))();
          piStack_60 = (int *)0x0;
        }
      }
      else {
        if (piStack_60 != (int *)0x0) {
          (**(code **)(*piStack_60 + 8))();
          piStack_60 = (int *)0x0;
        }
        iVar1 = fn_82E3D9C0(param_1,piStack_58);
        if (iVar1 < 0) goto LAB_82e3faa0;
        if (piStack_58 != (int *)0x0) {
          (**(code **)(*piStack_58 + 8))();
          piStack_58 = (int *)0x0;
        }
      }
      iVar2 = (**(code **)(*piStack_5c + 0xc))(piStack_5c,1,&piStack_60,&uStack_4c);
    }
    pvStack_50 = (void *)0x0;
    iVar2 = fn_82E3BDF8((void *)(param_1 + 0x1ac),auStack_48);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      do {
        iVar2 = fn_82E3C690((void *)(param_1 + 0x1ac),auStack_48,auStack_40,&pvStack_50);
        if (iVar2 == 0) break;
        iVar1 = fn_82E6F3A0(pvStack_50);
      } while (iVar1 >= 0);
    }
  }
LAB_82e3faa0:
  if (piStack_54 != (int *)0x0) {
    (**(code **)(*piStack_54 + 8))();
    piStack_54 = (int *)0x0;
  }
  if (piStack_5c != (int *)0x0) {
    (**(code **)(*piStack_5c + 8))();
    piStack_5c = (int *)0x0;
  }
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 8))();
    piStack_60 = (int *)0x0;
  }
  if (piStack_58 != (int *)0x0) {
    (**(code **)(*piStack_58 + 8))();
  }
  return iVar1;
}
