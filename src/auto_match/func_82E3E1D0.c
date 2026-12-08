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
extern int fn_82E6EEC0();

/* WARNING: Inlined function: __savegprlr_23 */

int fn_82E3E1D0(int param_1,int *param_2,ulonglong param_3,longlong param_4,ulonglong param_5)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  uint uStack_94;
  undefined1 auStack_90 [8];
  longlong lStack_88;
  undefined8 auStack_80 [2];
  undefined1 auStack_70 [32];
  
  if ((param_2 == (int *)0x0) || ((param_3 & 0xffffffff) == 0)) {
    iVar1 = -0x7fffbffd;
  }
  else {
    pvVar3 = (void *)(param_1 + 0x1ac);
    piStack_a0 = (int *)0x0;
    piStack_9c = (int *)0x0;
    piStack_98 = (int *)0x0;
    iVar1 = fn_82E3BDF8(pvVar3,auStack_90);
    if (iVar1 == 0) {
      iVar1 = -0x3ff2b9aa;
    }
    else {
      iVar1 = fn_82E3C690(pvVar3,auStack_90,auStack_70,&piStack_98);
      piVar4 = (int *)0x0;
      piVar2 = piStack_98;
      while (piStack_98 = piVar2, iVar1 != 0) {
        iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,&piStack_a0);
        piVar5 = piStack_a0;
        piVar4 = piStack_9c;
        if (iVar1 < 0) goto LAB_82e3e43c;
        if (piStack_a0 == param_2) {
LAB_82e3e2ec:
          if (piVar2 == (int *)0x0) {
            iVar1 = -0x3ff2c945;
            piVar5 = piStack_a0;
            piVar4 = piStack_9c;
          }
          else {
            lStack_88 = 0;
            iVar1 = fn_82E6EEC0(piVar2,&piStack_9c,&lStack_88);
            piVar5 = piStack_a0;
            piVar4 = piStack_9c;
            if (-1 < iVar1) {
              if (piStack_9c == (int *)0x0) {
                iVar1 = -0x3ff2c945;
                piVar4 = (int *)0x0;
              }
              else {
                auStack_80[0] = 0;
                iVar1 = (**(code **)(*piStack_9c + 0x18))(piStack_9c,auStack_80);
                piVar5 = piStack_a0;
                piVar4 = piStack_9c;
                if ((-1 < iVar1) &&
                   (iVar1 = (**(code **)(*piStack_9c + 0x1c))(piStack_9c,lStack_88 + param_4),
                   piVar5 = piStack_a0, piVar4 = piStack_9c, -1 < iVar1)) {
                  uStack_94 = 0;
                  iVar1 = (**(code **)(*piStack_9c + 0x24))(piStack_9c,param_3,param_5,&uStack_94);
                  (**(code **)(*piStack_9c + 0x1c))(piStack_9c,auStack_80[0]);
                  piVar5 = piStack_a0;
                  piVar4 = piStack_9c;
                  if ((-1 < iVar1) && ((ulonglong)uStack_94 != (param_5 & 0xffffffff))) {
                    iVar1 = -0x3ff2c945;
                  }
                }
              }
            }
          }
          goto LAB_82e3e43c;
        }
        piVar2 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2);
        if (piVar2 != (int *)0x0) {
          if (piStack_a0 != (int *)0x0) {
            (**(code **)(*piStack_a0 + 8))();
            piStack_a0 = (int *)0x0;
          }
          iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,&piStack_a0);
          piVar5 = piStack_a0;
          piVar4 = piStack_9c;
          if (iVar1 < 0) goto LAB_82e3e43c;
          if (piStack_a0 == param_2) goto LAB_82e3e2ec;
        }
        if (piStack_a0 != (int *)0x0) {
          (**(code **)(*piStack_a0 + 8))(piStack_a0);
          piStack_a0 = (int *)0x0;
        }
        iVar1 = fn_82E3C690(pvVar3,auStack_90,auStack_70,&piStack_98);
        piVar4 = piStack_9c;
        piVar2 = piStack_98;
      }
      iVar1 = -0x3ff2b9aa;
      piVar5 = (int *)0x0;
LAB_82e3e43c:
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        piStack_a0 = (int *)0x0;
        piVar4 = piStack_9c;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
      }
    }
  }
  return iVar1;
}
