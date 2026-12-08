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

extern unsigned __int64 fn_82E2DE78();
extern int fn_82E2EB60();
extern int fn_82E2FA90();
extern unsigned int * fn_82E31128();
extern void fn_82E50BE8();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_82E31218(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  uint uStack_60;
  uint auStack_5c [3];
  
  piStack_7c = (int *)0x0;
  piStack_78 = (int *)0x0;
  uVar8 = 0;
  piStack_74 = (int *)0x0;
  piVar6 = (int *)0x0;
  piStack_70 = (int *)0x0;
  uStack_80 = 0;
  piStack_6c = (int *)0x0;
  piStack_68 = (int *)0x0;
  piStack_64 = (int *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff80070057;
  }
  *param_2 = 0;
  fn_82E50CB8((int)(param_1 + 0x15));
  uVar3 = 0x1e8;
  fn_82E50BE8(0x1e8,0);
  if ((uVar3 & 0xffffffff) == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = fn_82E31128((void *)uVar3,&uStack_80);
    uVar8 = (ulonglong)uStack_80;
  }
  if (piVar4 == (int *)0x0) {
    uVar8 = 0xffffffff8007000e;
  }
  else {
    if ((-1 < (int)uVar8) &&
       (uVar8 = (**(code **)(*param_1 + 0x80))(param_1,piVar4), -1 < (longlong)uVar8)) {
      uStack_60 = 0;
      uVar8 = (**(code **)(*param_1 + 0x84))(param_1,&uStack_60);
      if (-1 < (longlong)uVar8) {
        uVar3 = 0;
        if (uStack_60 != 0) {
          do {
            uStack_80 = uStack_80 & 0xffff;
            uVar8 = (**(code **)(*param_1 + 0x88))(param_1,uVar3,&uStack_80,&piStack_7c);
            if ((((longlong)uVar8 < 0) ||
                (uVar8 = (**(code **)(*piStack_7c + 0xa8))(piStack_7c,&piStack_78),
                (longlong)uVar8 < 0)) ||
               (uVar8 = (**(code **)(*piVar4 + 0x90))(piVar4,piStack_78), (longlong)uVar8 < 0))
            goto LAB_82e315fc;
            if (piStack_7c != (int *)0x0) {
              (**(code **)(*piStack_7c + 8))();
              piStack_7c = (int *)0x0;
            }
            if (piStack_78 != (int *)0x0) {
              (**(code **)(*piStack_78 + 8))();
              piStack_78 = (int *)0x0;
            }
            uVar3 = uVar3 + 1;
          } while ((uVar3 & 0xffffffff) < (ulonglong)uStack_60);
        }
        auStack_5c[0] = 0;
        uVar8 = (**(code **)(*param_1 + 0x9c))(param_1,auStack_5c);
        if (-1 < (longlong)uVar8) {
          uVar3 = 0;
          if (auStack_5c[0] != 0) {
            do {
              uVar8 = (**(code **)(*param_1 + 0xa0))(param_1,uVar3,&piStack_74);
              if ((((longlong)uVar8 < 0) ||
                  (uVar8 = (**(code **)(*piStack_74 + 0x2c))(piStack_74,&piStack_70),
                  (longlong)uVar8 < 0)) ||
                 (uVar8 = (**(code **)(*piVar4 + 0xa4))(piVar4,piStack_70), (longlong)uVar8 < 0))
              goto LAB_82e315fc;
              if (piStack_74 != (int *)0x0) {
                (**(code **)(*piStack_74 + 8))();
                piStack_74 = (int *)0x0;
              }
              if (piStack_70 != (int *)0x0) {
                (**(code **)(*piStack_70 + 8))();
                piStack_70 = (int *)0x0;
              }
              uVar3 = uVar3 + 1;
            } while ((uVar3 & 0xffffffff) < (ulonglong)auStack_5c[0]);
          }
          uStack_80 = 0;
          uVar8 = fn_82E2DE78((int)param_1,&uStack_80);
          uVar2 = uStack_80;
          if (-1 < (longlong)uVar8) {
            uVar7 = 0;
            if (uStack_80 != 0) {
              do {
                iVar5 = fn_82E2FA90((int)param_1,uVar7,&piStack_68);
                piVar6 = piStack_68;
                uVar8 = (ulonglong)iVar5;
                if (((longlong)uVar8 < 0) ||
                   (uVar8 = (**(code **)(*piStack_68 + 0x28))(piStack_68,&piStack_6c),
                   (longlong)uVar8 < 0)) goto LAB_82e315fc;
                iVar5 = fn_82E2EB60(piVar4,piStack_6c);
                uVar8 = (ulonglong)iVar5;
                if ((longlong)uVar8 < 0) goto LAB_82e315fc;
                (**(code **)(*piVar6 + 8))(piVar6);
                piStack_68 = (int *)0x0;
                if (piStack_6c != (int *)0x0) {
                  (**(code **)(*piStack_6c + 8))();
                  piStack_6c = (int *)0x0;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar2);
            }
            piVar6 = (int *)0x0;
            piVar1 = (int *)param_1[0x76];
            if (((piVar1 == (int *)0x0) ||
                ((uVar8 = (**(code **)(*piVar1 + 0x1c))(piVar1,&piStack_64), -1 < (longlong)uVar8 &&
                 (uVar8 = (**(code **)(*piVar4 + 0xb4))(piVar4,piStack_64), -1 < (longlong)uVar8))))
               && (uVar8 = (**(code **)*piVar4)(piVar4,0xffffffff8215465c,param_2),
                  -1 < (longlong)uVar8)) goto LAB_82e31614;
          }
        }
      }
    }
LAB_82e315fc:
    (**(code **)(*piVar4 + 0xc4))(piVar4,1);
  }
LAB_82e31614:
  if (piStack_7c != (int *)0x0) {
    (**(code **)(*piStack_7c + 8))();
    piStack_7c = (int *)0x0;
  }
  if (piStack_78 != (int *)0x0) {
    (**(code **)(*piStack_78 + 8))();
    piStack_78 = (int *)0x0;
  }
  if (piStack_74 != (int *)0x0) {
    (**(code **)(*piStack_74 + 8))();
    piStack_74 = (int *)0x0;
  }
  if (piStack_70 != (int *)0x0) {
    (**(code **)(*piStack_70 + 8))();
    piStack_70 = (int *)0x0;
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))(piVar6);
  }
  if (piStack_6c != (int *)0x0) {
    (**(code **)(*piStack_6c + 8))();
    piStack_6c = (int *)0x0;
  }
  if (piStack_64 != (int *)0x0) {
    (**(code **)(*piStack_64 + 8))();
    piStack_64 = (int *)0x0;
  }
  fn_82E50F10((int)(param_1 + 0x15));
  return uVar8;
}
