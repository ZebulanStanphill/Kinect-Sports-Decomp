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

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82FAD670(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 4);
  piVar3 = (int *)0x0;
  do {
    while( true ) {
      piVar5 = piVar1;
      if (piVar5 == (int *)0x0) {
        return;
      }
      if (*(char *)(piVar5 + 4) == '\0') break;
      if ((((-1 < piVar5[3]) || (piVar5[1] == 0)) || (-1 < *(int *)(piVar5[1] + 0xc))) ||
         (cVar2 = (**(code **)(*piVar5 + 4))(piVar5), cVar2 == '\0')) {
        do {
          if ((*(char *)(piVar5 + 4) == '\0') &&
             (cVar2 = (**(code **)(*piVar5 + 4))(piVar5), cVar2 != '\0')) {
            piVar1 = (int *)piVar5[1];
            if (piVar5 == (int *)*piVar4) {
              *piVar4 = (int)piVar1;
            }
            else {
              piVar3[1] = (int)piVar1;
            }
            if (piVar5 == *(int **)(param_1 + 8)) {
              *(int **)(param_1 + 8) = piVar3;
            }
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            (**(code **)(*piVar5 + 8))();
          }
          else {
            piVar1 = (int *)piVar5[1];
            piVar3 = piVar5;
          }
          piVar5 = piVar1;
        } while (piVar1 != (int *)0x0);
        return;
      }
      if ((*(char *)(piVar5 + 4) != '\0') && (*(char *)(piVar5 + 0x13) == '\0')) goto LAB_82fad758;
      piVar1 = (int *)piVar5[1];
      if (piVar5 == (int *)*piVar4) {
        *piVar4 = (int)piVar1;
      }
      else {
        piVar3[1] = (int)piVar1;
      }
      if (piVar5 == *(int **)(param_1 + 8)) {
        *(int **)(param_1 + 8) = piVar3;
      }
LAB_82fad7a0:
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      (**(code **)(*piVar5 + 8))();
    }
    cVar2 = (**(code **)(*piVar5 + 4))(piVar5);
    if (cVar2 != '\0') {
      piVar1 = (int *)piVar5[1];
      if (piVar5 == (int *)*piVar4) {
        *piVar4 = (int)piVar1;
      }
      else {
        piVar3[1] = (int)piVar1;
      }
      if (piVar5 == *(int **)(param_1 + 8)) {
        *(int **)(param_1 + 8) = piVar3;
      }
      goto LAB_82fad7a0;
    }
LAB_82fad758:
    piVar1 = (int *)piVar5[1];
    piVar3 = piVar5;
  } while( true );
}
