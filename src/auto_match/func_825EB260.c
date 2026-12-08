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

extern void fn_8254A870();
extern void fn_82553008();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_825EB260(int param_1,undefined8 param_2,longlong param_3)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  ulonglong uVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar2 = *(uint *)((*(int *)(param_1 + 0x10) + 1) * 4 + *(int *)(param_1 + 8));
  uVar8 = (ulonglong)uVar2;
  if (0 < (int)uVar2) {
    iVar9 = 0;
    uVar11 = 0;
    do {
      pvVar5 = (void *)param_3;
      iVar6 = *(int *)(param_1 + 0x10) + 3;
      piVar10 = (int *)(*(int *)(iVar6 * 4 + *(int *)(param_1 + 8)) + iVar9);
      if ((((piVar10[2] != 0) || (piVar10[3] != 0)) || (piVar10[4] != 0)) || (piVar10[5] != 0)) {
        piVar4 = (int *)*piVar10 + iVar6 * 4;
        pvVar3 = (void *)(*(int *)*piVar10 + 0x20);
        fn_82553008(pvVar3,piVar4);
        piVar1 = (int *)*piVar10;
        if ((piVar1[*(int *)(param_1 + 0x10) + 0x1e] & 0x1000U) != 0) {
          iVar6 = *piVar1;
          pfVar7 = (float *)(piVar1 + (*(int *)(param_1 + 0x10) + 5) * 4);
          *(undefined8 *)(iVar6 + 0x40) = *(undefined8 *)pfVar7;
          *(undefined8 *)(iVar6 + 0x48) = *(undefined8 *)(pfVar7 + 2);
          fn_8254A870(*pfVar7,pfVar7[1],pfVar7[2],pvVar3,piVar4,pvVar5);
        }
        (**(code **)(**(int **)(*(int *)*piVar10 + 0x1a8) + 0xc))
                  (*(int **)(*(int *)*piVar10 + 0x1a8),*(undefined4 *)(param_1 + 0x10));
        param_3 = ((ulonglong)*(uint *)(param_1 + 0x10) & 0x7fffff) * 0x200 +
                  (ulonglong)*(uint *)(param_1 + 4) + 0x50;
        (**(code **)(**(int **)(*(int *)*piVar10 + 0x1a8) + 4))
                  ((double)*(float *)(*(uint *)(param_1 + 4) + 0xae0),
                   (double)*(float *)(param_1 + 0x38),uVar11);
      }
      uVar8 = uVar8 - 1;
      iVar9 = iVar9 + 0x18;
    } while (uVar8 != 0);
  }
  return;
}
