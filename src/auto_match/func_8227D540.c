typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_829EFEF8(int, int, int, unsigned, int, unsigned, int);
extern void fn_829F12C8(int, int);
extern void fn_829F1578(int, int);
extern int fn_82F4D998(int);
extern int fn_82F4DA20(int);
extern int fn_82F4EC48();
extern int fn_82F52800(int);

void fn_8227D540(int param_1)
{
  int *piVar1;
  unsigned bVar2;
  int lVar3;
  int iVar7;
  unsigned uVar4;
  unsigned uVar5;
  int iVar8;
  int iVar9;
  int uVar6;
  int uVar10;
  unsigned uVar11;
  unsigned uVar12;
  unsigned *puVar13;
  unsigned uVar13;
  int iVar14;
  int *piVar15;

  lVar3 = fn_82F4EC48();
  if (lVar3 != 0) {
    iVar7 = fn_82F4DA20(0);
    uVar4 = fn_82F4D998(1);
    uVar5 = fn_82F4D998(0);
    uVar12 = 0;
    iVar14 = param_1;
    puVar13 = (unsigned *)(param_1 + 0x840);
    do {
      iVar8 = fn_82F4DA20(0);
      iVar9 = fn_82F4DA20(2);
      uVar13 = 0;
      piVar15 = (int *)(iVar8 + 0x34);
      do {
        if ((unsigned)*piVar15 == *(unsigned *)(uVar12 + iVar9 + 0x34)) { uVar10 = uVar13; goto found; }
        uVar13 = uVar13 + 1;
        piVar15 = piVar15 + 0x70;
      } while (uVar13 < 6);
      uVar10 = -1;
found:
      bVar2 = *(int *)(uVar10 * 0x1c0 + iVar7 + 0x30) == 2;
      *puVar13 = bVar2;
      if (uVar4 == 0 || (uVar11 = 1, uVar5 == 0)) {
        uVar11 = 0;
      }
      uVar11 = bVar2 & uVar11;
      *puVar13 = uVar11;
      if (uVar11 != 0) {
        fn_829EFEF8(iVar14, uVar10, iVar7, uVar5, 0, uVar4, 0);
        for (piVar15 = *(int **)(param_1 + 0x848); piVar15 != *(int **)(param_1 + 0x84c);
            piVar15 = piVar15 + 1) {
          piVar1 = (int *)*piVar15;
          uVar11 = *piVar1;
          if (uVar11 != 0) {
            fn_829F12C8(uVar11, iVar14);
          }
          uVar11 = piVar1[1];
          if (uVar11 != 0) {
            fn_829F12C8(uVar11, iVar14);
          }
        }
        uVar6 = fn_82F52800(lVar3);
        fn_829F1578(iVar14, uVar6);
      }
      uVar12 = uVar12 + 0x1c0;
      puVar13 = puVar13 + 1;
      iVar14 = iVar14 + 0x420;
    } while (uVar12 < 0x380);
  }
}
