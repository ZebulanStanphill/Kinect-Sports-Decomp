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

extern void fn_82273C88();
extern void fn_82292268();
extern void fn_8229A000();
extern void fn_8229AAF8();
extern void fn_8229F618();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern void fn_82340AF0();
extern int fn_82359928();
extern int fn_8242C410();
extern void fn_8242D0B8();
extern void fn_8242D468();
extern int fn_824329A8();
extern void fn_82435F38();
extern int fn_82437EC8();
extern int fn_8249ABC0();
extern void fn_8249D128();
extern void fn_8249D980();
extern int fn_82672C20();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82434960(int param_1)

{
  void *pvVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  longlong lVar13;
  int iStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x14)) ||
     (bVar3 = true, *(int *)(param_1 + 0x18) == 0)) {
    bVar3 = false;
  }
  if (!bVar3) {
    fn_82437EC8(param_1,1);
  }
  iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
  fn_8229A000(*(void **)(iVar4 + 0x4c));
  fn_8229A000(*(void **)(iVar4 + 0x58));
  iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
  fn_8229A000(*(void **)(iVar4 + 0x50));
  fn_8229A000(*(void **)(iVar4 + 0x5c));
  iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
  fn_8229A000(*(void **)(iVar4 + 0x54));
  fn_8229A000(*(void **)(iVar4 + 0x60));
  fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 100));
  fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x6c));
  fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x70));
  fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x68));
  fn_8229F618(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc));
  fn_82292268(*(void **)(**(int **)(param_1 + 0x40) + 0xd4));
  fn_8229AAF8(*(int *)(**(int **)(param_1 + 0x40) + 0xd4));
  fn_8242D468(**(int **)(param_1 + 0x40));
  lVar13 = 2;
  puVar11 = (undefined4 *)
            (*(int *)(*(int *)(*(int *)(**(int **)(param_1 + 0x40) + 0x174) + 0x9c) + 0x1a8) + 0xc);
  do {
    puVar11 = puVar11 + 0x7c;
    *puVar11 = 0x3f800000;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  if (*(int *)(*(int *)(param_1 + 0x40) + 0xf0) != 0) {
    fn_82435F38(param_1);
  }
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x40);
  (**(code **)(*(int *)(iVar4 + 0x1dc) + 8))(iVar4 + 0x1dc);
  fn_8242D0B8((void *)**(undefined4 **)(param_1 + 0x40),'\0');
  uVar8 = ZEXT48(*(undefined4 **)(param_1 + 0x40));
  iVar12 = 0;
  pvVar1 = (void *)**(undefined4 **)(param_1 + 0x40);
  uVar9 = ZEXT48(pvVar1);
  iVar4 = fn_8242C410(pvVar1);
  iVar10 = (int)uVar9;
  iVar7 = (int)uVar8;
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      iVar7 = (int)uVar8;
      piVar2 = *(int **)(**(int **)((int)uVar9 + 8) + iVar4);
      uVar5 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),0);
      iStack_5c = (int)(longlong)*(float *)(iVar7 + 0x18c);
      fn_82340AF0((void *)(*(int *)(uVar5 + 0x1a0) + 0x194),0x23,iStack_5c);
      fn_822AF138(*(void **)(uVar5 + 0x110),1);
      uVar8 = ZEXT48(*(undefined4 **)(param_1 + 0x40));
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 4;
      pvVar1 = (void *)**(undefined4 **)(param_1 + 0x40);
      uVar9 = ZEXT48(pvVar1);
      iVar6 = fn_8242C410(pvVar1);
      iVar10 = (int)uVar9;
      iVar7 = (int)uVar8;
    } while (iVar12 < iVar6);
  }
  if (*(int *)(iVar7 + 0xf8) == 0) {
    fn_8229A000(*(void **)(*(int *)(iVar10 + 0xd4) + 0x20));
  }
  iVar4 = **(int **)(param_1 + 0x40);
  if (*(int *)(iVar4 + 0xac) != 1) {
    iVar7 = fn_8249ABC0();
    if (*(uint *)(iVar4 + 0xb4) != 0xffffffff) {
      fn_8249D980(*(void **)(iVar7 + 0x110),*(uint *)(iVar4 + 0xb4));
      *(undefined4 *)(iVar4 + 0xb4) = 0xffffffff;
    }
    *(undefined4 *)(iVar4 + 0xac) = 1;
  }
  fn_82359928(**(undefined4 **)(param_1 + 0x40),1);
  *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x40) + 0x90) + 0x510) = 0;
  if (*(int *)(*(int *)(param_1 + 0x40) + 0x1ac) != -1) {
    iVar4 = *(int *)(param_1 + 0x40);
    iVar7 = fn_8249ABC0();
    fn_8249D128(*(void **)(iVar7 + 0xec),*(uint *)(iVar4 + 0x1ac));
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1ac) = 0xffffffff;
  }
  if (*(int *)(**(int **)(param_1 + 0x40) + 0x178) == 0) {
    fn_824329A8((ulonglong)*(uint *)(**(int **)(param_1 + 0x40) + 0x174) + 0x60,1);
  }
  iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
  if ((*(int *)(*(int *)(iVar4 + 0x48) + 0x54) != 0) &&
     (*(int *)(*(int *)(iVar4 + 0x48) + 0x28) != 0)) {
    uStack_50 = 0;
    uStack_4c = 0;
    fn_82672C20(*(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x28),0xffffffff821ac32c,0,0);
    *(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x54) = 0;
    fn_82273C88(&uStack_50);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1c0) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 8) = 0;
  return;
}
