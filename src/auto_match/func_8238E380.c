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

extern int LZCOUNT();
extern int fn_82278B40();
extern int fn_822AA770();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern void fn_822CF300();
extern int fn_8236FB68();
extern int fn_82372C00();
extern int fn_82372DE8();
extern int fn_82373530();
extern int fn_82374108();
extern void fn_823807F0();
extern void fn_82490FC8();
extern int fn_824C97F0();
extern int fn_82508078();

/* WARNING: Inlined function: __savegprlr_22 */

ulonglong fn_8238E380(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  ulonglong uVar4;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar8 = *(int *)(param_1 + 8);
  fn_82278B40((void *)(iVar8 + 0x9a0));
  fn_82490FC8(*(int *)(*(int *)(param_1 + 8) + 0x94));
  iVar12 = *(int *)(*(int *)(param_1 + 8) + 0x54c);
  if (iVar12 != 0) {
    puVar1 = *(undefined4 **)(iVar12 + 4);
    piVar10 = (int *)puVar1[1];
    for (piVar11 = (int *)*puVar1; piVar11 != piVar10; piVar11 = piVar11 + 2) {
      fn_824C97F0(*(void **)(*piVar11 + 0x28),"Whistle");
    }
  }
  iVar12 = *(int *)(param_1 + 8);
  piVar11 = *(int **)**(int **)(iVar12 + 8);
  piVar10 = (int *)((int *)**(int **)(iVar12 + 8))[1];
  if ((((int)*(float *)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x20) == 0) &&
      ((int)*(float *)(*(int *)(piVar10[4] * 4 + *piVar10) + 0x20) == 0)) &&
     (lVar3 = fn_8236FB68(9), lVar3 != 0)) {
    fn_82508078(*(void **)(iVar12 + 0xa4),(int)lVar3,0);
  }
  fn_82374108(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x14) = 0x41200000;
  piVar11 = *(int **)(iVar8 + 8);
  iVar12 = *(int *)(iVar8 + 0x1e4);
  iVar2 = iVar12 * 4;
  piVar10 = *(int **)(iVar2 + *piVar11);
  uVar5 = fn_82373530(iVar8);
  pvVar6 = (void *)fn_822ABA88(*(void **)(piVar10[4] * 4 + *piVar10),uVar5);
  iVar13 = 0;
  if ((piVar11[1] - *piVar11 & 0xfffffffcU) != 0) {
    iVar14 = 0;
    do {
      uVar5 = 0;
      piVar11 = *(int **)(**(int **)(iVar8 + 8) + iVar14);
      if (*(int *)(*(int *)(piVar11[4] * 4 + *piVar11) + 8) != 0) {
        do {
          piVar10 = *(int **)(**(int **)(iVar8 + 8) + iVar14);
          pvVar7 = (void *)fn_822ABA88(*(void **)(piVar10[4] * 4 + *piVar10),uVar5);
          if (*(int *)((int)pvVar7 + 0x24) == 0) {
            iVar9 = 5;
            if (pvVar7 != pvVar6) {
              iVar9 = 3;
            }
            fn_822CF300(pvVar7,iVar9);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(*(int *)(piVar11[4] * 4 + *piVar11) + 8));
      }
      iVar13 = iVar13 + 1;
      iVar14 = iVar14 + 4;
    } while (iVar13 < (*(int **)(iVar8 + 8))[1] - **(int **)(iVar8 + 8) >> 2);
  }
  fn_822AF138(*(void **)(iVar2 + *(int *)(iVar8 + 0xc)),5);
  fn_822AF138(*(void **)(((uint)LZCOUNT(iVar12) >> 3 & 4) + *(int *)(iVar8 + 0xc)),4);
  if (((*(int *)(iVar8 + 0x204) == 0) && (pvVar7 = (void *)fn_82372C00(iVar8), pvVar7 != pvVar6)) &&
     (*(undefined4 *)((int)pvVar6 + 0x120) = 1, pvVar7 != (void *)0x0)) {
    *(undefined4 *)((int)pvVar7 + 0x120) = 0;
  }
  if (*(int *)((int)pvVar6 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(iVar8 + 0x7dc) + 0x10) = 1;
  }
  *(undefined4 *)((int)pvVar6 + 0x2f8) = 0;
  piVar11 = (int *)**(int **)(*(int *)(param_1 + 8) + 8);
  piVar10 = (int *)*piVar11;
  if (((int)*(float *)(*(int *)(piVar10[4] * 4 + *piVar10) + 0x20) == 0) &&
     (piVar11 = (int *)piVar11[1], (int)*(float *)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x20) == 0)
     ) {
    fn_823807F0(*(void **)(*(int *)(param_1 + 8) + 0x664),1);
  }
  *(int *)(iVar8 + 0x26c) = *(int *)(iVar8 + 0x26c) + 1;
  *(void **)(param_1 + 0x10) = pvVar6;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x90) + 0x510) = 1;
  pvVar7 = *(void **)(param_1 + 8);
  iVar8 = fn_82372DE8(pvVar7,*(uint *)((int)pvVar6 + 0x2c));
  uVar4 = (ulonglong)iVar8;
  if ((iVar8 != 0) &&
     (uVar4 = fn_822AA770(*(undefined4 *)((int)pvVar6 + 0x1c)), (uVar4 & 0xffffffff) != 0)) {
    lVar3 = fn_8236FB68(0x22);
    uVar4 = 0;
    if (lVar3 != 0) {
      iVar8 = fn_82508078(*(void **)((int)pvVar7 + 0xa4),(int)lVar3,0);
      uVar4 = (ulonglong)iVar8;
    }
  }
  return uVar4;
}
