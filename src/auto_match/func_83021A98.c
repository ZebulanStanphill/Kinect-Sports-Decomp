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

extern int fn_82FAB9C0();
extern unsigned int lbl_832642E0;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_83021A98(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int *piVar5;
  longlong lVar6;
  uint auStack_60 [2];
  
  piVar5 = *(int **)(param_1 + 0x10);
  auStack_60[0] = 0;
  lVar6 = 0;
  uVar4 = 1;
  if (piVar5 != *(int **)(param_1 + 0x14)) {
    do {
      if ((*(uint *)(*piVar5 + 0x14) & 0xffffff00) == 0x401100) {
        uVar1 = *(uint *)(*piVar5 + 0x10);
        piVar2 = (int *)fn_82FAB9C0(lbl_832642E0 + 4,uVar1);
        if (piVar2 == (int *)0x0) {
          return 0x3d;
        }
        if (*param_2 != 0) {
          *(uint *)(auStack_60[0] * 0xc + param_3) = uVar1;
          if (piVar2[4] == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined4 *)(piVar2[4] + 0xc);
          }
          *(undefined4 *)(auStack_60[0] * 0xc + param_3 + 4) = uVar3;
          *(int *)(auStack_60[0] * 0xc + param_3 + 8) = (int)lVar6;
          if (*param_2 <= auStack_60[0] + 1) {
            auStack_60[0] = auStack_60[0] + 1;
            (**(code **)(*piVar2 + 8))(piVar2);
            break;
          }
        }
        auStack_60[0] = auStack_60[0] + 1;
        lVar6 = lVar6 + 1;
        uVar4 = (**(code **)(*piVar2 + 0x70))(piVar2,param_2,param_3,auStack_60,lVar6);
        (**(code **)(*piVar2 + 8))(piVar2);
        if ((int)uVar4 != 1) goto LAB_83021c28;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_1 + 0x14));
  }
  if (*param_2 == 0) {
    uVar4 = 3;
  }
LAB_83021c28:
  *param_2 = auStack_60[0];
  return uVar4;
}
