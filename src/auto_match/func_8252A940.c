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

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8252A940(int param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  float *pfVar4;
  uint *puVar5;
  undefined8 *puVar6;
  double dVar7;
  
  puVar5 = (uint *)(param_1 + 0x1e0);
  *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
  pfVar4 = (float *)(param_1 + 0x210);
  puVar6 = (undefined8 *)(param_1 + 0x1f0);
  dVar7 = 0.0;
  lVar3 = 2;
  do {
    *puVar6 = 0x3f8000003f800000;
    puVar6[1] = 0x3f8000003f800000;
    *pfVar4 = (float)dVar7;
    if (*(int **)(param_1 + 0x8c0) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x1c))();
    }
    if (iVar2 != 0) {
      if (*(int **)(param_1 + 0x8c0) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x1c))();
      }
      if ((*(uint *)(iVar2 + 8) & 2) != 0) {
        *puVar5 = *puVar5 | 0x80;
      }
    }
    if (*(int **)(param_1 + 0x8c0) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x1c))();
    }
    if (iVar2 != 0) {
      if (*(int **)(param_1 + 0x8c0) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x1c))();
      }
      if ((*(uint *)(iVar2 + 8) & 4) != 0) {
        *puVar5 = *puVar5 | 0x400000;
      }
    }
    if (*(int **)(param_1 + 0x8c0) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x1c))();
    }
    if (iVar2 == 0) {
LAB_8252aae8:
      *puVar5 = *puVar5 | 0x80000;
    }
    else {
      if (*(int **)(param_1 + 0x8c0) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x1c))();
      }
      piVar1 = *(int **)(*(int *)(iVar2 + 0x10) + 0x34);
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) goto LAB_8252aae8;
    }
    if ((*(int *)(param_1 + 0x8c0) != 0) && (0 < *(int *)(*(int *)(param_1 + 0x8c0) + 0x9c))) {
      *puVar5 = *puVar5 | 0x20000;
    }
    lVar3 = lVar3 + -1;
    puVar6 = puVar6 + 2;
    pfVar4 = pfVar4 + 1;
    puVar5 = puVar5 + 1;
    if (lVar3 == 0) {
      return;
    }
  } while( true );
}
