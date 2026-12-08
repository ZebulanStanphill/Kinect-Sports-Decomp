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

extern void fn_82DB0380();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82DB4770(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  
  fVar5 = param_3[1] - *param_3;
  fVar1 = *(float *)(param_1 + 8);
  *(float *)(param_2 + 0x1d0) = fVar1;
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(param_2 + 0x1d8) = fVar5;
  *(float *)(param_2 + 0x1d4) = fVar2 + fVar5;
  *(float *)(param_2 + 0x1dc) = 1.0 / fVar5;
  iVar9 = *(int *)(param_2 + 8);
  dVar11 = (double)(fVar1 - *param_3);
  *(float *)(iVar9 + 0x14) = (float)((double)*(float *)(iVar9 + 0x14) + dVar11);
  *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(param_2 + 0x1d0);
  if (*(float *)(iVar9 + 0x20) != -1.0) {
    *(float *)(iVar9 + 0x20) = (float)((double)*(float *)(iVar9 + 0x20) + dVar11);
  }
  iVar9 = 0;
  if (0 < *(int *)(param_2 + 0x2c)) {
    iVar10 = 0;
    iVar6 = param_2;
    do {
      iVar8 = 0;
      pvVar3 = *(void **)(*(int *)(param_2 + 0x28) + iVar10);
      if (0 < *(int *)((int)pvVar3 + 0x4c)) {
        iVar7 = 0;
        do {
          iVar8 = iVar8 + 1;
          iVar4 = *(int *)(*(int *)((int)pvVar3 + 0x48) + iVar7);
          iVar7 = iVar7 + 4;
          *(float *)(iVar4 + 0x13c) = (float)((double)*(float *)(iVar4 + 0x13c) + dVar11);
        } while (iVar8 < *(int *)((int)pvVar3 + 0x4c));
      }
      fn_82DB0380(pvVar3,param_3[1],*(float *)(param_2 + 0x1d4),iVar6);
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 4;
    } while (iVar9 < *(int *)(param_2 + 0x2c));
  }
  (**(code **)(**(int **)(param_2 + 8) + 0x38))(dVar11);
  *(undefined8 *)param_3 = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_2 + 0x1d8);
  iVar9 = *(int *)(param_2 + 0x78);
  *(undefined8 *)(iVar9 + 0x50) = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined8 *)(iVar9 + 0x58) = *(undefined8 *)(param_2 + 0x1d8);
  return;
}
