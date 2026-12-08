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

extern unsigned int DAT_83264328;
extern int fn_82FAF878();
extern int fn_82FFF908();
extern void fn_82FFF990();
extern int fn_8300C838();
extern int fn_8300C870();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82FB1F78(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (DAT_83264328 == '\0') {
    iVar1 = fn_82FAF878(param_1);
    return iVar1;
  }
  if (param_1[0x2d] != 0) {
    return 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x164))(param_1);
  if (iVar1 != 1) {
    return iVar1;
  }
  piVar2 = (int *)fn_8300C838(param_1 + 0x2b,param_1[0x31],param_1[0x33]);
  if (piVar2 == (int *)0x0) {
    iVar1 = 0x34;
  }
  else {
    piVar5 = (int *)param_1[0x2e];
    iVar1 = 1;
    if (piVar5 != (int *)param_1[0x2f]) {
      do {
        piVar6 = (int *)piVar2[1];
        piVar3 = (int *)*piVar2;
        if (piVar3 != piVar6) {
          do {
            if (*piVar3 == *piVar5) break;
            piVar3 = piVar3 + 1;
          } while (piVar3 != piVar6);
          if (piVar3 != piVar6) {
            iVar1 = fn_82FFF908(piVar5[1]);
          }
        }
        if (iVar1 != 1) {
          for (piVar6 = (int *)param_1[0x2e]; piVar6 != piVar5; piVar6 = piVar6 + 2) {
            piVar3 = (int *)piVar2[1];
            piVar4 = (int *)*piVar2;
            if (piVar4 != piVar3) {
              do {
                if (*piVar4 == *piVar6) break;
                piVar4 = piVar4 + 1;
              } while (piVar4 != piVar3);
              if (piVar4 != piVar3) {
                fn_82FFF990((ulonglong)(uint)piVar5[1]);
              }
            }
          }
        }
        piVar5 = piVar5 + 2;
      } while (piVar5 != (int *)param_1[0x2f]);
      if (iVar1 != 1) goto LAB_82fb2100;
    }
    param_1[0x2d] = param_1[0x2d] + 1;
    iVar1 = fn_8300C870(param_1 + 0x2b);
    if (iVar1 == 1) {
      return 1;
    }
    (**(code **)(*param_1 + 0x8c))(param_1);
  }
LAB_82fb2100:
  (**(code **)(*param_1 + 0x168))(param_1);
  return iVar1;
}
