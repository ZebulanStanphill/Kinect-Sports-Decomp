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

extern unsigned char fn_82575DF0();
extern int fn_82612D08();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_825C4190(double param_1,int param_2)

{
  uchar uVar2;
  int iVar1;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar7;
  int iVar6;
  int *piVar8;
  longlong lVar9;
  double dVar10;
  
  piVar8 = *(int **)(param_2 + 8);
  piVar4 = (int *)(param_2 + 0xc);
  lVar3 = 3;
  do {
    if (((int *)*piVar4 != (int *)0x0) && (iVar1 = *(int *)*piVar4, iVar1 != 0)) {
      if (((double)*(float *)(iVar1 + 0x14) < param_1) || (uVar7 = 1, *(int *)(iVar1 + 0x10) != 0))
      {
        uVar7 = 0;
      }
      iVar1 = 0;
      lVar9 = 2;
      do {
        *(undefined1 *)(*(int *)*piVar4 + iVar1) = uVar7;
        iVar1 = iVar1 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    lVar3 = lVar3 + -1;
    piVar4 = piVar4 + 1;
  } while (lVar3 != 0);
  iVar1 = param_2;
  if (piVar8 != (int *)0x0) {
    dVar10 = 9000000.0;
    do {
      iVar1 = *(int *)(*piVar8 + 4);
      if (((*(char *)(iVar1 + 0x1a4) == '\0') && (*(char *)(iVar1 + 0x1a5) == '\0')) &&
         (*(char *)(iVar1 + 0x1a6) != '\0')) {
        iVar1 = **(int **)((*(int *)(*piVar8 + 0x8c) + 3) * 4 + param_2);
        if ((param_1 <= (double)*(float *)(iVar1 + 0x14)) && (*(int *)(iVar1 + 0x10) == 1)) {
          iVar1 = 0;
          lVar3 = 2;
          do {
            *(undefined1 *)(**(int **)((*(int *)(*piVar8 + 0x8c) + 3) * 4 + param_2) + iVar1) = 1;
            iVar1 = iVar1 + 1;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
        iVar1 = *piVar8;
        piVar8 = (int *)piVar8[1];
        uVar2 = fn_82575DF0(*(int *)(param_2 + 4),*(int *)(iVar1 + 4));
        iVar1 = (int)(char)uVar2;
      }
      else {
        iVar1 = fn_82612D08(param_1);
        iVar6 = 0;
        iVar5 = 0x84;
        lVar3 = 2;
        do {
          if ((double)*(float *)(iVar5 + *piVar8) < dVar10) {
            *(undefined1 *)(**(int **)((*(int *)(*piVar8 + 0x8c) + 3) * 4 + param_2) + iVar6) = 1;
          }
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 4;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
        piVar8 = (int *)piVar8[1];
      }
    } while (piVar8 != (int *)0x0);
  }
  return iVar1;
}
