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

extern int fn_82E2DF38();
extern int fn_82E2FB40();
extern int fn_82E30388();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();
extern int fn_82E53480();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82E30558(int param_1,undefined4 *param_2)

{
  int iVar1;
  ulonglong uVar2;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  
  fn_82E50CB8(param_1 + 8);
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    piStack_50 = (int *)0x0;
    piStack_54 = (int *)0x0;
    piStack_60 = (int *)0x0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    piStack_4c = (int *)0x0;
    iVar1 = (**(code **)*param_2)(param_2,0xffffffff82153dcc,&piStack_50);
    if (-1 < iVar1) {
      iVar1 = fn_82E2FB40((void *)(param_1 + -0x4c));
      if (-1 < iVar1) {
        uStack_48 = 0;
        iVar1 = (**(code **)(*piStack_50 + 0x84))(piStack_50,&uStack_48);
        if (-1 < iVar1) {
          uVar2 = 0;
          if (uStack_48 != 0) {
            do {
              if (piStack_54 != (int *)0x0) {
                (**(code **)(*piStack_54 + 8))();
                piStack_54 = (int *)0x0;
              }
              iStack_44 = 0;
              iVar1 = (**(code **)(*piStack_50 + 0x88))(piStack_50,uVar2,&iStack_44,&piStack_54);
              if (iVar1 < 0) goto LAB_82e30844;
              if (iStack_44 != 0) {
                if (piStack_5c != (int *)0x0) {
                  (**(code **)(*piStack_5c + 8))();
                  piStack_5c = (int *)0x0;
                }
                iVar1 = (**(code **)(*piStack_54 + 0x88))(piStack_54,&piStack_5c);
                if (iVar1 < 0) goto LAB_82e30844;
                if (piStack_60 != (int *)0x0) {
                  (**(code **)(*piStack_60 + 8))();
                  piStack_60 = (int *)0x0;
                }
                iVar1 = (**(code **)(*piStack_5c + 0x1c))(piStack_5c,&piStack_60);
                if ((iVar1 < 0) &&
                   ((iVar1 = (**(code **)(*piStack_5c + 0x14))(piStack_5c,0,&piStack_60), iVar1 < 0
                    || (iVar1 = (**(code **)(*piStack_5c + 0x18))(piStack_5c,piStack_60), iVar1 < 0)
                    ))) goto LAB_82e30844;
                if (piStack_58 != (int *)0x0) {
                  (**(code **)(*piStack_58 + 8))();
                  piStack_58 = (int *)0x0;
                }
                iVar1 = fn_82E53480((int)piStack_60,&piStack_58);
                if (iVar1 < 0) goto LAB_82e30844;
                if (piStack_4c != (int *)0x0) {
                  (**(code **)(*piStack_4c + 8))();
                  piStack_4c = (int *)0x0;
                }
                iVar1 = (**(code **)*piStack_58)(piStack_58,0xffffffff821545bc,&piStack_4c);
                if ((iVar1 < 0) ||
                   (iVar1 = (**(code **)(*piStack_4c + 0xc))(piStack_4c,piStack_54), iVar1 < 0))
                goto LAB_82e30844;
                iVar1 = fn_82E2DF38((void *)(param_1 + 0x48),(int)piStack_58,(void *)0x0);
                if (iVar1 == 0) {
                  iVar1 = -0x7ff8fff2;
                  goto LAB_82e30844;
                }
                piStack_58 = (int *)0x0;
              }
              uVar2 = uVar2 + 1;
            } while ((uVar2 & 0xffffffff) < (ulonglong)uStack_48);
          }
          if (*(int *)(param_1 + 0xb0) == 0) {
            iVar1 = -0x3ff2b5bf;
          }
          else {
            iVar1 = fn_82E30388((void *)(param_1 + -0x4c),piStack_50);
          }
        }
      }
    }
LAB_82e30844:
    if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 8))();
      piStack_50 = (int *)0x0;
    }
    if (piStack_54 != (int *)0x0) {
      (**(code **)(*piStack_54 + 8))();
      piStack_54 = (int *)0x0;
    }
    if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 8))();
      piStack_60 = (int *)0x0;
    }
    if (piStack_5c != (int *)0x0) {
      (**(code **)(*piStack_5c + 8))();
      piStack_5c = (int *)0x0;
    }
    if (piStack_58 != (int *)0x0) {
      (**(code **)(*piStack_58 + 8))();
      piStack_58 = (int *)0x0;
    }
    if (piStack_4c != (int *)0x0) {
      (**(code **)(*piStack_4c + 8))();
      piStack_4c = (int *)0x0;
    }
    if (iVar1 < 0) {
      fn_82E2FB40(param_1 + -0x4c);
    }
  }
  fn_82E50F10(param_1 + 8);
  return iVar1;
}
