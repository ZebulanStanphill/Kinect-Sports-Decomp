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

extern long fn_82E3B468();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82E3C118(void *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [2];
  longlong lStack_50;
  longlong lStack_48;
  
  if (param_2 == (int *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    piStack_68 = (int *)0x0;
    piStack_64 = (int *)0x0;
    piStack_60 = (int *)0x0;
    piStack_7c = (int *)0x0;
    piVar3 = (int *)0x0;
    piStack_80 = (int *)0x0;
    piStack_78 = (int *)0x0;
    piStack_74 = (int *)0x0;
    piStack_6c = (int *)0x0;
    iVar1 = (**(code **)*param_2)(param_2,0xffffffff82154c58,&piStack_68);
    if ((-1 < iVar1) &&
       (iVar1 = (**(code **)(*piStack_68 + 0x10))(piStack_68,&piStack_64), -1 < iVar1)) {
      iStack_70 = 0;
      iVar1 = (**(code **)(*param_2 + 0xc))(param_2,0xffffffff82154a18,&iStack_70);
      if ((-1 < iVar1) &&
         (((iVar1 = (**(code **)**(undefined4 **)((int)param_1 + 0x48))
                              (*(undefined4 **)((int)param_1 + 0x48),0xffffffff82154c18,&piStack_60)
           , -1 < iVar1 &&
           (iVar1 = (**(code **)(*piStack_60 + 0x24))(piStack_60,0xffffffff8202e618,&piStack_7c),
           -1 < iVar1)) && (iVar1 = (**(code **)(*piStack_7c + 0x14))(), -1 < iVar1)))) {
        uStack_5c = 0;
        iVar2 = (**(code **)(*piStack_7c + 0xc))(piStack_7c,1,&piStack_80,&uStack_5c);
        while (piVar3 = (int *)0x0, iVar2 == 0) {
          iVar2 = (**(code **)*piStack_80)(piStack_80,0xffffffff82154c98,&piStack_78);
          if (-1 < iVar2) {
            if (piStack_80 != (int *)0x0) {
              (**(code **)(*piStack_80 + 8))();
              piStack_80 = (int *)0x0;
            }
            iVar1 = fn_82E3B468(param_1,piStack_78,piStack_64,&piStack_6c);
            piVar3 = piStack_6c;
            if (-1 < iVar1) {
              if (piStack_78 != (int *)0x0) {
                (**(code **)(*piStack_78 + 8))();
                piStack_78 = (int *)0x0;
              }
              piVar3 = piStack_6c;
              lStack_50 = 0;
              iVar1 = (**(code **)(*piStack_6c + 0x14))(piStack_6c,0,&lStack_50);
              if (-1 < iVar1) {
                if (iStack_70 != 0) {
                  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,0xffffffff82154a18,0,&piStack_74);
                  if (iVar1 < 0) break;
                  lStack_48 = 0;
                  iVar1 = (**(code **)(*piStack_74 + 0x14))(piStack_74,0,&lStack_48);
                  if (iVar1 < 0) break;
                  if (lStack_50 == lStack_48) {
                    iVar1 = (**(code **)(*param_2 + 0x18))(param_2,0xffffffff82154a18,0,0);
                    if (-1 < iVar1) {
                      auStack_58[0] = 0;
                      iVar1 = (**(code **)(*param_2 + 0x14))(param_2,piVar3,auStack_58);
                      if (-1 < iVar1) {
                        iStack_70 = iStack_70 + -1;
                        if (piStack_74 != (int *)0x0) {
                          (**(code **)(*piStack_74 + 8))();
                          piStack_74 = (int *)0x0;
                        }
                        (**(code **)(*piVar3 + 8))(piVar3);
                        piStack_6c = (int *)0x0;
                        goto LAB_82e3c44c;
                      }
                    }
                    break;
                  }
                }
                iVar1 = -0x3ff2b9a9;
              }
            }
            break;
          }
          if (piStack_80 != (int *)0x0) {
            (**(code **)(*piStack_80 + 8))();
            piStack_80 = (int *)0x0;
          }
LAB_82e3c44c:
          iVar2 = (**(code **)(*piStack_7c + 0xc))(piStack_7c,1,&piStack_80,&uStack_5c);
        }
      }
    }
    if (piStack_68 != (int *)0x0) {
      (**(code **)(*piStack_68 + 8))();
      piStack_68 = (int *)0x0;
    }
    if (piStack_64 != (int *)0x0) {
      (**(code **)(*piStack_64 + 8))();
      piStack_64 = (int *)0x0;
    }
    if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 8))();
      piStack_60 = (int *)0x0;
    }
    if (piStack_7c != (int *)0x0) {
      (**(code **)(*piStack_7c + 8))();
      piStack_7c = (int *)0x0;
    }
    if (piStack_80 != (int *)0x0) {
      (**(code **)(*piStack_80 + 8))();
      piStack_80 = (int *)0x0;
    }
    if (piStack_78 != (int *)0x0) {
      (**(code **)(*piStack_78 + 8))();
      piStack_78 = (int *)0x0;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 8))();
    }
  }
  return iVar1;
}
