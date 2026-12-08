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

extern unsigned int DAT_8218ee24;
extern unsigned int lbl_8218EFB4;
extern unsigned int lbl_831C1198;
extern unsigned int lbl_831C14C8;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8255BDB8(int param_1,undefined8 param_2,int *param_3,int *param_4,uint param_5)

{
  longlong lVar1;
  word *pwVar2;
  ushort *puVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_3 != (int *)0x0) {
    pwVar2 = &lbl_831C14C8;
    lVar1 = 0x33;
    do {
      for (piVar5 = (int *)(-(uint)(*param_3 != 0) & (uint)(param_3 + 2)); piVar5 != (int *)0x0;
          piVar5 = (int *)(-(uint)((uint)((*piVar5 + (int)piVar5) - (int)param_3) < (uint)param_3[1]
                                  ) & *piVar5 + (int)piVar5)) {
        if (*(ushort *)(piVar5 + 1) == *pwVar2) {
          if (param_5 == 0) {
            if ((*(char *)(piVar5 + 4) != '\0') || (piVar5[3] == 0)) {
LAB_8255be54:
              if (*(code **)(&lbl_831C1198 + (uint)*(ushort *)(piVar5 + 1) * 0x10) != (code *)0x0) {
                (**(code **)(&lbl_831C1198 + (uint)*(ushort *)(piVar5 + 1) * 0x10))
                          (piVar5,param_2,0);
              }
            }
          }
          else if (((piVar5[3] & param_5) != 0) && (*(char *)(piVar5 + 4) == '\0'))
          goto LAB_8255be54;
        }
      }
      lVar1 = lVar1 + -1;
      pwVar2 = pwVar2 + 4;
    } while (lVar1 != 0);
  }
  if ((param_4 != (int *)0x0) &&
     (piVar5 = (int *)(-(uint)(*param_4 != 0) & (uint)(param_4 + 2)), piVar5 != (int *)0x0)) {
    do {
      puVar3 = &DAT_8218ee24;
      if (**(char **)(*(int *)(param_1 + 8) + 0xd48) == '\0') {
        puVar3 = &lbl_8218EFB4;
      }
      for (uVar4 = 0;
          uVar4 < (-(uint)(**(char **)(*(int *)(param_1 + 8) + 0xd48) != '\0') & 0xfffffff6) + 0x10;
          uVar4 = uVar4 + 1) {
        if (*(ushort *)(piVar5 + 1) == *puVar3) {
          if (param_5 == 0) {
            if ((*(char *)(piVar5 + 4) != '\0') || (piVar5[3] == 0)) {
LAB_8255bf64:
              if (*(code **)(&lbl_831C1198 + (uint)*(ushort *)(piVar5 + 1) * 0x10) != (code *)0x0) {
                (**(code **)(&lbl_831C1198 + (uint)*(ushort *)(piVar5 + 1) * 0x10))
                          (piVar5,param_2,0);
              }
            }
          }
          else if (((piVar5[3] & param_5) != 0) && (*(char *)(piVar5 + 4) == '\0'))
          goto LAB_8255bf64;
        }
        puVar3 = puVar3 + 1;
      }
      piVar5 = (int *)(-(uint)((uint)((*piVar5 + (int)piVar5) - (int)param_4) < (uint)param_4[1]) &
                      *piVar5 + (int)piVar5);
    } while (piVar5 != (int *)0x0);
  }
  return;
}
